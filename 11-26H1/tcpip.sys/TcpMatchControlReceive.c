/*
 * XREFs of TcpMatchControlReceive
 * Callers:
 *     TcpControlReceive
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetInspectReceiveControlMessage
 *     TcpComputeHashKey
 *     TcpDereferenceTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpTcbControlReceive
 */

void __fastcall TcpMatchControlReceive(__int64 a1, __int64 a2, __int16 a3, __int16 a4)
{
  __int64 v5; // r8
  __int64 v7; // rdx
  unsigned int v10; // ebx
  PKSPIN_LOCK *v11; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rbx
  const void **p_Flink; // rdx
  __int16 Blink; // ax
  __int64 v16; // rdx
  __int16 v18; // [rsp+28h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-50h] BYREF

  LOBYTE(v18) = 1;
  v5 = *(_QWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a2 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = TcpComputeHashKey(a1, v7, v5, a4, a3, v18);
  memset(&Context, 0, sizeof(Context));
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v10, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], v10, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], &Context) )
  {
    v13 = i;
    if ( !i )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    if ( HIWORD(i[2].Signature) == a4 && WORD2(i[2].Signature) == a3 && i[-1].Linkage.Flink == (_LIST_ENTRY *)a1 )
    {
      p_Flink = (const void **)&i[-1].Linkage.Blink->Flink;
      if ( *((_QWORD *)*p_Flink + 2) == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) )
      {
        if ( INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), p_Flink[2], *(const void **)(a2 + 24)) )
        {
          break;
        }
      }
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&v13[-2].Linkage.Blink) <= 1 )
  {
    __fastfail(0xEu);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v13[-2]);
  Blink = (__int16)v13[30].Linkage.Blink;
  if ( Blink && (Blink & 1) != 0 )
  {
    ++*(_QWORD *)(*(_QWORD *)v13[36].Signature + 24LL);
  }
  if ( ((__int64)v13[3].Linkage.Flink & 2) != 0
    && (unsigned int)InetInspectReceiveControlMessage(
                       (__int64)&v13[-2],
                       v13[35].Signature,
                       *(_WORD *)(a1 + 24),
                       6,
                       a3,
                       a4,
                       a2) )
  {
    TcpTcbControlReceive(a1, (unsigned __int64)&v13[-2], a2);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v13[-2]);
    TcpDereferenceTcb((__int64)&v13[-2], v16);
  }
}
