/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C00ADD24
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C006BF04 (TcpComputeHashKey.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v8; // eax
  __int16 v9; // bp
  ULONG_PTR v10; // r15
  __int16 v11; // r14
  char *v12; // rdi
  PKSPIN_LOCK v13; // rbx
  int v14; // edx
  _DWORD *v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int16 v18; // bx
  _LIST_ENTRY **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-40h] BYREF

  v8 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1, 0LL, 0LL, 0LL);
  v9 = PartitionMask;
  v10 = v8;
  v11 = v8;
  v12 = (char *)PartitionTable + 120 * (v8 & (unsigned __int16)PartitionMask);
  v13 = *(PKSPIN_LOCK *)v12;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v12, &LockHandle);
  v14 = 0;
  if ( *((int *)v13 + 2) >= 0 )
  {
    v15 = v13 + 8;
    do
    {
      while ( *v15 )
        ;
      ++v14;
      v15 += 16;
    }
    while ( v14 <= *((_DWORD *)v13 + 2) );
  }
  if ( v9 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v18 = PartitionMask;
      v12 = (char *)PartitionTable + 120 * (unsigned __int16)(v11 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v12, &LockHandle);
    }
    while ( v18 != PartitionMask );
  }
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v12 + 1) + 120LL), v10, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Blink = &NextEntryHashTable[-1].Linkage.Blink;
      if ( HIWORD(NextEntryHashTable[4].Linkage.Blink) == a5
        && *((_WORD *)p_Blink + 62) == a3
        && p_Blink[9] == (_LIST_ENTRY *)a1
        && p_Blink[10] == (_LIST_ENTRY *)a2
        && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)(p_Blink + 13), a4) )
      {
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v12 + 1) + 120LL), &Context);
      if ( !NextEntryHashTable )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
    return p_Blink;
  }
  else
  {
LABEL_7:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return 0LL;
  }
}
