/*
 * XREFs of ?SessionCleanup@CTopologyManager@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTopologyManager::SessionCleanup(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rbx
  char v4; // di
  char v5; // si
  __int64 v6; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(UserSessionState + 72488) )
  {
    v4 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v2 = WPP_GLOBAL_Control->Flags[0];
      if ( (v2 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v4 = 1;
      }
    }
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v6 = W32GetUserSessionState(v2, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(v6 + 70528),
        4u,
        7u,
        0x1Eu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::Release(*(CMonitorTopology **)(UserSessionState + 72488));
    *(_QWORD *)(UserSessionState + 72488) = 0LL;
  }
}
