/*
 * XREFs of ?GetValue@CDisplayAutoBrightness@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800BC1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CDisplayAutoBrightness::GetValue(PULONG Type)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned __int8 v3; // di
  unsigned int v4; // ecx
  char v5; // r14
  DWORD v6; // eax
  int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rsi
  LPBYTE Buffer; // [rsp+28h] [rbp-48h]
  GUID *ActivePolicyGuid; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v14[4]; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  DWORD BufferSize; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v17; // [rsp+B8h] [rbp+48h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, v14);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  v3 = 1;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * LODWORD(Value->DebugInfo);
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        Type);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v4],
        Type);
  }
  v5 = 1;
  v6 = PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS);
  if ( !v6 || v6 == 1260 )
  {
    ActivePolicyGuid = 0LL;
    if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
    {
      if ( ActivePolicyGuid )
      {
        v15 = 0;
        BufferSize = 4;
        if ( PowerReadACValue(
               0LL,
               ActivePolicyGuid,
               &GUID_VIDEO_SUBGROUP,
               &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
               0LL,
               (LPBYTE)&v15,
               &BufferSize) )
        {
          goto LABEL_22;
        }
        v7 = v15;
        if ( !v15 )
        {
          if ( !*((_BYTE *)Type + 224) )
            goto LABEL_21;
          BufferSize = 4;
          if ( PowerReadDCValue(
                 0LL,
                 ActivePolicyGuid,
                 &GUID_VIDEO_SUBGROUP,
                 &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
                 0LL,
                 (PUCHAR)&v15,
                 &BufferSize) )
          {
            goto LABEL_22;
          }
          v7 = v15;
        }
        if ( v7 == 1 )
        {
          v5 = 1;
          goto LABEL_22;
        }
LABEL_21:
        v5 = 0;
LABEL_22:
        LocalFree(ActivePolicyGuid);
        if ( !v5 )
          v3 = 0;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * LODWORD(Value->DebugInfo);
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(Buffer) = v3;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v9],
      Type,
      Buffer);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v14);
  return v3;
}
