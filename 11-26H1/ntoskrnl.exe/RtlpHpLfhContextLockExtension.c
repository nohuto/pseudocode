/*
 * XREFs of RtlpHpLfhContextLockExtension
 * Callers:
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpLfhContextLockExtension(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 128), *(unsigned __int8 *)(a1 + 65));
}
