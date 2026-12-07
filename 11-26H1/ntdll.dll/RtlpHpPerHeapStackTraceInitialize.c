/*
 * XREFs of RtlpHpPerHeapStackTraceInitialize
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpMetadataAlloc
 */

__int64 __fastcall RtlpHpPerHeapStackTraceInitialize(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  _QWORD *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = RtlpHpEnvHandle;
  v4 = (_QWORD *)RtlpHpMetadataAlloc(0x20uLL, 0x20uLL, 0, (__int64)&v6);
  if ( !v4 )
  {
    return 0LL;
  }
  *v4 = 0LL;
  v4[2] = 0LL;
  v4[1] = 0LL;
  v4[3] = 0LL;
  *Context = v4;
  return 1LL;
}
