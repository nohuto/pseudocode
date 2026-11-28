/*
 * XREFs of SignalManagerDestroy @ 0x14002DAB0
 * Callers:
 *     StateMachineDestroy @ 0x14002D6BC (StateMachineDestroy.c)
 *     SignalManagerCreate @ 0x14002D740 (SignalManagerCreate.c)
 * Callees:
 *     <none>
 */

void __fastcall SignalManagerDestroy(LPVOID *a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  unsigned __int32 v3; // edi
  __int64 v4; // rbx
  _QWORD *i; // rax
  __int64 v6; // rbx
  _QWORD *v7; // r8

  v1 = (_RTL_CRITICAL_SECTION *)*a1;
  if ( *a1 )
  {
    RtlDeleteCriticalSection(v1);
    CloseHandle(v1[1].DebugInfo);
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].OwningThread);
    v3 = 0;
    for ( v1[1].OwningThread = 0LL; v3 < v1[1].LockCount; i[v4 + 2] = 0LL )
    {
      v4 = 3LL * v3;
      for ( i = v1[1].LockSemaphore; i[3 * v3 + 2]; i = v1[1].LockSemaphore )
      {
        v7 = (_QWORD *)i[3 * v3 + 2];
        i[3 * v3 + 2] = v7[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v7);
      }
      *(_OWORD *)&i[3 * v3++] = 0LL;
    }
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, v1[1].LockSemaphore);
    v6 = 0LL;
    v1[1].LockSemaphore = 0LL;
    do
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, *((LPVOID *)&v1[1].SpinCount + v6++));
    while ( v6 != 8 );
    HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
}
