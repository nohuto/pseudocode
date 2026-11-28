/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FAA60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?_IsChineseLanguage@CHandWritingData@@AEBA_NXZ @ 0x180120DE0 (-_IsChineseLanguage@CHandWritingData@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingModeSetting::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  CHandWritingData *Ptr; // rcx
  bool v5; // bl
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 23, &v7);
  Ptr = (CHandWritingData *)this[24].Ptr;
  v5 = 0;
  if ( *((_BYTE *)Ptr + 2048) )
    v5 = !CHandWritingData::_IsChineseLanguage(Ptr);
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
  return 0LL;
}
