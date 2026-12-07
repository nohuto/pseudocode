/*
 * XREFs of ?UpdateCurrent@CTopologyManager@@SA_NXZ
 * Callers:
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     EditionUpdateCurrentMonitorTopology
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateTopologySnapshot@CMonitorTopology@@SAPEAV1@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?LogComparisonToCurrent@CMonitorTopology@@QEBAXXZ
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?SetTopologyId@CMonitorTopology@@QEAAXXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall CTopologyManager::UpdateCurrent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  CMonitorTopology *TopologySnapshot; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // bl
  char v10; // di
  __int64 v11; // rax
  __int64 UserSessionState; // rax
  CMonitorTopology *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  struct CMonitorTopology *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  _BYTE v27[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v28; // [rsp+48h] [rbp-10h]

  TopologySnapshot = CMonitorTopology::CreateTopologySnapshot(a1, a2, a3, a4);
  if ( TopologySnapshot )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v7, v8);
    v14 = *(CMonitorTopology **)(UserSessionState + 72488);
    *(_QWORD *)(UserSessionState + 72488) = TopologySnapshot;
    CMonitorTopology::SetTopologyId(TopologySnapshot, v15, v16, v17);
    if ( v14 )
    {
      CMonitorTopology::LogComparisonToCurrent(v14, v18, v19, v20);
      if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
      {
        v27[0] = 0;
        v28 = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v27, v21, v22, v23);
        DesktopRecalc::OnMonitorTopologyChanged(v14, v24, v25, v26);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
      }
      CMonitorTopology::Release(v14);
    }
    return 1;
  }
  else
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v7, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 70528),
        2u,
        7u,
        0x1Du,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    return 0;
  }
}
