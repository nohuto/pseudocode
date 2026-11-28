/*
 * XREFs of ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E22D4
 * Callers:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D8B5C (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B123C (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E0C28 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E0DB0 (--_ECAddExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECExclusionsList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E0F50 (--_ECExclusionsList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180027F30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockHandleNotificationExclusive@CCallback@?$CSingletonHelper@I@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x18002BEE0 (-LockHandleNotificationExclusive@CCallback@-$CSingletonHelper@I@DataModel@SystemSettings@@QEAA-A.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ @ 0x18002C5F0 (-Release@AutoMTAUsageCookie@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E18B4 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::Unregister(
        __int64 a1,
        RTL_SRWLOCK *a2)
{
  char v4; // bp
  _QWORD *v5; // rsi
  _QWORD *i; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  HANDLE *v9; // rsi
  HANDLE EventW; // rbx
  void *v11; // rcx
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+60h] [rbp+18h] BYREF

  SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait(a1);
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 96, (__int64)&v13);
  v5 = (_QWORD *)(a1 + 24);
  for ( i = *(_QWORD **)(a1 + 24); i != v5; i = (_QWORD *)*i )
  {
    if ( i - 1 == (_QWORD *)a2 )
    {
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::CCallback::LockHandleNotificationExclusive(
        a2,
        (RTL_SRWLOCK **)&v12);
      v7 = (_QWORD *)*i;
      v8 = (_QWORD *)i[1];
      if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v8 != i )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = v8;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&v12);
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 48, (__int64)&v12);
  if ( !*(_DWORD *)(a1 + 88) && (_QWORD *)*v5 == v5 && !*(_BYTE *)(a1 + 144) && *(int *)(a1 + 160) >= 0 )
  {
    v4 = 1;
    *(_BYTE *)(a1 + 144) = 1;
    v9 = (HANDLE *)(a1 + 136);
    if ( !*(_QWORD *)(a1 + 136) )
    {
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)(a1 + 136));
      *v9 = EventW;
    }
    if ( *v9 )
      ResetEvent(*v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    *(_BYTE *)(a1 + 42) = 0;
    *(_DWORD *)(a1 + 160) = -2147418113;
    SystemSettings::DataModel::AutoMTAUsageCookie::Release((CO_MTA_USAGE_COOKIE *)(a1 + 152));
    *(_BYTE *)(a1 + 144) = 0;
    v11 = *(void **)(a1 + 136);
    if ( v11 )
      SetEvent(v11);
  }
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
}
