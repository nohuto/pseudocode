/*
 * XREFs of ?SessionCleanup@CTopologyManager@@SAXXZ
 * Callers:
 *     EditionDriverUninitialize
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTopologyManager::SessionCleanup(int a1, int a2, __int64 a3)
{
  ULONG v3; // ecx
  __int64 UserSessionState; // rbx
  __int64 v5; // r8
  char v6; // di
  char v7; // si
  __int64 v8; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 72488) )
  {
    v6 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      v3 = WPP_GLOBAL_Control->Flags[0];
      if ( (v3 & 0x40) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v6 = 1;
      }
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(v3, (_DWORD)WPP_GLOBAL_Control, v5);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 70528),
        4u,
        7u,
        0x1Eu,
        (GUID *)&WPP_9c801070d9913c2c91a05e79196e7b89_Traceguids);
    }
    CMonitorTopology::Release(*(CMonitorTopology **)(UserSessionState + 72488));
    *(_QWORD *)(UserSessionState + 72488) = 0LL;
  }
}
