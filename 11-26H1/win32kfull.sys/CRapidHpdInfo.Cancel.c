/*
 * XREFs of ?Cancel@CRapidHpdInfo@@SAPEAVCMonitorTopology@@XZ
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

struct CMonitorTopology *__fastcall CRapidHpdInfo::Cancel(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v4; // rbx
  __int64 UserSessionState; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // di
  char v10; // bp
  int v11; // ebx
  __int64 v12; // rax

  v4 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v8 = *(_QWORD *)(UserSessionState + 72512);
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 12LL);
      v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v12 + 70528),
        3u,
        7u,
        0xCu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids,
        v11);
    }
    v4 = *(volatile signed __int32 **)(*(_QWORD *)(UserSessionState + 72512) + 40LL);
    _InterlockedIncrement(v4);
    CRapidHpdInfo::Delete(2LL, v8, v6, v7);
  }
  return (struct CMonitorTopology *)v4;
}
