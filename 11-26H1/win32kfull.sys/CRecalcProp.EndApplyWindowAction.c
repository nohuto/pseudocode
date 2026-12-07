/*
 * XREFs of ?EndApplyWindowAction@CRecalcProp@@QEAAXPEAUtagWND@@PEBVCMonitorTopology@@_N@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4InputTracing_MonitorTopologyCompareResult@@W4CompareType@1@@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetLastMoveRect@CRecalcProp@@AEAAXXZ
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

void __fastcall CRecalcProp::EndApplyWindowAction(
        __int64 **this,
        struct tagWND *a2,
        const struct CMonitorTopology *a3,
        __int64 a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r13d
  char v10; // bp
  char v11; // r14
  char v12; // r15
  __int64 v13; // rbx
  __int64 UserSessionState; // rax
  char v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rax
  CRecalcProp *v18; // rcx

  if ( (_BYTE)a4 )
  {
    CRecalcProp::PostRecalcMessages((CRecalcProp *)this, a2, a3, 0LL);
  }
  else
  {
    v9 = CMonitorTopology::CompareToCurrent((__int64)a3, 0LL, (__int64)a3, a4);
    *((_DWORD *)this + 6) = 0;
    v10 = 1;
    if ( v9 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v13 = *this[2];
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70528),
          4u,
          7u,
          0x6Fu,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v13,
          v9);
      }
      if ( CRecalcProp::CreateForTopologyChange(*this[2], (__int64)a3, 3) )
      {
        CRecalcProp::SignalRecalcWork((__int64)this, 0);
      }
    }
    if ( this[4] )
    {
      *((_DWORD *)this + 6) = 2;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v10 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = *this[2];
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v7, v8);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v10,
          v15,
          *(void **)(v17 + 70528),
          4u,
          7u,
          0x70u,
          (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids,
          v16);
      }
      CRecalcProp::SetLastMoveRect((CRecalcProp *)this);
      CRecalcProp::PostRecalcMessages(v18, a2, a3, (const struct CMonitorTopology *)this[5][2]);
    }
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)this, 0LL, v7, v8);
    *((_BYTE *)this + 56) = 0;
  }
}
