/*
 * XREFs of ?BeginApplyWindowActionOld@DesktopRecalc@@YA_NPEAUtagWND@@I@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?BeginApplyWindowActionOld@CRecalcProp@@QEAA_NPEAUtagWND@@I@Z
 *     ?GetRecalcProperty@CRecalcProp@@SAPEAV1@PEBUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall DesktopRecalc::BeginApplyWindowActionOld(
        DesktopRecalc *this,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // edi
  CRecalcProp *RecalcProperty; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax

  v4 = (int)a2;
  RecalcProperty = CRecalcProp::GetRecalcProperty(this, (__int64)a2, a3, a4);
  if ( RecalcProperty )
  {
    return CRecalcProp::BeginApplyWindowActionOld(RecalcProperty, this, v4);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 70528),
      3u,
      7u,
      0xB3u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  return 0;
}
