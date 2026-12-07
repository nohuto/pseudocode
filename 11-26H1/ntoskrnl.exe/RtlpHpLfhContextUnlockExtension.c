/*
 * XREFs of RtlpHpLfhContextUnlockExtension
 * Callers:
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLfhContextUnlockExtension(__int64 a1, unsigned __int8 a2)
{
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 128), *(unsigned __int8 *)(a1 + 65), a2);
}
