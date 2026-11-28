/*
 * XREFs of ?SetValue@CDisplayAutoBrightness@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C1E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayAutoBrightness::SetValue(
        SystemSettings::DataModel::CDisplayAutoBrightness *this,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // edi
  signed int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-28h]
  int v13; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v15[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v16; // [rsp+90h] [rbp+40h] BYREF
  GUID *ActivePolicyGuid; // [rsp+98h] [rbp+48h] BYREF

  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)v15);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * LODWORD(Value->DebugInfo);
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x36u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v6],
      this,
      v13);
  }
  v7 = -2147467259;
  ActivePolicyGuid = 0LL;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) && ActivePolicyGuid )
  {
    if ( !PowerWriteACValueIndex(
            0LL,
            ActivePolicyGuid,
            &GUID_VIDEO_SUBGROUP,
            &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
            a2 != 0) )
    {
      if ( *((_BYTE *)this + 224) )
      {
        v8 = PowerWriteDCValueIndex(
               0LL,
               ActivePolicyGuid,
               &GUID_VIDEO_SUBGROUP,
               &GUID_VIDEO_ADAPTIVE_DISPLAY_BRIGHTNESS,
               a2 != 0);
        v7 = v8;
        if ( v8 > 0 )
          v7 = (unsigned __int16)v8 | 0x80070000;
      }
      PowerSetActiveScheme(0LL, ActivePolicyGuid);
    }
    LocalFree(ActivePolicyGuid);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v10],
      this,
      v12);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v15);
  return v7;
}
