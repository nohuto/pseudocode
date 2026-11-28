/*
 * XREFs of ?_IsDiscPopulated@CPrepareDiscDialog@@AEAAHXZ @ 0x1804A6EAC
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804A7304 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
