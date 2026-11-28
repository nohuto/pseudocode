/*
 * XREFs of ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1803CA98C
 * Callers:
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18029A530 (-CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x1803CA824 (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 *     ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1803CAA60 (-OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DetailsPaneHwndHost::DetachDetailsPaneView(DetailsPaneHwndHost *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = *((_QWORD *)this + 41);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    DirectUI::HWNDHost::Detach(this);
    DirectUI::HWNDHost::OnDestroy(this);
    ShowWindow(*((HWND *)this + 40), 0);
    *((_QWORD *)this + 40) = 0LL;
  }
}
