/*
 * XREFs of ?ProcessModeChange@CRapidHpdInfo@@SA?AW4ProcessModeChangeResult@1@W4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAVCMonitorTopology@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 * Callees:
 *     ??0CRapidHpdInfo@@AEAA@PEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?ResetTimer@CRapidHpdInfo@@AEAAXXZ
 *     Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CRapidHpdInfo::ProcessModeChange(
        __int64 a1,
        const struct _GUID *a2,
        struct CMonitorTopology *a3,
        __int64 a4)
{
  int v6; // esi
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  CRapidHpdInfo *v11; // rbx
  __int64 v12; // rdi
  CRapidHpdInfo *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  struct CMonitorTopology *v19; // rsi
  CRapidHpdInfo *v20; // rax
  struct CMonitorTopology *v21; // rdx
  __int64 v22; // rax
  char v23; // di
  char v24; // si
  __int64 v25; // rax

  v6 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v11 = 0LL;
  v12 = UserSessionState + 72504;
  if ( !*(_BYTE *)(UserSessionState + 72520) )
  {
    FastGetProfileDword(0LL, 2LL, (__int64)L"RapidHpdTimeoutMs", 5000LL, UserSessionState + 72504);
    *(_BYTE *)(v12 + 16) = 1;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  if ( v6 == 1 )
  {
    v14 = *(CRapidHpdInfo **)(v12 + 8);
    if ( v14 )
    {
      CRapidHpdInfo::ResetTimer(v14, v8, v9, v10);
      return 4LL;
    }
    if ( (unsigned int)Feature_RecalcAtomicBookkeeping__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 = *(struct CMonitorTopology **)(W32GetUserSessionState(v16, v15, v17, v18) + 72536);
      if ( !v19 )
      {
        return 2LL;
      }
      v20 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v20 )
      {
        v21 = v19;
LABEL_14:
        v11 = CRapidHpdInfo::CRapidHpdInfo(v20, v21, a2);
      }
    }
    else
    {
      v20 = (CRapidHpdInfo *)Win32AllocPoolZInit(48LL, 1920168789LL);
      if ( v20 )
      {
        v21 = a3;
        goto LABEL_14;
      }
    }
    *(_QWORD *)(v12 + 8) = v11;
    return 2LL;
  }
  if ( v6 != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 168);
  }
  v22 = *(_QWORD *)(v12 + 8);
  if ( v22 )
  {
    ++*(_DWORD *)(v22 + 20);
    return 3LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v23 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 70528),
        3u,
        7u,
        0xAu,
        &WPP_56cf1673bd6e3ee14f9e40aa230460df_Traceguids);
    }
    return 1LL;
  }
}
