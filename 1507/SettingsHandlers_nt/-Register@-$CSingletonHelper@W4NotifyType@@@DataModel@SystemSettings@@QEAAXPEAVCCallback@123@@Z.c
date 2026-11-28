/*
 * XREFs of ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C09B4
 * Callers:
 *     ??0CDisplayAutoBrightness@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6B10 (--0CDisplayAutoBrightness@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayBrightness@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6C64 (--0CDisplayBrightness@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayDialogLauncher@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6D70 (--0CDisplayDialogLauncher@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E04 (--0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6EC0 (--0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6F54 (--0CDisplayMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMonitors@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7158 (--0CDisplayMonitors@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z @ 0x1800B7208 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@W4DisplayPageActionId@12@@Z.c)
 *     ??0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7344 (--0CDisplayPageActionHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B73F0 (--0CDisplayPageStatusHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayResolution@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7484 (--0CDisplayResolution@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7558 (--0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayDPIOverride@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B77EC (--0DisplayDPIOverride@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayOrientation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B78CC (--0DisplayOrientation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7984 (--0DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayRotationLockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C8478 (--0DisplayRotationLockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18002C5C4 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(__int64 a1, __int64 a2)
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
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371670, (__int64)&v9);
  _InterlockedIncrement(&dword_180371698);
  if ( byte_1803716D0 && qword_1803716C8 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_1803716C8, (LPDWORD)&dwindex);
  if ( !byte_18037166A && !(_BYTE)word_180371668 )
  {
    if ( (LOBYTE(word_180371668) = 1, !dword_180371648)
      || (EventW = qword_180371650) == 0LL
      && (EventW = CreateEventW(0LL, 1, 0, 0LL),
          CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&qword_180371650),
          (qword_180371650 = EventW) == 0LL)
      || (dword_1803716E0 = -2147483638,
          ResetEvent(EventW),
          !SHCreateThread(
             (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::s_InitializationThread,
             &g_DisplayDataSingleton,
             4u,
             0LL)) )
    {
      v3 = 1;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803716A0, (__int64)&v8);
  v5 = (_QWORD *)(a2 + 8);
  if ( (_QWORD *)*v5 == v5 )
  {
    v6 = qword_180371658;
    *v5 = qword_180371658;
    *(_QWORD *)(a2 + 16) = &qword_180371658;
    if ( *(__int64 **)(v6 + 8) != &qword_180371658 )
      __fastfail(3u);
    *(_QWORD *)(v6 + 8) = v5;
    qword_180371658 = a2 + 8;
  }
  _InterlockedDecrement(&dword_180371698);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  if ( v3 )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::_Initialization((__int64)&g_DisplayDataSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
}
