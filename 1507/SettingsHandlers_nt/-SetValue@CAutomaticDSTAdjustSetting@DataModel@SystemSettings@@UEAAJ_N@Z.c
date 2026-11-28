/*
 * XREFs of ?SetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E9840
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E9388 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EA13C (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::SetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  int updated; // edi
  unsigned int v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // rcx
  CTimeZoneLogicSingleton *v9; // rcx
  CTimeZoneLogicSingleton *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  updated = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
        &asc_1802E3BF0[479LL - v7],
        this);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372558, (__int64)&v17);
  CTimeZoneLogicSingleton::InitTimeZoneGlobals(v8);
  if ( word_180372428 != a2 )
  {
    updated = CTimeZoneLogicSingleton::_UpdateTimeZone(v9);
    if ( updated >= 0 )
      updated = CTimeZoneLogicSingleton::_SetTimeZone(v10, (const unsigned __int16 *)word_18037242A, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v17);
  if ( updated >= 0 )
    *((_BYTE *)this + 224) = a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = updated;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_0411257c7414d1a430a3e880aa63c8af_Traceguids,
      &asc_1802E3BF0[v12],
      this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)updated;
}
