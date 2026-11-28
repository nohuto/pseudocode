/*
 * XREFs of ?get_IsApplicable@CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6840
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ @ 0x1800BE578 (-HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageStatusHandler::get_IsApplicable(
        SystemSettings::DataModel::CDisplayPageStatusHandler *this,
        unsigned __int8 *a2)
{
  int *Value; // rax
  CDisplayDataSingleton *v5; // rcx
  int *p_TlsValue; // rbx
  unsigned __int8 v7; // di
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rsi
  int v12; // [rsp+28h] [rbp-30h]
  DWORD v13; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+70h] [rbp+18h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v15);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v7 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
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
        0x3Cu,
        &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
        &asc_1802DFCB0[479LL - v8],
        this);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 4
    && (!HIBYTE(word_180371738) || !(unsigned int)CDisplayDataSingleton::HasStereoProblems(v5)) )
  {
    v7 = 0;
  }
  *a2 = v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      &WPP_925145984ef636b0e2e2238a04a3b79d_Traceguids,
      &asc_1802DFCB0[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v15);
  return 0LL;
}
