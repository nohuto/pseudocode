/*
 * XREFs of RtlpHpLargeLockRelease
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpLargeLockRelease(__int64 a1, unsigned __int8 a2)
{
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 64), *(_BYTE *)a1 & 1, a2);
}
