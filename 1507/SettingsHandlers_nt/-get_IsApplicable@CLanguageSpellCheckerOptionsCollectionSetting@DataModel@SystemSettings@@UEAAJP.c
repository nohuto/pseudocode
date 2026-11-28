/*
 * XREFs of ?get_IsApplicable@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FABA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?IsInboxSpellcheckerSelected@CTextServicesData@@QEAA_NXZ @ 0x180122434 (-IsInboxSpellcheckerSelected@CTextServicesData@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this,
        bool *a2)
{
  bool IsInboxSpellcheckerSelected; // al
  bool v5; // r8
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 24, &v7);
  IsInboxSpellcheckerSelected = CTextServicesData::IsInboxSpellcheckerSelected(*((CTextServicesData **)this + 25));
  v5 = 0;
  if ( IsInboxSpellcheckerSelected )
    v5 = *(_QWORD *)(*((_QWORD *)this + 25) + 104LL) != 0LL;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v7);
  return 0LL;
}
