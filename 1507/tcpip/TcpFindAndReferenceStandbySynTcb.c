/*
 * XREFs of TcpFindAndReferenceStandbySynTcb @ 0x1C0127C10
 * Callers:
 *     TcpTlListenerResumeConnection @ 0x1C0122D50 (TcpTlListenerResumeConnection.c)
 * Callees:
 *     TcpGetAndWriteLockPartition @ 0x1C0127CAC (TcpGetAndWriteLockPartition.c)
 */

volatile signed __int32 *__fastcall TcpFindAndReferenceStandbySynTcb(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  int v3; // esi
  ULONG_PTR v4; // rcx
  __int64 v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  volatile signed __int32 *p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)a2;
  v3 = *(_DWORD *)(a2 + 8);
  v4 = *(_QWORD *)a2;
  memset(&Context, 0, sizeof(Context));
  v5 = TcpGetAndWriteLockPartition(v4, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v5 + 8) + 80LL), v2, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v5 + 8) + 80LL), &Context) )
  {
    if ( !i )
    {
      p_Blink = 0LL;
      goto LABEL_6;
    }
    p_Blink = (volatile signed __int32 *)&i[-1].Linkage.Blink;
    if ( LODWORD(i[2].Linkage.Flink) == v3 )
      break;
  }
  _InterlockedIncrement(p_Blink + 2);
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return p_Blink;
}
