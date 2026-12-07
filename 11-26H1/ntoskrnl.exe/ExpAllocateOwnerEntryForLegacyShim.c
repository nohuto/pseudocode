/*
 * XREFs of ExpAllocateOwnerEntryForLegacyShim
 * Callers:
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExpFastResourceLegacyAcquireShared
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 *     ExpFastResourceLegacyConvertExclusiveToShared
 *     SepMandatoryIntegrityCheck
 *     SeSecurityAttributePresent
 * Callees:
 *     ExAllocatePool2
 */

_OWORD *ExpAllocateOwnerEntryForLegacyShim()
{
  _OWORD *result; // rax

  do
  {
    result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'EORF');
  }
  while ( !result );
  *result = 0LL;
  result[1] = 0LL;
  *((_QWORD *)result + 4) = 0LL;
  *((_QWORD *)result + 2) = KeGetCurrentThread();
  *((_BYTE *)result + 37) |= 1u;
  return result;
}
