/*
 * XREFs of ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x1803C2570
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputWithResult(
        _RTL_CRITICAL_SECTION *this,
        int *a2,
        struct IUnknown **a3)
{
  struct IUnknown *SpinCount; // rax
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this + 1, &v8);
  *a2 = HIDWORD(this[2].OwningThread);
  if ( this[2].SpinCount )
  {
    SpinCount = (struct IUnknown *)this[2].SpinCount;
    this[2].SpinCount = 0LL;
    *a3 = SpinCount;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
  return 0LL;
}
