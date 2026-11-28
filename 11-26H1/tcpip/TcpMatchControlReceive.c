/*
 * XREFs of TcpMatchControlReceive @ 0x1400CA2AC
 * Callers:
 *     TcpControlReceive @ 0x1400CA1B4 (TcpControlReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     TcpComputeHashKey @ 0x14003CD20 (TcpComputeHashKey.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpTcbControlReceive @ 0x1400CA4D0 (TcpTcbControlReceive.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, _QWORD *a2, __int16 a3, __int16 a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v10; // ebx
  PKSPIN_LOCK *v11; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rbx
  _LIST_ENTRY *Blink; // rdx
  __int16 v16; // ax
  __int16 v18; // [rsp+28h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF

  LOBYTE(v18) = 1;
  v5 = a2[3];
  v7 = a2[4];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = TcpComputeHashKey(a1, v7, v5, a4, a3, v18);
  memset(&Context, 0, sizeof(Context));
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], &Context) )
  {
    v14 = i;
    if ( !i )
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    if ( HIWORD(i[2].Signature) == a4 && WORD2(i[2].Signature) == a3 && i[-1].Linkage.Flink == (_LIST_ENTRY *)a1 )
    {
      Blink = i[-1].Linkage.Blink;
      if ( Blink->Flink[1].Flink == *(_LIST_ENTRY **)(a2[4] + 16LL) )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), Blink[1].Flink, a2[3], v13) )
          break;
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&v14[-2].Linkage.Blink) <= 1 )
    __fastfail(0xEu);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v14[-2]);
  v16 = (__int16)v14[30].Linkage.Blink;
  if ( v16 && (v16 & 1) != 0 )
    ++*(_QWORD *)(*(_QWORD *)v14[36].Signature + 24LL);
  if ( ((__int64)v14[3].Linkage.Flink & 2) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       (__int64)&v14[-2],
                       v14[35].Signature,
                       *(_WORD *)(a1 + 24),
                       6,
                       a3,
                       a4,
                       (__int64)a2) )
  {
    TcpTcbControlReceive(a1, &v14[-2], a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v14[-2]);
    TcpDereferenceTcb((__int64)&v14[-2]);
  }
}
