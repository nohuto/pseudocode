/*
 * XREFs of ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801772FC
 * Callers:
 *     ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801771C0 (-CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEA.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180018970 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180373D30, (__int64)&v9);
  _InterlockedIncrement(&dword_180373D58);
  if ( byte_180373D90 && qword_180373D88 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180373D88, (LPDWORD)&dwindex);
  if ( !byte_180373D2A && !(_BYTE)word_180373D28 )
  {
    if ( (LOBYTE(word_180373D28) = 1, !dword_180373D08)
      || (EventW = qword_180373D10) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180373D10),
          (qword_180373D10 = EventW) == 0LL)
      || (dword_180373DA0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::s_InitializationThread,
             &SystemSettings::DataModel::g_CMeteredSettingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180373D60, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180373D18;
    *v5 = qword_180373D18;
    *(_QWORD *)(a2 + 16) = &qword_180373D18;
    if ( *(__int64 **)(v6 + 8) != &qword_180373D18 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180373D18 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180373D58);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::_Initialization((__int64)&SystemSettings::DataModel::g_CMeteredSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
