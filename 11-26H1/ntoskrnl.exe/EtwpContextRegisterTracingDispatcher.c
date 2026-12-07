/*
 * XREFs of EtwpContextRegisterTracingDispatcher
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     EtwpQueueApc
 *     EtwpTraceContextRegisters
 *     KeGetEffectiveIrql
 */

void __fastcall EtwpContextRegisterTracingDispatcher(int *a1, unsigned int *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 EffectiveIrql; // al
  unsigned int v9; // r8d

  CurrentThread = a3;
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
  }
  if ( (CurrentThread->MiscFlags & 0x400) == 0 )
  {
    EffectiveIrql = KeGetEffectiveIrql();
    if ( EffectiveIrql < 2u )
    {
      EtwpTraceContextRegisters(a1, a2, (__int64)CurrentThread, a4);
    }
    else
    {
      v9 = a2[1];
      LOBYTE(v9) = EffectiveIrql;
      EtwpQueueApc(
        (_DWORD)a1 + 1088,
        (_DWORD)CurrentThread,
        v9,
        (unsigned int)EtwpContextRegisterTracingApc,
        (__int64)xHalTimerWatchdogStop,
        a2[1],
        *a2,
        0LL);
    }
  }
}
