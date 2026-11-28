/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005BBE0
 * Callers:
 *     ??1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BCA0 (--1CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BD18 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BDE4 (--1CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BE5C (--1CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BED4 (--1CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180027F30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18002BEE0 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // si
  __int64 *i; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  HANDLE EventW; // rbx
  _RTL_CRITICAL_SECTION *v8; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  v8 = a1;
  if ( !byte_180370BEA && qword_180370BD0 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180370BD0, (LPDWORD)&v8);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370C20, (__int64)&v9);
  for ( i = (__int64 *)qword_180370BD8; i != &qword_180370BD8; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::LockHandleNotificationExclusive(
        a2,
        (RTL_SRWLOCK **)&v8);
      v5 = *i;
      v6 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v6 != i )
        __fastfail(3u);
      *v6 = (__int64 *)v5;
      *(_QWORD *)(v5 + 8) = v6;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v8);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370BF0, (__int64)&v8);
  if ( !dword_180370C18 && (__int64 *)qword_180370BD8 == &qword_180370BD8 && !byte_180370C50 && dword_180370C60 >= 0 )
  {
    v3 = 1;
    byte_180370C50 = 1;
    EventW = qword_180370C48;
    if ( qword_180370C48
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180370C48),
          (qword_180370C48 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton + 16LL))(&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
    byte_180370BEA = 0;
    dword_180370C60 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_180370C58);
    byte_180370C50 = 0;
    if ( qword_180370C48 )
      SetEvent(qword_180370C48);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
