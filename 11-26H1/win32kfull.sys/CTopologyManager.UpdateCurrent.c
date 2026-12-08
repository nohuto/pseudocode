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

char __fastcall CTopologyManager::UpdateCurrent(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  CMonitorTopology *TopologySnapshot; // rdi
  char v5; // bl
  char v6; // di
  __int64 v7; // rax
  __int64 UserSessionState; // rax
  CMonitorTopology *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  struct CMonitorTopology *v13; // rdx
  _BYTE v14[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

  TopologySnapshot = CMonitorTopology::CreateTopologySnapshot(a1, a2);
  if ( TopologySnapshot )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    v10 = *(CMonitorTopology **)(UserSessionState + 72488);
    *(_QWORD *)(UserSessionState + 72488) = TopologySnapshot;
    CMonitorTopology::SetTopologyId(TopologySnapshot, v11);
    if ( v10 )
    {
      CMonitorTopology::LogComparisonToCurrent(v10);
      if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
      {
        v14[0] = 0;
        v15 = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v14, v12);
        DesktopRecalc::OnMonitorTopologyChanged(v10, v13);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v14);
      }
      CMonitorTopology::Release(v10);
    }
    return 1;
  }
  else
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = W32GetUserSessionState(WPP_GLOBAL_Control, v2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v7 + 70528),
        2u,
        7u,
        0x1Du,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    return 0;
  }
}
