/*
 * XREFs of ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180097C5C
 * Callers:
 *     ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x180097E50 (-SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800638E4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180063DE0 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081570 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180087FA8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTemplateBackground::_ConnectToView(IUnknown **this, BOOL a2)
{
  IUnknown **v3; // rdi
  HRESULT v4; // esi
  __int64 (__fastcall *v6)(IUnknown *, unsigned int, const struct _GUID *, void **); // rsi
  int ItemObject; // eax
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  __int64 (__fastcall *v9)(CDefView *); // rdi
  IUnknown *punkTarget; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF

  v3 = this;
  if ( a2 )
  {
    v4 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v4 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(IUnknown *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)ppvOut + 120LL);
      if ( v6 == CDefView::GetItemObject )
        ItemObject = CDefView::GetItemObject(
                       (IUnknown *)ppvOut,
                       0,
                       &GUID_00020400_0000_0000_c000_000000000046,
                       (void **)&punkTarget);
      else
        ItemObject = v6((IUnknown *)ppvOut, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)&punkTarget);
      v4 = ItemObject;
      if ( ItemObject >= 0 )
      {
        v4 = ConnectToConnectionPoint(
               (IUnknown *)v3 + 28,
               &DIID_DShellFolderViewEvents,
               a2,
               punkTarget,
               (DWORD *)v3 + 58,
               0LL);
        if ( v4 >= 0 )
        {
          IUnknown_Set(v3 + 30, (IUnknown *)ppvOut);
          IUnknown_Set(v3 + 31, punkTarget);
        }
        Release = punkTarget->lpVtbl->Release;
        if ( (char *)Release == (char *)CShellFolderView::Release )
          CShellFolderView::Release((CShellFolderView *)punkTarget);
        else
          ((void (__fastcall *)(IUnknown *))Release)(punkTarget);
      }
      v9 = *(__int64 (__fastcall **)(CDefView *))(*(_QWORD *)ppvOut + 16LL);
      if ( v9 == CDefView::Release )
        CDefView::Release((CDefView *)ppvOut);
      else
        v9((CDefView *)ppvOut);
    }
  }
  else
  {
    if ( this )
      this += 28;
    v4 = ConnectToConnectionPoint((IUnknown *)this, &DIID_DShellFolderViewEvents, 0, v3[31], (DWORD *)v3 + 58, 0LL);
    SafeRelease<IShellView>((CDefView **)v3 + 30);
    SafeRelease<IDispatch>((CShellFolderView **)v3 + 31);
  }
  return (unsigned int)v4;
}
