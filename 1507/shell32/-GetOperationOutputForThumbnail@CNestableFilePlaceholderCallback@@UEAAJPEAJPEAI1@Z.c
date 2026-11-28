/*
 * XREFs of ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x1803C2500
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputForThumbnail(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v9);
  *a2 = HIDWORD(this[2].OwningThread);
  *a3 = (unsigned int)this[2].LockSemaphore;
  *a4 = HIDWORD(this[2].LockSemaphore);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v9);
  return 0LL;
}
