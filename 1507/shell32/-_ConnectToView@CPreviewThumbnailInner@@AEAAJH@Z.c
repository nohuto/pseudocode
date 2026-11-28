/*
 * XREFs of ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18002061C
 * Callers:
 *     ?SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800208B0 (-SetSite@CPreviewThumbnailInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDispatch@@@ATL@@QEAA@XZ @ 0x18001F35C (--1-$CComPtr@UIDispatch@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellView@@@ATL@@QEAA@XZ @ 0x18001F810 (--1-$CComPtr@UIShellView@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081570 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_ConnectToView(IUnknown *this, int a2)
{
  IUnknown *v2; // rdi
  HRESULT v3; // esi
  IUnknown *lpVtbl; // rcx
  __int64 (__fastcall *v6)(IUnknown *, unsigned int, const struct _GUID *, void **); // rsi
  int ItemObject; // eax
  IUnknown *punkTarget; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-20h] BYREF

  v2 = this;
  if ( a2 )
  {
    lpVtbl = (IUnknown *)this[26].lpVtbl;
    ppvOut = 0LL;
    v3 = IUnknown_QueryService(lpVtbl, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v3 >= 0 )
    {
      punkTarget = 0LL;
      v6 = *(__int64 (__fastcall **)(IUnknown *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 120LL);
      if ( v6 == CDefView::GetItemObject )
        ItemObject = CDefView::GetItemObject(
                       (IUnknown *)ppvOut,
                       0,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       (void **)&punkTarget);
      else
        ItemObject = v6((IUnknown *)ppvOut, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)&punkTarget);
      v3 = ItemObject;
      if ( ItemObject >= 0 )
      {
        v3 = ConnectToConnectionPoint(
               v2 + 27,
               &DIID_DShellFolderViewEvents,
               1,
               punkTarget,
               (DWORD *)&v2[38].lpVtbl + 1,
               0LL);
        if ( v3 >= 0 )
          IUnknown_Set((IUnknown **)&v2[39], punkTarget);
      }
      ATL::CComPtr<IDispatch>::~CComPtr<IDispatch>((CShellFolderView **)&punkTarget);
    }
    ATL::CComPtr<IShellView>::~CComPtr<IShellView>((CDefView **)&ppvOut);
  }
  else
  {
    if ( this )
      this += 27;
    v3 = ConnectToConnectionPoint(
           this,
           &DIID_DShellFolderViewEvents,
           0,
           (IUnknown *)v2[39].lpVtbl,
           (DWORD *)&v2[38].lpVtbl + 1,
           0LL);
    SafeRelease<IDispatch>(&v2[39]);
    v2[39].lpVtbl = 0LL;
  }
  return (unsigned int)v3;
}
