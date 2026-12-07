/*
 * XREFs of ?OnRapidHpdTimeout@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 * Callers:
 *     ?OnTimer@CRapidHpdInfo@@SAXXZ
 * Callees:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DesktopRecalc::OnRapidHpdTimeout(DesktopRecalc *this, const struct _GUID *a2, const struct _GUID *a3)
{
  char v5; // bl
  char v6; // di
  __int64 UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  const struct _GUID *v13; // r9

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((_DWORD)this, (_DWORD)a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      7u,
      0xB1u,
      (GUID *)&WPP_0b3f580b09b630361385af07401e654e_Traceguids);
  }
  if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = W32GetUserSessionState(v9, v8, v10);
    DesktopRecalc::StartRecalc(*(DesktopRecalc **)(*(_QWORD *)(v11 + 20312) + 40LL), a2, 0LL, 0LL);
  }
  else
  {
    v12 = W32GetUserSessionState(v9, v8, v10);
    DesktopRecalc::StartRecalcOld(*(DesktopRecalc **)(*(_QWORD *)(v12 + 20312) + 40LL), this, a2, v13);
  }
}
