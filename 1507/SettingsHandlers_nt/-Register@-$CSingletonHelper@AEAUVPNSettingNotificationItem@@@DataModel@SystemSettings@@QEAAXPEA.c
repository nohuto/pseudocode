/*
 * XREFs of ?Register@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065280
 * Callers:
 *     ??0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180063050 (--0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800630E4 (--0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ @ 0x18009C6C4 (--0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A4160 (--0CVPNProperties@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CVPNSharingSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A42D4 (--0CVPNSharingSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803711A0, (__int64)&v9);
  _InterlockedIncrement(&dword_1803711C8);
  if ( byte_180371200 && qword_1803711F8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803711F8, (LPDWORD)&dwindex);
  if ( !byte_18037119A && !(_BYTE)word_180371198 )
  {
    if ( (LOBYTE(word_180371198) = 1, !dword_180371178)
      || (EventW = qword_180371180) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180371180),
          (qword_180371180 = EventW) == 0LL)
      || (dword_180371210 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &g_VPNSettingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803711D0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180371188;
    *v5 = qword_180371188;
    *(_QWORD *)(a2 + 16) = &qword_180371188;
    if ( *(__int64 **)(v6 + 8) != &qword_180371188 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180371188 = a2 + 8;
  }
  _InterlockedDecrement(&dword_1803711C8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::_Initialization(&g_VPNSettingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
