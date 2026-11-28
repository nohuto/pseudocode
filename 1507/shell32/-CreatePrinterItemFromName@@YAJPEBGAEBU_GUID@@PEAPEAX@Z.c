/*
 * XREFs of ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18020113C
 * Callers:
 *     CPrinterDropTarget_CreateInstance @ 0x1802016E8 (CPrinterDropTarget_CreateInstance.c)
 * Callees:
 *     Printers_CreateBindInfo @ 0x180019900 (Printers_CreateBindInfo.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreatePrinterItemFromName(PCWSTR pszName, const struct _GUID *a2, void **a3)
{
  int v5; // esi
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-30h] BYREF
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = Printers_CreateBindInfo((__int64)pszName, 0LL, 1, 0LL, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = SHCreateItemInKnownFolder(
               &FOLDERID_PrintersFolder,
               0,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&psiParent);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromRelativeName(psiParent, pszName, ppbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
          ((void (__fastcall *)(IShellItem *))psiParent->lpVtbl->Release)(psiParent);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
