/*
 * XREFs of ?Register@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F79D8
 * Callers:
 *     ??0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED82C (--0CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDEA0 (--0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EE1D8 (--0CLanguageRemoveProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EE2B0 (--0CLanguageSetPrimarySetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettingNotificationItem@@PEAPEAV123@@Z @ 0x1800F2BB4 (-CreateInstance@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@SAJAEAU_LanguageSettin.c)
 *     ??0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18011EF18 (--0CLanguagePackInstallSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Register(
        __int64 a1,
        __int64 a2)
{
  char v3; // bl
  HANDLE EventW; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 dwindex; // [rsp+60h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+70h] [rbp+18h] BYREF

  dwindex = a1;
  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372B30, (__int64)&v9);
  _InterlockedIncrement(&dword_180372B58);
  if ( byte_180372B90 && qword_180372B88 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180372B88, (LPDWORD)&dwindex);
  if ( !byte_180372B2A && !(_BYTE)word_180372B28 )
  {
    if ( (LOBYTE(word_180372B28) = 1, !dword_180372B08)
      || (EventW = qword_180372B10) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180372B10),
          (qword_180372B10 = EventW) == 0LL)
      || (dword_180372BA0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &g_LanguageLogicSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180372B60, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180372B18;
    *v5 = qword_180372B18;
    *(_QWORD *)(a2 + 16) = &qword_180372B18;
    if ( *(__int64 **)(v6 + 8) != &qword_180372B18 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180372B18 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180372B58);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::_Initialization((__int64)&g_LanguageLogicSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
