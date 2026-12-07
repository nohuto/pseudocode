/*
 * XREFs of ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

BOOL __fastcall CPrepareDiscDialog::_IsDiscPopulated(CPrepareDiscDialog *this)
{
  int v1; // edx
  DWORD FileSystemFlags; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+48h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 4);
  pszRoot = 0;
  FileSystemFlags = 0;
  PathBuildRootW(&pszRoot, v1);
  return GetVolumeInformationW(&pszRoot, 0LL, 0, 0LL, 0LL, &FileSystemFlags, 0LL, 0);
}
