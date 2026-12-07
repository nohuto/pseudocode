/*
 * XREFs of RtlpHpLargeLockReleaseShared
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     RtlpHpReleaseLockShared
 */

__int64 __fastcall RtlpHpLargeLockReleaseShared(__int64 a1, unsigned __int8 a2)
{
  return RtlpHpReleaseLockShared((volatile signed __int32 *)(a1 + 64), *(_BYTE *)a1 & 1, a2);
}
