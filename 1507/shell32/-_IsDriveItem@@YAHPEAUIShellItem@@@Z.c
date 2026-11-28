/*
 * XREFs of ?_IsDriveItem@@YAHPEAUIShellItem@@@Z @ 0x1803279A8
 * Callers:
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x1803281A0 (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _IsDriveItem(struct IShellItem *a1)
{
  BOOL v1; // esi
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPCWSTR *))a1->lpVtbl->GetDisplayName)(
         a1,
         2147844096LL,
         &pszPath) >= 0 )
  {
    if ( PathIsRootW(pszPath) )
      v1 = !PathIsUNCW(pszPath);
    CoTaskMemFree((LPVOID)pszPath);
  }
  return v1;
}
