/*
 * XREFs of TcpDeleteTcbWithSource @ 0x140115B20
 * Callers:
 *     TcpNlClientTerminateConnection @ 0x140115AA0 (TcpNlClientTerminateConnection.c)
 *     TcpNlClientLocalAddressChange @ 0x140115AD0 (TcpNlClientLocalAddressChange.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpSystemAbortTcb @ 0x140115CF0 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  _LIST_ENTRY *v5; // r14
  int v6; // r15d
  char *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rcx
  _LIST_ENTRY *Blink; // rax
  KSPIN_LOCK *v12; // r14
  __int64 v13; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF
  int v17; // [rsp+B8h] [rbp+58h]

  v5 = a1;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v6 = 0;
  v17 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( PartitionCount )
  {
    do
    {
      v7 = (char *)PartitionTable;
      v8 = 192LL * (unsigned __int16)v6;
      v9 = *(_QWORD *)((char *)PartitionTable + v8);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
      while ( *(_DWORD *)(v9 + 8) )
        ;
      RtlInitEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v7[v8 + 8], &Enumerator);
      v10 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v7[v8 + 8], &Enumerator);
      if ( v10 )
      {
        do
        {
          Blink = v10[-1].Linkage.Blink;
          if ( Blink->Flink == v5 && (!a2 || !WORD2(v10[31].Signature)) && (!a3 || (BYTE1(Blink[2].Blink) & 2) == 0) )
          {
            v12 = (KSPIN_LOCK *)&v10[-2];
            if ( _InterlockedIncrement64((volatile signed __int64 *)&v10[-2].Linkage.Blink) <= 1 )
              __fastfail(0xEu);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            TcpSystemAbortTcb(v12);
            v13 = *(_QWORD *)&v7[v8];
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v13, &LockHandle);
            while ( *(_DWORD *)(v13 + 8) )
              ;
            TcpDereferenceTcb((__int64)v12);
            v5 = a1;
          }
          v10 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v7[v8 + 8], &Enumerator);
        }
        while ( v10 );
        v6 = v17;
      }
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v7[v8 + 8], &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LOWORD(v6) = v6 + 1;
      v17 = v6;
    }
    while ( (unsigned __int16)v6 < (unsigned __int16)PartitionCount );
  }
}
