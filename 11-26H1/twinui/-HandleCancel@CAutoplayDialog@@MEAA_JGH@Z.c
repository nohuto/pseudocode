/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800BC220
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800A7B00 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180165CF0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x180165DA0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x180166A20 (-OnCancel@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180166AA0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x1801684F0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1800BC2A4 (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180104FB0 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::HandleCancel(CAutoplayDialog *this, unsigned __int16 a2)
{
  void *v4; // rcx
  bool v5; // zf

  *((_DWORD *)this + 2) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v4 = (void *)*((_QWORD *)this + 43);
  *((_DWORD *)this + 100) = 1;
  CoTaskMemFree(v4);
  v5 = *((_QWORD *)this + 42) == 0LL;
  *((_QWORD *)this + 43) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  return CAutoPlayHandlerChooser::OnCancel(this, a2);
}
