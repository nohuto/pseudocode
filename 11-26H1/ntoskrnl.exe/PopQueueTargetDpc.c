/*
 * XREFs of PopQueueTargetDpc
 * Callers:
 *     PoGetIdleTimes
 *     PopExecuteOnTargetProcessors
 *     PopExecuteProcessorCallback
 *     PpmCapturePerformanceDistribution
 * Callees:
 *     KeSetEvent
 *     KiInsertQueueDpc
 */

LONG __fastcall PopQueueTargetDpc(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  unsigned __int16 **v2; // r8
  unsigned int v5; // r9d
  unsigned __int64 v6; // rbx
  int v7; // ecx
  unsigned __int64 v8; // rdx
  int v9; // edx
  __int64 v10; // rax
  unsigned __int16 v12; // cx

  v2 = *(unsigned __int16 ***)(a2 + 32);
  if ( *v2 )
  {
    v5 = **v2;
  }
  else
  {
    v5 = *((unsigned __int16 *)v2 + 8) + 1;
  }
  while ( 1 )
  {
    v6 = (unsigned __int64)v2[1];
    v7 = *((unsigned __int16 *)v2 + 8);
    if ( v6 )
    {
      break;
    }
    v12 = v7 + 1;
    *((_WORD *)v2 + 8) = v12;
    if ( v12 >= v5 )
    {
      return KeSetEvent(*(PRKEVENT *)(a2 + 24), 0, 0);
    }
    v2[1] = *(unsigned __int16 **)&(*v2)[4 * v12 + 4];
  }
  _BitScanForward64(&v8, v6);
  v2[1] = (unsigned __int16 *)(v6 & ~(1LL << v8));
  v9 = *((_DWORD *)qword_140F27D28 + 64 * v7 + (unsigned int)(unsigned __int8)v8);
  *(_QWORD *)(BugCheckParameter2 + 24) = PopExecuteProcessorCallback;
  *(_QWORD *)(BugCheckParameter2 + 56) = 0LL;
  v10 = *(_QWORD *)(BugCheckParameter2 + 56);
  *(_DWORD *)BugCheckParameter2 = 787;
  *(_QWORD *)(BugCheckParameter2 + 32) = a2;
  *(_QWORD *)(BugCheckParameter2 + 16) = 0LL;
  if ( !v10 )
  {
    *(_WORD *)(BugCheckParameter2 + 2) = v9 + 2048;
  }
  return KiInsertQueueDpc(BugCheckParameter2, 0LL, 0LL, 0LL, 0);
}
