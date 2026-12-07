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

_BYTE *__fastcall RtlpHpLfhContextSlotAllocate(_RTL_SRWLOCK *a1, _BYTE *a2)
{
  _BYTE *v4; // rax
  _BYTE *v5; // rbx

  RtlpHpLfhContextSlotStandbyProcess((__int64)a1, 0);
  v4 = (_BYTE *)RtlpHpLfhContextMetadataAllocate(a1, 2);
  v5 = v4;
  if ( v4 )
  {
    RtlpHpLfhSlotInitialize(v4, a2, (__int64)a1);
  }
  return v5;
}
