/*
 * XREFs of HalpBuddyAllocatorBltPopBuddy
 * Callers:
 *     HalpBuddyAllocatorFreeLogicalAddress
 * Callees:
 *     HalpBuddyAllocatorBltRemoveInternal
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall HalpBuddyAllocatorBltPopBuddy(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v4; // al
  __int64 v5; // rcx
  KIRQL v6; // r8
  __int64 v7; // rdi

  v2 = (KSPIN_LOCK *)(a2 + 104);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 104));
  v5 = *(_QWORD *)(a1 + 16);
  v6 = v4;
  v7 = *(_QWORD *)(v5 + 24);
  if ( a1 == v7 )
  {
    v7 = *(_QWORD *)(v5 + 32);
  }
  if ( *(_BYTE *)(v7 + 72) || *(_QWORD *)v7 == v7 )
  {
    v7 = 0LL;
  }
  else
  {
    HalpBuddyAllocatorBltRemoveInternal((_QWORD *)v7);
  }
  KeReleaseSpinLock(v2, v6);
  return v7;
}
