/*
 * XREFs of ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryCurrentView @ 0x18009443C (IUnknown_QueryCurrentView.c)
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A4BF4 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804A52B8 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x1804FC2B4 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall CCopyMoveToItem::Invoke(CCopyMoveToItem *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  bool v3; // zf
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v10; // ebx
  IUnknown *v11; // rcx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  void *v13; // rcx
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IDataObject *v17; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = *((_BYTE *)this + 24) == 0;
  v7 = *((_QWORD *)this - 1);
  v8 = 40977LL;
  if ( v3 )
    v8 = 40978LL;
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(v7, v8, a3, a2);
  v10 = -2147024809;
  if ( a2 )
  {
    v11 = (IUnknown *)*((_QWORD *)this - 1);
    hWnd = 0LL;
    v18 = 0LL;
    if ( (int)IUnknown_QueryCurrentView(v11, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v18) >= 0 )
      IUnknown_GetParentWindow(v18, &hWnd);
    pv = 0LL;
    v10 = CCopyMoveToItem::_EnsureDestination(
            (CCopyMoveToItem *)((char *)this - 16),
            hWnd,
            (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    if ( v10 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v17 = 0LL;
      v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, struct IDataObject **))lpVtbl->BindToHandler)(
              a2,
              a3,
              &BHID_DataObject,
              &GUID_0000010e_0000_0000_c000_000000000046,
              &v17);
      if ( v10 >= 0 )
        v10 = _PerformCopyMove((LPCITEMIDLIST)pv, hWnd, *((_BYTE *)this + 24), v17, *((struct IUnknown **)this - 1));
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
    }
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&v18);
  }
  return (unsigned int)v10;
}
