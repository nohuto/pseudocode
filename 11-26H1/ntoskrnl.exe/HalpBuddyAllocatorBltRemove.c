/*
 * XREFs of HalpBuddyAllocatorBltRemove
 * Callers:
 *     HalpBuddyAllocatorDeleteSubtree
 *     HalpBuddyAllocatorReserveLogicalAddress
 * Callees:
 *     HalpBuddyAllocatorBltRemoveInternal
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall HalpBuddyAllocatorBltRemove(_QWORD *a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8

  v2 = (KSPIN_LOCK *)(a2 + 104);
  LOBYTE(v5) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  if ( (_QWORD *)*a1 != a1 )
  {
    HalpBuddyAllocatorBltRemoveInternal(a1, v4, v5);
  }
  KeReleaseSpinLock(v2, v5);
}
