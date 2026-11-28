/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1802836F8
 * Callers:
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x180276450 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802780D0 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180281FA4 (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180282040 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  HRESULT v5; // ebx
  IShellFolder *v6; // rdi
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 338) )
  {
    v8 = 0LL;
    v5 = SHCreateItemWithParent(0LL, this[66], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &BHID_Item,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
  }
  else
  {
    v6 = this[153];
    if ( v6 )
    {
      v8 = 0LL;
      v5 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v6->lpVtbl->QueryInterface)(
             v6,
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &v8);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)v8 + 104LL))(
               v8,
               a2,
               a3);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
