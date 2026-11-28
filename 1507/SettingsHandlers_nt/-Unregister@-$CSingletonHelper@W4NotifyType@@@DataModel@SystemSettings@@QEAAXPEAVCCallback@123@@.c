/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C47D4
 * Callers:
 *     ??1CDisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7E54 (--1CDisplayAutoBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayBrightness@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7EEC (--1CDisplayBrightness@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayDialogLauncher@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7F64 (--1CDisplayDialogLauncher@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7FDC (--1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayMainMonitor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B80B0 (--1CDisplayMainMonitor@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayMonitor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8128 (--1CDisplayMonitor@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayMonitors@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B82F4 (--1CDisplayMonitors@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B84C4 (--1CDisplayPageActionHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B853C (--1CDisplayPageStatusHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayResolution@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B85B4 (--1CDisplayResolution@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDisplayStereo@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B8688 (--1CDisplayStereo@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1DisplayDPIOverride@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B88E0 (--1DisplayDPIOverride@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1DisplayOrientation@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B89A8 (--1DisplayOrientation@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B9890 (--_GDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C85D4 (--1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Unregister(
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
  if ( !byte_18037166A && qword_180371650 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180371650, (LPDWORD)&v8);
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803716A0, (__int64)&v9);
  for ( i = (__int64 *)qword_180371658; i != &qword_180371658; i = (__int64 *)*i )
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371670, (__int64)&v8);
  if ( !dword_180371698 && (__int64 *)qword_180371658 == &qword_180371658 && !byte_1803716D0 && dword_1803716E0 >= 0 )
  {
    v3 = 1;
    byte_1803716D0 = 1;
    EventW = qword_1803716C8;
    if ( qword_1803716C8
      || (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_1803716C8),
          (qword_1803716C8 = EventW) != 0LL) )
    {
      ResetEvent(EventW);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
  {
    (*(void (__fastcall **)(void *))(g_DisplayDataSingleton + 16LL))(&g_DisplayDataSingleton);
    byte_18037166A = 0;
    dword_1803716E0 = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)&qword_1803716D8);
    byte_1803716D0 = 0;
    if ( qword_1803716C8 )
      SetEvent(qword_1803716C8);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
