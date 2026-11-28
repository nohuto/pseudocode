/*
 * XREFs of ?_IsInitialized@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D9878
 * Callers:
 *     ?GetPossibleValues@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D66D0 (-GetPossibleValues@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D6B60 (-GetRestrictionText@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801D6CE0 (-GetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801D73E0 (-SetValue@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801D9D10 (-get_IsEnabled@CDelayLockList@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

bool __fastcall SystemSettings::DataModel::CDelayLockList::_IsInitialized(RTL_SRWLOCK *this)
{
  bool v2; // bl
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 42, &v4);
  v2 = 0;
  if ( (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_MachineLockSingleton) >= 0
    && (int)SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton) >= 0 )
  {
    v2 = LOBYTE(this[41].Ptr) != 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v4);
  return v2;
}
