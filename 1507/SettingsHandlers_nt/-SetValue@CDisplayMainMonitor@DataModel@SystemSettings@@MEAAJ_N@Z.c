/*
 * XREFs of ?SetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C2440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?SetPrimaryView@CDisplayDataSingleton@@QEAAJH@Z @ 0x1800C1714 (-SetPrimaryView@CDisplayDataSingleton@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::SetValue(
        SystemSettings::DataModel::CDisplayMainMonitor *this,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  TRACEHANDLE *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+28h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v14[9]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v15; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)v14);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * LODWORD(Value->DebugInfo);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v7],
      this,
      v13);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v8 = -2147024809;
  if ( HIBYTE(word_180371738) )
  {
    v8 = CDisplayDataSingleton::SetPrimaryView((CDisplayDataSingleton *)v5, dword_18037173C);
    if ( v8 >= 0 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18026F618);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v5 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(v5[2], 0x2Fu, &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids, &asc_1802DFCB0[v10], this, v12);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v14);
  return (unsigned int)v8;
}
