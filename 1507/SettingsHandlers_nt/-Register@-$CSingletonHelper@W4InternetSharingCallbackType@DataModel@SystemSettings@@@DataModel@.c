/*
 * XREFs of ?Register@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180072AE4
 * Callers:
 *     ??0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C13C (--0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C304 (--0CInternetSharingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C498 (--0CInternetSharingError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingErrorLink@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C680 (--0CInternetSharingErrorLink@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingRemoteStart@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C840 (--0CInternetSharingRemoteStart@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingSetup@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C9A8 (--0CInternetSharingSetup@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingStationInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006CBB4 (--0CInternetSharingStationInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInternetSharingStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x18006CD74 (--0CInternetSharingStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::Register(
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370F90, (__int64)&v9);
  _InterlockedIncrement(&dword_180370FB8);
  if ( byte_180370FF0 && qword_180370FE8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180370FE8, (LPDWORD)&dwindex);
  if ( !byte_180370F8A && !(_BYTE)word_180370F88 )
  {
    if ( (LOBYTE(word_180370F88) = 1, !dword_180370F68)
      || (EventW = qword_180370F70) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180370F70),
          (qword_180370F70 = EventW) == 0LL)
      || (dword_180371000 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &SystemSettings::DataModel::g_InternetSharingSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180370FC0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180370F78;
    *v5 = qword_180370F78;
    *(_QWORD *)(a2 + 16) = &qword_180370F78;
    if ( *(__int64 **)(v6 + 8) != &qword_180370F78 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180370F78 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180370FB8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::_Initialization(&SystemSettings::DataModel::g_InternetSharingSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
