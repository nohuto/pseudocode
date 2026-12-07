/*
 * XREFs of RtlpHpStackDbFreeRoutine
 * Callers:
 *     RtlpHpStackTraceAllocAdd
 * Callees:
 *     RtlpHpMetadataFree
 */

void __fastcall RtlpHpStackDbFreeRoutine(unsigned __int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-18h] BYREF

  v1 = RtlpHpEnvHandle;
  RtlpHpMetadataFree(a1, (__int64)&v1);
}
