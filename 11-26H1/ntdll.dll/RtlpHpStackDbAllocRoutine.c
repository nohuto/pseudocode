/*
 * XREFs of RtlpHpStackDbAllocRoutine
 * Callers:
 *     RtlpHpStackTraceAllocAdd
 * Callees:
 *     RtlpHpMetadataAlloc
 */

__int64 __fastcall RtlpHpStackDbAllocRoutine(unsigned __int64 a1)
{
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = RtlpHpEnvHandle;
  return RtlpHpMetadataAlloc(a1, a1, 0, (__int64)&v2);
}
