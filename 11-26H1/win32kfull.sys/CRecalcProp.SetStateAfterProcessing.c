/*
 * XREFs of ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::SetStateAfterProcessing(CRecalcProp *this, struct CMonitorTopology *a2)
{
  int v2; // eax
  int v5; // r15d
  unsigned int *v6; // rdx
  char v7; // si
  char v8; // di
  char v9; // bp
  __int64 UserSessionState; // rax
  char v11; // bp
  const char *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rax

  v2 = *((_DWORD *)this + 6);
  if ( v2 != 3 && v2 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4817);
  }
  *((_DWORD *)this + 6) = *((_QWORD *)this + 4) != 0LL ? 2 : 0;
  v5 = CMonitorTopology::CompareToCurrent((__int64)a2, 0LL);
  v6 = &WPP_RECORDER_INITIALIZED;
  v7 = 1;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0x88u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v5);
    }
    if ( CRecalcProp::CreateForTopologyChange(**((_QWORD **)this + 2), (__int64)a2, 3) )
    {
      CRecalcProp::SignalRecalcWork((__int64)this, 0);
    }
  }
  if ( !*((_DWORD *)this + 6) )
  {
    CRecalcProp::SetLastMoveRect(this);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v11 || v7 )
  {
    v12 = "has pending recalc state";
    if ( !*((_QWORD *)this + 4) )
    {
      v12 = "in free state";
    }
    v13 = **((_QWORD **)this + 2);
    v14 = W32GetUserSessionState("in free state", v6);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v11,
      v7,
      *(void **)(v14 + 70528),
      5u,
      7u,
      0x89u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v13,
      v12);
  }
}
