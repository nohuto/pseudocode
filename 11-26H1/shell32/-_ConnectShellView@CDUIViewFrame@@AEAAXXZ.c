/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800A8058
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800A7790 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  IUnknown **v2; // rdi

  v2 = (IUnknown **)((char *)this + 216);
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 17) + 120LL))(
         *((_QWORD *)this + 17),
         0LL,
         &GUID_00020400_0000_0000_c000_000000000046,
         (char *)this + 216) >= 0 )
    ConnectToConnectionPoint(
      (IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      &DIID_DShellFolderViewEvents,
      1,
      *v2,
      (DWORD *)this + 56,
      0LL);
  IUnknown_QueryService(
    *((IUnknown **)this + 17),
    &IID_IFolderView,
    &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 33);
}
