/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C003E5A4
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00B09BC (TcpCleanupTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 *     TcpFindConnectionTuple @ 0x1C011DF98 (TcpFindConnectionTuple.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *Flink; // rax
  int v4; // r13d
  _LIST_ENTRY *v5; // rcx
  __int16 v6; // r15
  __int16 Signature; // r12
  __int64 v8; // rax
  char *v9; // r14
  PKSPIN_LOCK v10; // rdi
  int v11; // edx
  _DWORD *v12; // rcx
  __int16 v13; // r15
  __int16 v14; // r12
  PKSPIN_LOCK *v15; // r14
  PKSPIN_LOCK v16; // rdi
  int v17; // edx
  _DWORD *v18; // rcx
  unsigned __int16 v19; // dx
  int OwnerThread_high; // eax
  unsigned __int16 v21; // cx
  __int64 LockArray_high; // rdx
  _LIST_ENTRY *v23; // rax
  __int16 v24; // di
  __int16 v25; // di
  __int64 ConnectionTuple; // r15
  ADDRESS_FAMILY *v27; // r10
  UCHAR v28; // al
  int v29; // ecx
  int v30; // r8d
  __int64 v31; // r9
  __int64 v32; // r10
  __int64 v33; // rax
  __int64 v34; // rdi
  unsigned int NextExpirationTimerWheelTick; // edi
  char v36[8]; // [rsp+58h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  __int16 Argument2[2]; // [rsp+80h] [rbp-88h] BYREF
  int v39; // [rsp+84h] [rbp-84h]
  int v40; // [rsp+88h] [rbp-80h]
  _LIST_ENTRY *v41; // [rsp+90h] [rbp-78h]
  ULONG_PTR *p_Signature; // [rsp+98h] [rbp-70h]
  __int16 v43; // [rsp+A0h] [rbp-68h]
  __int16 v44; // [rsp+A2h] [rbp-66h]
  int v45; // [rsp+A4h] [rbp-64h]
  int v46; // [rsp+A8h] [rbp-60h]
  int v47; // [rsp+ACh] [rbp-5Ch]
  char v48[24]; // [rsp+B8h] [rbp-50h] BYREF
  char v49; // [rsp+D0h] [rbp-38h] BYREF
  char v50; // [rsp+ECh] [rbp-1Ch] BYREF
  _QWORD v51[2]; // [rsp+108h] [rbp+0h] BYREF

  Blink = Entry[3].Linkage.Blink;
  Flink = Entry[2].Linkage.Flink;
  v39 = 11;
  v40 = 1;
  v4 = (_DWORD)Entry + 88;
  Argument2[0] = (__int16)Flink[1].Blink;
  v5 = Blink[1].Flink;
  v41 = v5->Flink;
  v43 = WORD1(Entry[3].Linkage.Flink);
  v44 = WORD2(Entry[3].Linkage.Flink);
  p_Signature = &Entry[3].Signature;
  v45 = (int)v5->Blink;
  v46 = (int)Entry[4].Linkage.Blink;
  v47 = (int)Blink->Blink->Blink;
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  v6 = PartitionMask;
  Signature = Entry[1].Signature;
  v8 = (unsigned __int16)(Signature & PartitionMask);
  BYTE5(Entry[2].Signature) = 0;
  v9 = (char *)PartitionTable + 120 * v8;
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
  v11 = 0;
  if ( *((int *)v10 + 2) >= 0 )
  {
    v12 = v10 + 8;
    do
    {
      while ( *v12 )
        ;
      ++v11;
      v12 += 16;
    }
    while ( v11 <= *((_DWORD *)v10 + 2) );
  }
  if ( v6 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v24 = PartitionMask;
      v9 = (char *)PartitionTable + 120 * (unsigned __int16)(Signature & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9, &LockHandle);
    }
    while ( v24 != PartitionMask );
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 2) + 40LL), Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v13 = PartitionMask;
  v14 = Entry->Signature;
  v15 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v14 & PartitionMask));
  v16 = *v15;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v15, &LockHandle);
  v17 = 0;
  if ( *((int *)v16 + 2) >= 0 )
  {
    v18 = v16 + 8;
    do
    {
      while ( *v18 )
        ;
      ++v17;
      v18 += 16;
    }
    while ( v17 <= *((_DWORD *)v16 + 2) );
  }
  if ( v13 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v25 = PartitionMask;
      v15 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v14 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v15, &LockHandle);
    }
    while ( v25 != PartitionMask );
  }
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 1, Entry, 0LL);
  v19 = __ROR2__(WORD1(Entry[3].Linkage.Flink), 8);
  OwnerThread_high = HIDWORD(TcpPortPool[1].OwnerEntry.OwnerThread);
  v21 = __ROR2__(OwnerThread_high, 8);
  if ( v21 && v19 >= v21 && v19 <= (unsigned __int16)(v21 + HIWORD(OwnerThread_high) - 1) )
  {
    INETADDR_SETSOCKADDR(
      LOWORD(Entry[2].Linkage.Flink[1].Blink),
      (unsigned int)&v50,
      v4,
      0,
      WORD2(Entry[3].Linkage.Flink));
    INETADDR_SETSOCKADDR(
      LOWORD(Entry[2].Linkage.Flink[1].Blink),
      (unsigned int)&v49,
      Entry[3].Linkage.Blink[1].Flink->Flink,
      0,
      WORD1(Entry[3].Linkage.Flink));
    ConnectionTuple = TcpFindConnectionTuple(v15, v48, Entry->Signature);
    if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || BYTE4(Entry[2].Signature)) && (dword_1C01C6D38 & 0x20) != 0 )
    {
      v51[0] = Entry;
      v51[1] = 0LL;
      SOCKADDR_SIZE(*(_WORD *)(ConnectionTuple + 52));
      v28 = SOCKADDR_SIZE(*v27);
      Template_pqbqbqq(
        v29,
        (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
        (unsigned int)v51,
        (_DWORD)Entry,
        v28,
        v32,
        v30,
        v31,
        0,
        0);
    }
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 4, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple, 0LL);
    v33 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v33 >= *(_DWORD *)TcpConnectionTuplePool )
      v33 = (unsigned int)(*(_DWORD *)TcpConnectionTuplePool - 1);
    v34 = *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v33);
    if ( !*(_BYTE *)(v34 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpConnectionTuplePool,
        *(_QWORD *)(*((_QWORD *)TcpConnectionTuplePool + 4) + 8 * v33));
    ++*(_DWORD *)(v34 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *(_WORD *)(v34 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)ConnectionTuple);
    }
    else
    {
      ++*(_DWORD *)(v34 + 32);
      (*(void (__fastcall **)(__int64, __int64))(v34 + 56))(ConnectionTuple, v34);
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v23 = Entry[2].Linkage.Flink;
  v36[0] = 0;
  --HIDWORD(v23[8].Flink[8 * LockArray_high + 3].Flink);
  RtlCleanupTimerWheelEntry(v15[3] + 199, &Entry[5], v36);
  if ( v36[0] )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v15[3] + 199);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v15[3] + 199) )
      RtlSuspendTimerWheel(v15[3] + 199);
    TcpPartitionUpdateNextExpirationTick((__int64)v15, NextExpirationTimerWheelTick);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[2].Signature, 0xFFFFFFFF) == 1 )
    TcpCleanupTimeWaitTcb(Entry);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
