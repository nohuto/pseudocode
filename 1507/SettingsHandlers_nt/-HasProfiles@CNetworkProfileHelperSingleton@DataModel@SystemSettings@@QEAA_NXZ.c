/*
 * XREFs of ?HasProfiles@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18008F8BC
 * Callers:
 *     ?get_IsApplicable@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180098600 (-get_IsApplicable@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::HasProfiles(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  bool v4; // si
  unsigned int v5; // ecx
  __int64 v6; // rdi
  BOOL v8; // [rsp+28h] [rbp-50h]
  DWORD v9; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+90h] [rbp+18h] BYREF
  int *v12; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v3],
        this);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 21, &v11);
  v4 = *((_QWORD *)this + 23) != 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v6],
      this,
      v8,
      -2LL);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v11);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return v4;
}
