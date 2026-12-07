/*
 * XREFs of ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 * Callers:
 *     ??1CRecalcProp@@AEAA@XZ
 *     ?SetAnchorPosition@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?UpdateActionForAnchor@CRecalcProp@@AEAAXPEAVCWindowAction@AdvancedWindowPos@@PEAPEBUMonitorData@CMonitorTopology@@PEAW4Result@CRecalcContext@@PEAVCRecalcState@@W4ProcessingReason@@_N@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CRecalcProp::ClearAnchorPosition(CRecalcProp *this)
{
  CMonitorTopology *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rbx
  char v7; // di
  char v8; // si
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  v2 = (CMonitorTopology *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CMonitorTopology::Release(v2);
    *((_QWORD *)this + 10) = 0LL;
    v6 = (__int64 *)*((_QWORD *)this + 2);
    if ( v6 )
    {
      v7 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v8 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v8 || v7 )
      {
        v9 = *v6;
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3, v4, v5);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v7,
          *(void **)(UserSessionState + 70528),
          5u,
          7u,
          0x77u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v9);
      }
    }
  }
}
