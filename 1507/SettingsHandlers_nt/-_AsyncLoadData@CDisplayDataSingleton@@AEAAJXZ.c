/*
 * XREFs of ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z.c)
 *     ?DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BB284 (-DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 *     ?HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1800BDC30 (-HandleNotification@CDisplayDataSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z.c)
 *     ?Invoke@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BEBB0 (-Invoke@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ @ 0x1800C06C0 (-OnSingletonInit@CDisplayDataSingleton@@MEAAJXZ.c)
 *     ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C0F1C (-RevertSettings@CDisplayDataSingleton@@QEAAXXZ.c)
 *     ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2160 (-SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800C8BE0 (-SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayDataSingleton::_AsyncLoadData(CDisplayDataSingleton *this)
{
  signed int v2; // ebx
  signed int LastError; // eax
  _RTL_CRITICAL_SECTION *v5; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  CDisplayDataSingleton::Lock((__int64)this, (__int64)&v5);
  if ( ++*((_DWORD *)this + 65) == 1
    && !(unsigned int)SHQueueUserWorkItem(CDisplayDataSingleton::s_AsyncLoadDataThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    if ( v2 < 0 )
      *((_DWORD *)this + 65) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
  return (unsigned int)v2;
}
