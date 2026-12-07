/*
 * XREFs of ExpFastResourceLegacyAcquireSharedStarveExclusive
 * Callers:
 *     CcPinFileData
 *     ExAcquireSharedStarveExclusive
 * Callees:
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAllocateOwnerEntryForLegacyShim
 */

char __fastcall ExpFastResourceLegacyAcquireSharedStarveExclusive(ULONG_PTR BugCheckParameter2, char a2)
{
  _OWORD *OwnerEntryForLegacyShim; // rdi
  struct _KLOCK_ENTRIES *v5; // r9
  char v6; // bl

  OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
  v6 = ExAcquireFastResourceSharedStarveExclusive(BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim, a2, v5);
  if ( !v6 || ExIsFastResourceHeldExclusive(BugCheckParameter2) )
  {
    ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
  }
  return v6;
}
