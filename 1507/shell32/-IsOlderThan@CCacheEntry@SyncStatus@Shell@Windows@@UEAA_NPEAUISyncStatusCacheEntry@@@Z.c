/*
 * XREFs of ?IsOlderThan@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEAUISyncStatusCacheEntry@@@Z @ 0x18058A420
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsOlderThan(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        struct ISyncStatusCacheEntry *a2)
{
  bool result; // al
  unsigned __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v6);
    v5 = *((_QWORD *)this + 11);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v6);
    return v5 < (*(__int64 (__fastcall **)(struct ISyncStatusCacheEntry *))(*(_QWORD *)a2 + 184LL))(a2);
  }
  return result;
}
