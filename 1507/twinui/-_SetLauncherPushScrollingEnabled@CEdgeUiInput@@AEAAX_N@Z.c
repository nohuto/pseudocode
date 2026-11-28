/*
 * XREFs of ?_SetLauncherPushScrollingEnabled@CEdgeUiInput@@AEAAX_N@Z @ 0x180008840
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x180008A24 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180008D90 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CEdgeUiInput::_SetLauncherPushScrollingEnabled(IUnknown **this, __int64 a2)
{
  void **v2; // rdi
  char v3; // r14
  void *v4; // rdi

  v2 = (void **)(this + 12);
  v3 = a2;
  if ( !this[12] )
    IUnknown_QueryService(
      this[1],
      (const GUID *const)&SID_SImmersiveLauncherGrid,
      &GUID_80b79da9_3972_495b_83cc_d7583931a8ae,
      v2);
  v4 = *v2;
  if ( v4 )
  {
    LOBYTE(a2) = v3;
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v4 + 136LL))(v4, a2);
  }
}
