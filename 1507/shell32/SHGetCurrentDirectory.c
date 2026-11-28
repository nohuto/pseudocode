/*
 * XREFs of SHGetCurrentDirectory @ 0x1800BB150
 * Callers:
 *     ?_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z @ 0x18006E53C (-_SetWorkingDir@CShellExecute@@AEAAXPEBG@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     FindExecutableW @ 0x180242D30 (FindExecutableW.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x1802BE278 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     IURLQualifyWithContext @ 0x1805071D8 (IURLQualifyWithContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetCurrentDirectory(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
