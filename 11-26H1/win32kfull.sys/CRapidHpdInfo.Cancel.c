/*
 * XREFs of ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

struct CMonitorTopology *__fastcall CRapidHpdInfo::Cancel(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 UserSessionState; // rsi
  __int64 v4; // rdx
  char v5; // di
  char v6; // bp
  int v7; // ebx
  __int64 v8; // rax

  v2 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *(_QWORD *)(UserSessionState + 72512);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *(_DWORD *)(*(_QWORD *)(v4 + 40) + 12LL);
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(v8 + 70528),
        3u,
        7u,
        0xCu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
        v7);
    }
    v2 = *(volatile signed __int32 **)(*(_QWORD *)(UserSessionState + 72512) + 40LL);
    _InterlockedIncrement(v2);
    CRapidHpdInfo::Delete(2LL, v4);
  }
  return (struct CMonitorTopology *)v2;
}
