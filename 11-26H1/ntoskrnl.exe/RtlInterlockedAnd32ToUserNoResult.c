/*
 * XREFs of RtlInterlockedAnd32ToUserNoResult
 * Callers:
 *     PspTrySetProcessPebThrottlingFlags
 * Callees:
 *     ProbeForRead
 */

void __fastcall RtlInterlockedAnd32ToUserNoResult(volatile void *a1, unsigned int a2)
{
  ProbeForRead(a1, 4uLL, 4u);
  _InterlockedAnd((volatile signed __int32 *)a1, a2);
}
