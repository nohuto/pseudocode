/*
 * XREFs of ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUIViewFrame::_DisconnectShellView(CDUIViewFrame *this)
{
  IUnknown *v1; // rdi
  IUnknown *v3; // r9
  __int64 v4; // rcx

  v1 = (IUnknown *)((char *)this + 216);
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
