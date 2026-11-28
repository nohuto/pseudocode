/*
 * XREFs of sub_1804641D8 @ 0x1804641D8
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x18046427C (-_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804641D8(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  unsigned int v3; // edi
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1807120B8 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v1 = ((unsigned __int8)PathComparePaths(ppszPath, lpString1) >> 3) & 1;
      CoTaskMemFree(ppszPath);
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
