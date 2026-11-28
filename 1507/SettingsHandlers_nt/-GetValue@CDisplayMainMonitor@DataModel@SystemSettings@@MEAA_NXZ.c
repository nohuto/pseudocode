/*
 * XREFs of ?GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800BC780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsPrimaryView@CDisplayDataSingleton@@QEAA_NH@Z @ 0x1800BF4A8 (-IsPrimaryView@CDisplayDataSingleton@@QEAA_NH@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::GetValue(
        SystemSettings::DataModel::CDisplayMainMonitor *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // di
  TRACEHANDLE *v4; // rcx
  unsigned int v5; // edx
  bool IsPrimaryView; // al
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+88h] [rbp+20h] BYREF

  CDisplayDataSingleton::Lock(&g_DisplayDataSingleton, &v13);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v3 = 1;
  if ( Value )
    ++*Value;
  v4 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v5],
        this);
    v4 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( !HIBYTE(word_180371738)
    || (IsPrimaryView = CDisplayDataSingleton::IsPrimaryView((CDisplayDataSingleton *)v4, dword_18037173C),
        v4 = (TRACEHANDLE *)WPP_GLOBAL_Control,
        !IsPrimaryView) )
  {
    v3 = 0;
  }
  if ( v4 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v3;
    WPP_SF_sqd(
      v4[2],
      0x2Du,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v8],
      this,
      v10,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
  return v3;
}
