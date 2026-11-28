/*
 * XREFs of ?get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSearchingForFeaturesHandler::get_IsApplicable(
        SystemSettings::DataModel::CSearchingForFeaturesHandler *this,
        bool *a2)
{
  bool v3; // bl
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_180373018, &v5);
  v3 = (_DWORD)qword_180373020 == 1;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v5);
  *a2 = v3;
  return 0LL;
}
