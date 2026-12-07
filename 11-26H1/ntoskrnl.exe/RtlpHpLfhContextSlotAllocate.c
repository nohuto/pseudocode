/*
 * XREFs of RtlpHpLfhContextSlotAllocate
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhPrivateSlotCreate
 * Callees:
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhSlotInitialize
 */

__int64 __fastcall RtlpHpLfhContextSlotAllocate(__int64 *a1, _BYTE *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  RtlpHpLfhContextSlotStandbyProcess((__int64)a1, 0);
  v4 = RtlpHpLfhContextMetadataAllocate(a1, 2);
  v5 = v4;
  if ( v4 )
  {
    RtlpHpLfhSlotInitialize(v4, a2, (__int64)a1);
  }
  return v5;
}
