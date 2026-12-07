/*
 * XREFs of ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ
 * Callers:
 *     ??1DetailsPaneHwndHost@@UEAA@XZ
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnUnHosted@DetailsPaneHwndHost@@MEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DetailsPaneHwndHost::DetachDetailsPaneView(DetailsPaneHwndHost *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 40) )
  {
    v2 = *((_QWORD *)this + 41);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    }
    DirectUI::HWNDHost::Detach((__int64)this);
    DirectUI::HWNDHost::OnDestroy((__int64)this);
    ShowWindow(*((HWND *)this + 40), 0);
    *((_QWORD *)this + 40) = 0LL;
  }
}
