## Portal 2: Enhanced Edition

This is a "firm fork" of [hablethedev/portal](https://github.com/hablethedev/portal). Think of it as a hard fork, occasionally taking patches from the original repo.

### Building
To build, follow these instructions (currently only Windows is supported):
1. Install Visual Studio 2010 SP1 and DirectX 9 SDK
2. Clone this repository and run `build_portal2.bat`

   Make sure you have Git LFS installed and enabled, as library files are stored in LFS.
3. Open the `portal2.sln` solution in Visual Studio.
4. Select "Release" mode ("Debug" mode is slightly buggy / can sometimes not even work)
5. Build the solution.

### Enhancements

- Readded floor reportals (`portal_base2d.cpp`, [L1550](https://github.com/twobluecrows/portal/blob/main/game/server/portal/portal_base2d.cpp#L1550))
- Fix FCVAR_CHEAT for convars (`convar.cpp`, [L847](https://github.com/twobluecrows/portal/blob/main/tier1/convar.cpp#L847))
- Bhopping (`portal_gamemovement.cpp`, [L642](https://github.com/twobluecrows/portal/blob//game/shared/portal/portal_gamemovement.cpp#L642) and [others](https://github.com/twobluecrows/portal/commit/0b61e1b52e89ccbdc8c7d1ae47551036498e366d))
- (Janky) prop pickup/placement below you and faster drop of cubes ([Commit](https://github.com/twobluecrows/portal/commit/5ca37c7861311b3267626e610859f67f530050fa))
- Convars to control most stuff ([list](https://github.com/twobluecrows/portal/blob/main/public/enhanced.h), [detailed](https://github.com/twobluecrows/portal/blob/main/game/shared/enhanced.cpp)

### Errors

If you encounter a pretty big error, like, multiple lines, along the lines of "The command "call" ...", then don't worry, it *should* still work fine.
To fix it, you can add `portal2/bin/gc` in your `game` folder.
