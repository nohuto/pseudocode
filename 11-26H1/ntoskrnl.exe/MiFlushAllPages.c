/*
 * XREFs of MiFlushAllPages
 * Callers:
 *     MmFlushAllPagesEx
 *     MmPerformMemoryListCommand
 * Callees:
 *     __security_check_cookie
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFlushAllPagesWorker
 */

_QWORD *__fastcall MiFlushAllPages(__int64 a1, char a2, unsigned int a3)
{
  ULONG64 v5; // r14
  ULONG64 v6; // rbp
  _QWORD *result; // rax
  _KPROCESS *v8; // rbx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned __int64 QpcTimeStamp; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v5 = 10000000LL * a3;
  v6 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  result = MiFlushAllPagesWorker(a1, v6, v5, 0LL);
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 1316) != -1 )
    {
      v8 = *(_KPROCESS **)(a1 + 2072);
      KeStackAttachProcess(v8, &ApcState);
      MiEmptyWorkingSetPrivatePagesByVa((__int64)&v8[2].ReadyListHead.Blink, 0, v9, v10);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      return MiFlushAllPagesWorker(a1, v6, v5, 0LL);
    }
  }
  return result;
}
