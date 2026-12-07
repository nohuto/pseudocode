/*
 * XREFs of TcpEnumerateConnections_scrap
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     _InetDereferenceAf
 *     INETADDR_SETSOCKADDR
 *     InetFindAndReferenceAf
 *     InetInspectDereferenceQoSFlowHandle
 *     InetInspectQueryQoSFlowHandle
 *     RtlAcquireWriteLock
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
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
  __int64 v9; // r13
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
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rsi
  KIRQL v24; // al
  _LIST_ENTRY *Blink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rsi
  KIRQL v27; // al
  _LIST_ENTRY *v28; // rcx
  __int64 v29; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rsi
  bool v31; // cf
  unsigned int v32; // ebx
  _RTL_DYNAMIC_HASH_TABLE *v33; // rcx
  KIRQL NewIrql; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqla; // [rsp+38h] [rbp-49h]
  KIRQL NewIrqlb; // [rsp+38h] [rbp-49h]
  int ThreadObjectCompartmentId; // [rsp+3Ch] [rbp-45h]
  int v38; // [rsp+40h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-39h] BYREF
  LARGE_INTEGER CurrentTime; // [rsp+60h] [rbp-21h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+68h] [rbp-19h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  CurrentTime.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeQuerySystemTimePrecise(&CurrentTime);
  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  v9 = result;
  if ( result )
  {
    LOWORD(v10) = 0;
    v38 = 0;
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
          v23 = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v11[v12 + 8], &Enumerator);
          if ( !v23 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v33 = *(_RTL_DYNAMIC_HASH_TABLE **)&v11[v12 + 8];
LABEL_57:
            RtlEndWeakEnumerationHashTable(v33, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            InetDereferenceAf(v9);
            return 261LL;
          }
          v13 = (KSPIN_LOCK *)&v23[-2];
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v23[-2].Linkage.Blink) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v23[-2]);
          NewIrql = v14;
          if ( ((__int64)v23[3].Linkage.Flink & 2) != 0
            && (v15 = v23[-1].Linkage.Flink, v15 == (_LIST_ENTRY *)v9)
            && v23[44].Linkage.Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            Flink = v23[-1].Linkage.Blink->Flink[1].Flink;
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v15[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              Flink->Flink,
              (SCOPE_ID)Flink->Blink,
              WORD2(v23[2].Signature));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v23[-1].Linkage.Flink[1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              v23[-1].Linkage.Blink[1].Flink,
              (SCOPE_ID)v23[-1].Linkage.Blink->Blink,
              HIWORD(v23[2].Signature));
            if ( a3 )
            {
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6) = BYTE1(v23[31].Linkage.Flink) & 1;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 1) = (BYTE1(v23[31].Linkage.Flink) & 4) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 2) = (v23[31].Signature & 0x400) != 0;
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 4) = LOBYTE(v23[31].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 8) = BYTE1(v23[31].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v23[33].Linkage.Blink);
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 16) = v23[34].Linkage.Flink;
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 24) = v23[35].Linkage.Blink;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 3) = 0;
            }
            if ( a4 )
            {
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = (BYTE1(v23[31].Linkage.Flink) & 0x20) == 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = LODWORD(v23[2].Signature) + 1;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(HIDWORD(v23[29].Linkage.Blink) << 8) >> 8;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (signed __int64)(CurrentTime.QuadPart
                                                                               - (unsigned __int64)v23[35].Linkage.Flink)
                                                              / 10000;
              QoSFlowHandle = InetInspectQueryQoSFlowHandle(v23[35].Signature);
              v18 = QoSFlowHandle;
              v19 = QoSFlowHandle ? NetioQueryFlowTrafficClass(QoSFlowHandle) : 0;
              v20 = (unsigned int)*a6;
              *(_BYTE *)(a4 + 24 * v20 + 20) = v19;
              if ( v18 )
              {
                InetInspectDereferenceQoSFlowHandle(v18, 3 * v20);
              }
            }
            KeReleaseSpinLock(v13, NewIrql);
            TcpDereferenceTcb((__int64)v13, v21);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v23[-2], v14);
            TcpDereferenceTcb((__int64)&v23[-2], v22);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v11[v12 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v26 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL),
                  &Enumerator);
          if ( !v26 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            v33 = (_RTL_DYNAMIC_HASH_TABLE *)(*(_QWORD *)&v11[v12 + 8] + 120LL);
            goto LABEL_57;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v26[-1].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v26[-1].Linkage.Blink);
          NewIrqla = v24;
          if ( (BYTE2(v26[5].Linkage.Flink) & 1) != 0
            && (Blink = v26[2].Linkage.Blink, Blink == (_LIST_ENTRY *)v9)
            && v26[3].Linkage.Flink[6].Flink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)Blink[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              **(const void ***)(v26[2].Signature + 16),
              *(SCOPE_ID *)(*(_QWORD *)(v26[2].Signature + 16) + 8LL),
              WORD2(v26[4].Signature));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v26[2].Linkage.Blink[1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              &v26[4],
              (SCOPE_ID)v26[4].Signature,
              HIWORD(v26[4].Signature));
            if ( a3 )
            {
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6) = (BYTE2(v26[5].Linkage.Flink) & 0x10) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 1) = (BYTE2(v26[5].Linkage.Flink) & 0x20) != 0;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 2) = BYTE2(v26[5].Linkage.Flink) >> 7;
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 4) = BYTE3(v26[6].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 8) = BYTE2(v26[6].Linkage.Blink);
              *(_DWORD *)(a3 + 32LL * (unsigned int)*a6 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v26[3].Linkage.Flink[3].Blink);
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 24) = 0LL;
              *(_QWORD *)(a3 + 32LL * (unsigned int)*a6 + 16) = 0LL;
              *(_BYTE *)(a3 + 32LL * (unsigned int)*a6 + 3) = 0;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 4;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = (int)(LODWORD(v26[6].Signature) << 8) >> 8;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v26[-1].Linkage.Blink, NewIrqla);
            TcpDereferenceSynTcb((__int64)&v26[-1].Linkage.Blink);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v26[-1].Linkage.Blink, v24);
            TcpDereferenceSynTcb((__int64)&v26[-1].Linkage.Blink);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v30 = RtlWeaklyEnumerateEntryHashTable(
                  (PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL),
                  &Enumerator);
          if ( !v30 )
          {
            break;
          }
          if ( *a6 == a5 )
          {
            RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v32 = 261;
            goto LABEL_54;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v30[2].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v30[2].Linkage.Blink);
          NewIrqlb = v27;
          if ( BYTE1(v30[3].Linkage.Flink)
            && (v28 = v30[2].Linkage.Flink, v28 == (_LIST_ENTRY *)v9)
            && v30[5].Linkage.Blink->Flink == (_LIST_ENTRY *)ThreadObjectCompartmentId )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v28[1].Blink,
              (PSOCKADDR)(a2 + 56LL * (unsigned int)*a6),
              **(const void ***)(v30[3].Signature + 16),
              *(SCOPE_ID *)(*(_QWORD *)(v30[3].Signature + 16) + 8LL),
              HIWORD(v30[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v30[2].Linkage.Flink[1].Blink,
              (PSOCKADDR)(56LL * (unsigned int)*a6 + a2 + 28),
              &v30[4],
              *(SCOPE_ID *)((char *)&v30[4].Signature + 4),
              (USHORT)v30[3].Linkage.Blink);
            if ( a3 )
            {
              v29 = 32LL * (unsigned int)*a6;
              *(_OWORD *)(v29 + a3) = 0LL;
              *(_OWORD *)(v29 + a3 + 16) = 0LL;
            }
            if ( a4 )
            {
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6) = 11;
              *(_BYTE *)(a4 + 24LL * (unsigned int)*a6 + 4) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 8) = 0;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 12) = 6;
              *(_DWORD *)(a4 + 24LL * (unsigned int)*a6 + 16) = (signed __int64)(CurrentTime.QuadPart - v30[6].Signature)
                                                              / 10000;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v30[2].Linkage.Blink, NewIrqlb);
            TcpDereferenceTimeWaitTcb((__int64)v30);
            ++*a6;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)&v30[2].Linkage.Blink, v27);
            TcpDereferenceTimeWaitTcb((__int64)v30);
          }
          RtlAcquireWriteLock(*(_QWORD *)&v11[v12], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v11[v12 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        HIWORD(v10) = HIWORD(v38);
        LOWORD(v10) = v38 + 1;
        v31 = (unsigned __int16)(v38 + 1) < (unsigned __int16)PartitionCount;
        v38 = v10;
        if ( v31 )
        {
          continue;
        }
        break;
      }
    }
    v32 = 0;
LABEL_54:
    InetDereferenceAf(v9);
    return v32;
  }
  return result;
}
