/*
 * XREFs of TcpEnumerateConnections_scrap @ 0x14015F2D8
 * Callers:
 *     TcpEnumerateConnectionType @ 0x14010C1A0 (TcpEnumerateConnectionType.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetInspectQueryQoSFlowHandle @ 0x1400B4AE0 (InetInspectQueryQoSFlowHandle.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14012456C (InetInspectDereferenceQoSFlowHandle.c)
 */

__int64 __fastcall TcpEnumerateConnections_scrap(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  __int64 result; // rax
  _LIST_ENTRY *v9; // r13
  int v10; // ecx
  char *v11; // r14
  __int64 v12; // rdi
  KSPIN_LOCK *v13; // r12
  KIRQL v14; // al
  _LIST_ENTRY *v15; // r10
  _LIST_ENTRY *Flink; // r8
  __int64 QoSFlowHandle; // rax
  __int64 v18; // rsi
  char v19; // cl
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rsi
  KIRQL v21; // al
  _LIST_ENTRY *Blink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rsi
  KIRQL v24; // al
  _LIST_ENTRY *v25; // rcx
  __int64 v26; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // rsi
  bool v28; // cf
  unsigned int v29; // ebx
  _RTL_DYNAMIC_HASH_TABLE *v30; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-49h]
  int ThreadObjectCompartmentId; // [rsp+3Ch] [rbp-45h]
  int v35; // [rsp+40h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  __int64 v37; // [rsp+60h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+68h] [rbp-19h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v37 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&v37);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v9 = (_LIST_ENTRY *)result;
  if ( result )
  {
    LOWORD(v10) = 0;
    v35 = 0;
    if ( PartitionCount )
    {
      while ( 2 )
      {
        v11 = (char *)PartitionTable;
        v12 = 192LL * (unsigned __int16)v10;
        RtlAcquireWriteLock(*(_QWORD *)((char *)PartitionTable + v12), &LockHandle);
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v11[v12 + 8], &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v11[v12 + 8], &Enumerator);
          if ( !v20 )
            break;
          if ( *a6 == a5 )
          {
            v30 = *(_RTL_DYNAMIC_HASH_TABLE **)&v11[v12 + 8];
LABEL_57:
            RtlEndWeakEnumerationHashTable(v30, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v9);
            return 261LL;
          }
          v13 = (KSPIN_LOCK *)&v20[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v20[-2].Linkage.Blink) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v20[-2]);
          NewIrql = v14;
          if ( ((__int64)v20[3].Linkage.Flink & 2) != 0
            && (v15 = v20[-1].Linkage.Flink, v15 == v9)
            && v20[44].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            Flink = v20[-1].Linkage.Blink->Flink[1].Flink;
            INETADDR_SETSOCKADDR(
              (__int16)v15[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              (__int128 *)Flink->Flink,
              (int)Flink->Blink,
              WORD2(v20[2].Signature));
            INETADDR_SETSOCKADDR(
              (__int16)v20[-1].Linkage.Flink[1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)v20[-1].Linkage.Blink[1].Flink,
              (int)v20[-1].Linkage.Blink->Blink,
              HIWORD(v20[2].Signature));
            if ( a3 )
            {
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6) = BYTE1(v20[31].Linkage.Flink) & 1;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 1) = (BYTE1(v20[31].Linkage.Flink) & 4) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 2) = (v20[31].Signature & 0x400) != 0;
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 4) = LOBYTE(v20[31].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 8) = BYTE1(v20[31].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v20[33].Linkage.Blink);
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 16) = v20[34].Linkage.Flink;
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 24) = v20[35].Linkage.Blink;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = (BYTE1(v20[31].Linkage.Flink) & 0x20) == 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = LODWORD(v20[2].Signature) + 1;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(HIDWORD(v20[29].Linkage.Blink) << 8) >> 8;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (signed __int64)(v37
                                                                               - (unsigned __int64)v20[35].Linkage.Flink)
                                                              / 10000;
              QoSFlowHandle = InetInspectQueryQoSFlowHandle(v20[35].Signature);
              v18 = QoSFlowHandle;
              v19 = QoSFlowHandle ? NetioQueryFlowTrafficClass(QoSFlowHandle) : 0;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 20) = v19;
              if ( v18 )
                InetInspectDereferenceQoSFlowHandle(v18);
            }
            KeReleaseSpinLock(v13, NewIrql);
            TcpDereferenceTcb((__int64)v13);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v20[-2], v14);
            TcpDereferenceTcb((__int64)&v20[-2]);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v11[v12 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v23 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL),
                  &Enumerator);
          if ( !v23 )
            break;
          if ( *a6 == a5 )
          {
            v30 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v11[v12 + 8] + 120LL);
            goto LABEL_57;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v23[-1].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v23[-1].Linkage.Blink);
          NewIrqla = v21;
          if ( (BYTE2(v23[5].Linkage.Flink) & 1) != 0
            && (Blink = v23[2].Linkage.Blink, Blink == v9)
            && v23[3].Linkage.Flink[6].Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (__int16)Blink[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              **(__int128 ***)(v23[2].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v23[2].Signature + 16) + 8LL),
              WORD2(v23[4].Signature));
            INETADDR_SETSOCKADDR(
              (__int16)v23[2].Linkage.Blink[1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)&v23[4],
              v23[4].Signature,
              HIWORD(v23[4].Signature));
            if ( a3 )
            {
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6) = (BYTE2(v23[5].Linkage.Flink) & 0x10) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 1) = (BYTE2(v23[5].Linkage.Flink) & 0x20) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 2) = BYTE2(v23[5].Linkage.Flink) >> 7;
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 4) = BYTE3(v23[6].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 8) = BYTE2(v23[6].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v23[3].Linkage.Flink[3].Blink);
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 24) = 0LL;
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 16) = 0LL;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(LODWORD(v23[6].Signature) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v23[-1].Linkage.Blink, NewIrqla);
            TcpDereferenceSynTcb((__int64)&v23[-1].Linkage.Blink);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v23[-1].Linkage.Blink, v21);
            TcpDereferenceSynTcb((__int64)&v23[-1].Linkage.Blink);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v27 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL),
                  &Enumerator);
          if ( !v27 )
            break;
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v29 = 261;
            goto LABEL_54;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v27[2].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v27[2].Linkage.Blink);
          NewIrqlb = v24;
          if ( BYTE1(v27[3].Linkage.Flink)
            && (v25 = v27[2].Linkage.Flink, v25 == v9)
            && v27[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v25[1].Blink,
              a2 + 56LL * (unsigned int)*a6,
              **(__int128 ***)(v27[3].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v27[3].Signature + 16) + 8LL),
              HIWORD(v27[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v27[2].Linkage.Flink[1].Blink,
              56LL * (unsigned int)*a6 + a2 + 28,
              (__int128 *)&v27[4],
              HIDWORD(v27[4].Signature),
              (__int16)v27[3].Linkage.Blink);
            if ( a3 )
            {
              v26 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v26 + a3) = 0LL;
              *(_OWORD *)(v26 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = 6;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (signed __int64)(v37 - v27[6].Signature) / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v27[2].Linkage.Blink, NewIrqlb);
            TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v27);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v27[2].Linkage.Blink, v24);
            TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v27);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        HIWORD(v10) = HIWORD(v35);
        LOWORD(v10) = v35 + 1;
        v28 = (unsigned __int16)(v35 + 1) < (unsigned __int16)PartitionCount;
        v35 = v10;
        if ( v28 )
          continue;
        break;
      }
    }
    v29 = 0;
LABEL_54:
    InetDereferenceAf(v9);
    return v29;
  }
  return result;
}
