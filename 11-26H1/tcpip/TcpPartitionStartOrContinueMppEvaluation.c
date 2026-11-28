/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     TcpSystemAbortTcb @ 0x140115CF0 (TcpSystemAbortTcb.c)
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v7; // rcx
  bool v10; // di
  _RTL_DYNAMIC_HASH_TABLE *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v12; // rsi
  unsigned int v13; // ebp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rdi
  _QWORD *v15; // r15
  unsigned __int64 MicrosecondCount; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+98h] [rbp+10h]

  v20 = a2;
  v7 = *(_QWORD *)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(v7, &LockHandle);
  if ( *(_BYTE *)(a1 + 168) )
  {
    v10 = 1;
    goto LABEL_22;
  }
  if ( !*(_BYTE *)(a1 + 167) )
  {
    v11 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
    *(_BYTE *)(a1 + 167) = 1;
    RtlInitEnumerationHashTable(v11, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
  }
  v12 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a1 + 104);
  v13 = 0;
  v14 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
  if ( v14 )
  {
    v15 = a6;
    do
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&v14[-2].Linkage.Blink) <= 1 )
        __fastfail(0xEu);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (BYTE4(v14[31].Linkage.Blink) & 1) != 0 && (__int64)v14[34].Linkage.Flink - *v15 < 0 )
      {
        v19 = 0;
        SystemPrng(&v19, 2LL);
        if ( a5 > v19 )
        {
          ++v13;
          TcpSystemAbortTcb(&v14[-2]);
        }
      }
      TcpDereferenceTcb((__int64)&v14[-2]);
      RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
      MicrosecondCount = TcpQueryMicrosecondCount(v20, 1);
      *a3 = MicrosecondCount;
      if ( (__int64)(MicrosecondCount - *a4) > 0 )
        break;
      v14 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 104));
    }
    while ( v14 );
    if ( v14 )
      goto LABEL_18;
    v12 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a1 + 104);
  }
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), v12);
  *(_BYTE *)(a1 + 167) = 0;
LABEL_18:
  v10 = *(_BYTE *)(a1 + 167) == 0;
  *(_BYTE *)(a1 + 168) = v10;
  _InterlockedAdd64((volatile signed __int64 *)&xmmword_140236580, v13);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_8959cd5e2dac3baa0de72d5645407131_Traceguids,
      -1431655765 * ((a1 - (__int64)PartitionTable) >> 6),
      v13);
  }
LABEL_22:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v10;
}
