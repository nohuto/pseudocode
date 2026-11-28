/*
 * XREFs of ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180443890
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHBindToParent @ 0x1800C8A00 (SHBindToParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CSFStorage::Stat(IUnknown *this, struct tagSTATSTG *a2, char a3)
{
  HRESULT v6; // esi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  void *ppv; // [rsp+40h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-238h] BYREF

  memset_0(a2, 0, sizeof(struct tagSTATSTG));
  v6 = SHGetIDListFromObject(this - 1, &ppidl);
  if ( v6 >= 0 )
  {
    v6 = SHBindToParent(ppidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( v6 >= 0 )
    {
      v6 = DisplayNameOfW(
             (CControlPanelCategoryFolder *)ppv,
             (const struct _ITEMID_CHILD *)ppidlLast,
             0x8001u,
             psz,
             0x104u);
      if ( v6 >= 0 )
      {
        a2->grfMode = 0;
        if ( (a3 & 1) == 0 )
          v6 = SHStrDupW(psz, &a2->pwcsName);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
