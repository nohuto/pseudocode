/*
 * XREFs of ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800A7FC4
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800A7790 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18019EBF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_DisconnectShellView(CDUIViewFrame *this)
{
  __int64 *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx

  v1 = (__int64 *)((char *)this + 216);
  v3 = (IUnknown *)*((_QWORD *)this + 27);
  if ( v3 )
  {
    ConnectToConnectionPoint(
      (IUnknown *)(((unsigned __int64)this + 48) & -(__int64)(this != 0LL)),
      &DIID_DShellFolderViewEvents,
      0,
      v3,
      (DWORD *)this + 56,
      0LL);
    SafeRelease<IUpdatableItemSet>(v1);
  }
  v4 = *((_QWORD *)this + 33);
  *((_QWORD *)this + 33) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
