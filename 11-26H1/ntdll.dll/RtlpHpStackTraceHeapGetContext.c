/*
 * XREFs of RtlpHpStackTraceHeapGetContext
 * Callers:
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceRemoveStack
 * Callees:
 *     RtlRunOnceBeginInitialize
 *     RtlRunOnceExecuteOnce
 */

NTSTATUS __fastcall RtlpHpStackTraceHeapGetContext(__int64 a1, int a2, PVOID *a3)
{
  bool v3; // zf
  __int64 v5; // rax
  _RTL_RUN_ONCE *v6; // rcx
  NTSTATUS result; // eax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 16) == -571548178;
  Context = 0LL;
  v5 = 112LL;
  if ( !v3 )
  {
    v5 = 368LL;
  }
  v6 = (_RTL_RUN_ONCE *)(v5 + a1);
  if ( a2 )
  {
    result = RtlRunOnceExecuteOnce(v6, RtlpHpPerHeapStackTraceInitialize, 0LL, &Context);
  }
  else
  {
    result = RtlRunOnceBeginInitialize(v6, 1u, &Context);
  }
  if ( result >= 0 )
  {
    *a3 = Context;
    return 0;
  }
  return result;
}
