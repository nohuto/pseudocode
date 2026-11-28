/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C008C230
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C008CAE0 (TcpNlClientLocalAddressChange.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     TcpSystemAbortTcb @ 0x1C012035C (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1)
{
  unsigned __int16 i; // si
  _QWORD *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  __int64 p_Blink; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v3 = (char *)PartitionTable + 120 * i;
    RtlAcquireScalableWriteLock(*v3, &LockHandle);
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[1], &Enumerator);
    while ( 1 )
    {
      v4 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[1], &Enumerator);
      if ( !v4 )
        break;
      p_Blink = (__int64)&v4[-2].Linkage.Blink;
      if ( v4[-1].Linkage.Blink->Flink == a1 )
      {
        _InterlockedAdd((volatile signed __int32 *)(p_Blink + 104), 1u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
        RtlAcquireScalableWriteLock(*v3, &LockHandle);
        TcpDereferenceTcb(p_Blink);
      }
    }
    RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[1], &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
