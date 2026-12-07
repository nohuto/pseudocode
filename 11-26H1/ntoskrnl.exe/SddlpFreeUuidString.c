/*
 * XREFs of SddlpFreeUuidString
 * Callers:
 *     LocalConvertAclToString
 *     VmPinMemoryRanges
 *     VmpUnpinMemoryRanges
 *     VmpUnpinRangeSinglePages
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SddlpFreeUuidString(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
