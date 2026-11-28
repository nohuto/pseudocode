/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E93D4
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E8D20 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800E97B0 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E9388 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     EnumTimeZones @ 0x1802008AC (EnumTimeZones.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::Initialize(CTimeZoneLogicSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v3; // ecx
  int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rsi
  CTimeZoneLogicSingleton *v11; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+70h] [rbp+18h] BYREF

  v11 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *p_TlsValue;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_TimeZoneLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        &asc_1802E3BF0[479LL - v3],
        &g_TimeZoneLogicSingleton);
  }
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372558, (__int64)&v13);
  if ( !(_BYTE)word_180372550 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v6 = 5 * (*p_TlsValue + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        &asc_1802E3BF0[v7]);
    }
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v5);
    LOBYTE(word_180372550) = 1;
    v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
           &qword_180372530,
           100LL);
    if ( v4 >= 0 )
      v4 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
      &asc_1802E3BF0[v9],
      &g_TimeZoneLogicSingleton,
      v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return (unsigned int)v4;
}
