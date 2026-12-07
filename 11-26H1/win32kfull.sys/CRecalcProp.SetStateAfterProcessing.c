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

void __fastcall CRecalcProp::SetStateAfterProcessing(
        CRecalcProp *this,
        struct CMonitorTopology *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r15d
  unsigned int *v10; // rdx
  char v11; // si
  char v12; // di
  char v13; // bp
  __int64 UserSessionState; // rax
  char v15; // bp
  const char *v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rax

  v4 = *((_DWORD *)this + 6);
  if ( v4 != 3 && v4 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4817);
  }
  *((_DWORD *)this + 6) = *((_QWORD *)this + 4) != 0LL ? 2 : 0;
  v9 = CMonitorTopology::CompareToCurrent((__int64)a2, 0LL, a3, a4);
  v10 = &WPP_RECORDER_INITIALIZED;
  v11 = 1;
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v12 = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        4u,
        7u,
        0x88u,
        (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
        v9);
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
    || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v15 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v15 || v11 )
  {
    v16 = "has pending recalc state";
    if ( !*((_QWORD *)this + 4) )
    {
      v16 = "in free state";
    }
    v17 = **((_QWORD **)this + 2);
    v18 = W32GetUserSessionState("in free state", v10, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v15,
      v11,
      *(void **)(v18 + 70528),
      5u,
      7u,
      0x89u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
      v17,
      v16);
  }
}
