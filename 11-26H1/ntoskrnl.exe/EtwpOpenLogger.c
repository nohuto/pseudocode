/*
 * XREFs of EtwpOpenLogger
 * Callers:
 *     EtwpKernelTraceRundown
 *     EtwpLogSystemEventUnsafe
 *     EtwSendTraceBuffer
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     NtTraceEvent
 * Callees:
 *     EtwpCloseLogger
 *     KeGetEffectiveIrql
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpOpenLogger(unsigned int a1, __int64 a2, char a3, char *a4)
{
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // r8
  signed __int64 *v9; // r9
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  __int64 result; // rax

  v4 = a1;
  *a4 = 0;
  if ( a3 == 1 || KeGetEffectiveIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = *(_QWORD *)(*(_QWORD *)(a2 + 704) + 8 * v4);
    v9 = (signed __int64 *)(*(_QWORD *)v8 + *(_DWORD *)(v8 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v8 + 20)));
    _m_prefetchw(v9);
    v10 = *v9;
    while ( (v10 & 1) == 0 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64(v9, v10 + 2, v10);
      if ( v11 == v10 )
      {
        *a4 = 1;
        goto LABEL_6;
      }
    }
    KeLeaveCriticalRegion();
  }
  else
  {
LABEL_6:
    result = *(_QWORD *)(*(_QWORD *)(a2 + 712) + 8 * v4);
    if ( (result & 1) == 0 )
    {
      return result;
    }
    EtwpCloseLogger(v4, a2, *a4);
  }
  return 0LL;
}
