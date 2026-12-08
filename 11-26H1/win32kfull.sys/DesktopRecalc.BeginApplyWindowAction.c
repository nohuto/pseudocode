/*
 * XREFs of ?BeginApplyWindowAction@DesktopRecalc@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?BeginApplyWindowAction@CRecalcProp@@QEAA_NPEAUtagWND@@@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

bool __fastcall DesktopRecalc::BeginApplyWindowAction(DesktopRecalc *this, struct tagWND *a2)
{
  CRecalcProp *RecalcProperty; // rax
  __int64 v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax

  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2);
  if ( RecalcProperty )
  {
    return CRecalcProp::BeginApplyWindowAction(RecalcProperty, this);
  }
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      3u,
      7u,
      0xB2u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  return 0;
}
