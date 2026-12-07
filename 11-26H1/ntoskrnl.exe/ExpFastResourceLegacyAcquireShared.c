/*
 * XREFs of ExpFastResourceLegacyAcquireShared
 * Callers:
 *     SepAcquireOrderedReadLocks
 *     SepCanTokenMatchAllPackageSid
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAllocateOwnerEntryForLegacyShim
 */

char __fastcall ExpFastResourceLegacyAcquireShared(__int64 *BugCheckParameter2, char a2)
{
  _OWORD *OwnerEntryForLegacyShim; // rdi
  char v5; // bl

  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  v5 = ExAcquireFastResourceShared(BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim, a2);
  if ( !v5 || ExIsFastResourceHeldExclusive((ULONG_PTR)BugCheckParameter2) )
  {
    ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
  }
  return v5;
}
