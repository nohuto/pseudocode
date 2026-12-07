/*
 * XREFs of RtlpHpSegLockRelease
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpSegLockRelease(__int64 a1, unsigned __int8 a2)
{
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 64), *(_BYTE *)(a1 + 40) & 1, a2);
}
