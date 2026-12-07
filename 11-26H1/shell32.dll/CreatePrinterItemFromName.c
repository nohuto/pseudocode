/*
 * XREFs of ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CPrinterDropTarget_CreateInstance
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Printers_CreateBindInfo
 */

__int64 __fastcall CreatePrinterItemFromName(PCWSTR pszName, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-20h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-18h] BYREF
  void *ppv; // [rsp+40h] [rbp-10h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v5 = Printers_CreateBindInfo((__int64)pszName, 0, 1, 0LL, &ppv);
  if ( v5 >= 0 )
  {
    ppbc = 0LL;
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"PrintersBindInfo",
             ppv);
      if ( v5 >= 0 )
      {
        psiParent = 0LL;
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
