/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x180067CA8
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800678A0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180081570 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  IUnknown **v1; // rsi
  __int64 (__fastcall *v3)(IUnknown *, unsigned int, const struct _GUID *, void **); // rbp
  int ItemObject; // eax

  v1 = (IUnknown **)((char *)this + 208);
  v3 = *(__int64 (__fastcall **)(IUnknown *, unsigned int, const struct _GUID *, void **))(**((_QWORD **)this + 16)
                                                                                         + 120LL);
  if ( v3 == CDefView::GetItemObject )
    ItemObject = CDefView::GetItemObject(
                   *((IUnknown **)this + 16),
                   0,
                   &GUID_00020400_0000_0000_c000_000000000046,
                   (void **)this + 26);
  else
    ItemObject = v3(*((IUnknown **)this + 16), 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)this + 26);
  if ( ItemObject >= 0 )
    ConnectToConnectionPoint((IUnknown *)this + 5, &DIID_DShellFolderViewEvents, 1, *v1, (DWORD *)this + 54, 0LL);
  IUnknown_QueryService(
    *((IUnknown **)this + 16),
    &IID_IFolderView,
    &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 32);
}
