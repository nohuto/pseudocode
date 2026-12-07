/*
 * XREFs of _IsDecendantOfKnownFolders
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsDecendantOfKnownFolders(__int64 a1)
{
  BOOL v1; // edi
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
    {
      break;
    }
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1807247B0 + v3, 0x5000u, 0LL, &ppszPath) >= 0 )
    {
      v1 = (PathComparePaths((__int64)ppszPath, a1) & 8) != 0;
      CoTaskMemFree(ppszPath);
    }
    ++v3;
  }
  while ( !v1 );
  return v1;
}
