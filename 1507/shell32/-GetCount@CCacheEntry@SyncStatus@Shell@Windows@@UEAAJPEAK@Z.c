/*
 * XREFs of ?GetCount@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJPEAK@Z @ 0x18058A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetCount(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int *a2)
{
  Windows::Shell::SyncStatus::CCacheEntry *v3; // rbx
  _RTL_CRITICAL_SECTION *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 48), &v5);
  LODWORD(v3) = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)v3 + 2) + 24LL))(
                  *((_QWORD *)v3 + 2),
                  a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v5);
  return (unsigned int)v3;
}
