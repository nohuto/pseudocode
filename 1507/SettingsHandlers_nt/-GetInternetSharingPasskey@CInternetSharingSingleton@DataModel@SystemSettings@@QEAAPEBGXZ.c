/*
 * XREFs of ?GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006F7F0
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x18006EF70 (-DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetProperty@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18006FAB0 (-GetProperty@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?GetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18006FE80 (-GetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

// Hidden C++ exception states: #wind=1
const unsigned __int16 *__fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingPasskey(
        _RTL_CRITICAL_SECTION *this)
{
  PCWSTR StringRawBuffer; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371060, (__int64)&v3);
  StringRawBuffer = WindowsGetStringRawBuffer(newString, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v3);
  return (const unsigned __int16 *)StringRawBuffer;
}
