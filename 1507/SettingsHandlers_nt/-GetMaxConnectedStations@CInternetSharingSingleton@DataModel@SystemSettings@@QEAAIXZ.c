/*
 * XREFs of ?GetMaxConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ @ 0x18006F8A8
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ @ 0x18006F330 (-DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800703D0 (-GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetMaxConnectedStations(
        _RTL_CRITICAL_SECTION *this)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_180371060, (__int64)&v3);
  v1 = dword_180371090;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v3);
  return v1;
}
