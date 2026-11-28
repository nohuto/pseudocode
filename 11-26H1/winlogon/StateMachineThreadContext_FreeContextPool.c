/*
 * XREFs of StateMachineThreadContext_FreeContextPool @ 0x14003C93C
 * Callers:
 *     StateMachineRun @ 0x14003DC90 (StateMachineRun.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14003E350 (StateMachineThreadContext_InitializeContextPool.c)
 * Callees:
 *     <none>
 */

void __fastcall StateMachineThreadContext_FreeContextPool(__int64 a1)
{
  __int64 i; // rbx
  __int64 v3; // rdi
  _TP_WORK *v4; // rcx
  void *v5; // rcx

  for ( i = 0LL; i != 5; ++i )
  {
    v3 = 104 * i;
    v4 = *(_TP_WORK **)(a1 + 104 * i);
    if ( v4 )
    {
      CloseThreadpoolWork(v4);
      *(_QWORD *)(a1 + 104 * i) = 0LL;
    }
    v5 = *(void **)(a1 + v3 + 8);
    if ( v5 )
    {
      CloseHandle(v5);
      *(_QWORD *)(a1 + v3 + 8) = 0LL;
    }
  }
}
