/*
 * XREFs of ?PathIsInsideTemporaryFolder@@YAH_NPEBG@Z @ 0x180129F6C
 * Callers:
 *     PathIsTemporaryW @ 0x180129F30 (PathIsTemporaryW.c)
 * Callees:
 *     PathIsInsideTemporaryFolderLongName @ 0x180129FD4 (PathIsInsideTemporaryFolderLongName.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsInsideTemporaryFolder(char a1, WCHAR *a2)
{
  DWORD LongPathNameW; // eax
  WCHAR *v4; // rcx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a1 || (LongPathNameW = GetLongPathNameW(a2, szLongPath, 0x104u), v4 = szLongPath, !LongPathNameW) )
    v4 = a2;
  return PathIsInsideTemporaryFolderLongName(v4);
}
