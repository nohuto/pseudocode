/*
 * XREFs of EtwpTraceProcessorTrace
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

struct _KPRCB *__fastcall EtwpTraceProcessorTrace(__int64 a1, _QWORD *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *result; // rax
  __int64 *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  CurrentThread = KeGetCurrentThread();
  result = KeGetCurrentPrcb();
  if ( result->IdleThread != CurrentThread && (a4 & 0x1800) != 0 )
  {
    if ( !a3 )
    {
      a3 = CurrentThread;
    }
    v7 = *(__int64 **)(a1 + 1080);
    *(_QWORD *)&v8 = a1;
    LODWORD(v11) = a4;
    LODWORD(v9) = a3[1].CycleTime;
    DWORD1(v9) = a3[1].CurrentRunTime;
    *((_QWORD *)&v8 + 1) = *a2;
    *((_QWORD *)&v9 + 1) = v7[1];
    return (struct _KPRCB *)guard_dispatch_icall_no_overrides(*v7, &v8);
  }
  return result;
}
