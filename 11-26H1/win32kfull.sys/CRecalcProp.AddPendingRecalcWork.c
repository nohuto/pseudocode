/*
 * XREFs of ?AddPendingRecalcWork@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?ReattachRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dq
 */

void __fastcall CRecalcProp::AddPendingRecalcWork(CRecalcProp *this, struct CRecalcState *a2, __int64 a3, __int64 a4)
{
  char v6; // bp
  char v7; // r14
  __int64 v8; // rdi
  int v9; // ebx
  __int64 UserSessionState; // rax

  if ( *((_DWORD *)this + 6) == 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2304);
  }
  if ( *((_QWORD *)this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2305);
  }
  if ( *((_QWORD *)a2 + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2306);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v7 || v6 )
  {
    v8 = **((_QWORD **)this + 2);
    v9 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 12LL);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v7,
      v6,
      *(void **)(UserSessionState + 70528),
      5u,
      7u,
      0x3Fu,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v9,
      v8);
  }
  *((_QWORD *)this + 4) = a2;
  *((_DWORD *)this + 6) = 2;
}
