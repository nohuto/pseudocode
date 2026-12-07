/*
 * XREFs of TcpConnectionRundown
 * Callers:
 *     TcpDoTraceRundown
 *     TcpipEtwCallback
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer
 *     memset
 *     NetioRingBufferPop
 *     RtlAcquireWriteLockAtDpcLevel
 *     SOCKADDR_SIZE
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpipEvaluateTlFilter
 *     TcpTraceConnectionSummary
 */

void TcpConnectionRundown()
{
  KIRQL v0; // bl
  int v1; // eax
  char *v2; // r14
  __int64 v3; // rsi
  __int64 v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // r15
  __int64 v6; // rdx
  __int64 v7; // rbx
  _LIST_ENTRY *Flink; // r8
  __int16 v9; // cx
  unsigned int ProcessId; // edi
  _KPROCESS *Blink; // rcx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rbx
  char v17; // al
  _KPROCESS *v18; // rcx
  _LIST_ENTRY *v19; // rcx
  UCHAR v20; // al
  __int64 v21; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v23; // rbx
  char v24; // dl
  __int64 v25; // rcx
  UCHAR v26; // al
  __int64 v27; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  __int64 v29; // rbx
  bool v30; // cf
  UCHAR v31; // al
  __int64 v32; // rdx
  USHORT port[4]; // [rsp+20h] [rbp-E0h]
  USHORT porta[4]; // [rsp+20h] [rbp-E0h]
  USHORT portb[4]; // [rsp+20h] [rbp-E0h]
  PEPROCESS Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processb; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+40h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-B8h]
  __int64 v41; // [rsp+58h] [rbp-A8h]
  __int64 v42; // [rsp+60h] [rbp-A0h]
  KIRQL v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+84h] [rbp-7Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A8h] [rbp-58h] BYREF
  sockaddr a; // [rsp+D0h] [rbp-30h] BYREF
  sockaddr v49; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+100h] [rbp+0h]
  unsigned __int128 p_Blink; // [rsp+108h] [rbp+8h] BYREF
  TIME_FIELDS TimeFields; // [rsp+118h] [rbp+18h] BYREF
  LARGE_INTEGER v54[12]; // [rsp+130h] [rbp+30h] BYREF

  a = 0LL;
  v51 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v54, 0, sizeof(v54));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v43 = v0;
    LOWORD(v1) = 0;
    v44 = 0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 192LL * (unsigned __int16)v1;
        v4 = *(_QWORD *)((char *)PartitionTable + v3);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
        while ( *(_DWORD *)(v4 + 8) )
        {
          ;
        }
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        for ( i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
              i;
              i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator) )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)&i[-2].Linkage.Blink) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[-2]);
          if ( ((__int64)i[3].Linkage.Flink & 2) != 0 )
          {
            Flink = i[-1].Linkage.Blink->Flink[1].Flink;
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)i[-1].Linkage.Flink[1].Blink,
              &a,
              Flink->Flink,
              (SCOPE_ID)Flink->Blink,
              WORD2(i[2].Signature));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)i[-1].Linkage.Flink[1].Blink,
              (PSOCKADDR)&v49.sa_data[10],
              i[-1].Linkage.Blink[1].Flink,
              (SCOPE_ID)i[-1].Linkage.Blink->Blink,
              HIWORD(i[2].Signature));
            if ( dword_14022C424 )
            {
              v9 = WORD2(i[31].Linkage.Blink) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                             (__int16)i[-1].Linkage.Flink[1].Blink,
                                                             (int)i[-1].Linkage.Blink->Flink->Blink->Flink->Flink,
                                                             (__int64)i[-1].Linkage.Blink->Flink[1].Flink->Flink,
                                                             (__int64)i[-1].Linkage.Blink[1].Flink,
                                                             (__int64)&i[2].Signature + 4,
                                                             (__int64)&i[2].Signature + 6,
                                                             (PEPROCESS)i[33].Linkage.Blink) & 1) << 7);
              WORD2(i[31].Linkage.Blink) = v9;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v9 & 0x80u) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)i[33].Linkage.Blink);
                    Blink = (_KPROCESS *)i[33].Linkage.Blink;
                    v12 = LOBYTE(i[31].Linkage.Flink) >> 7;
                    p_Blink = (unsigned __int64)&i[-2];
                    PsGetProcessStartKey(Blink);
                    v13 = SOCKADDR_SIZE((ADDRESS_FAMILY)i[-1].Linkage.Flink[1].Blink);
                    LODWORD(v42) = v12;
                    LODWORD(v41) = 1;
                    LODWORD(v40) = ProcessId;
                    LODWORD(v39) = i[2].Signature;
                    LODWORD(Process) = v13;
                    *(_DWORD *)port = v13;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v14,
                      (const GUID *)&p_Blink,
                      &i[-2],
                      *(_QWORD *)port,
                      &a,
                      Process,
                      &v49.sa_data[10],
                      v39,
                      v40,
                      v14,
                      v41,
                      v42);
                  }
                }
              }
            }
            TcpTraceConnectionSummary((__int64)&i[-2]);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2], v15);
            v16 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v16, &LockHandle);
            while ( *(_DWORD *)(v16 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2], v6);
            v7 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
            while ( *(_DWORD *)(v7 + 8) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v22 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          v23 = v22;
          if ( !v22 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v22[-1].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v23[-1].Linkage.Blink);
          if ( (BYTE2(v23[5].Linkage.Flink) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v23[2].Linkage.Blink[1].Blink,
              &a,
              **(const void ***)(v23[2].Signature + 16),
              *(SCOPE_ID *)(*(_QWORD *)(v23[2].Signature + 16) + 8LL),
              WORD2(v23[4].Signature));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v23[2].Linkage.Blink[1].Blink,
              (PSOCKADDR)&v49.sa_data[10],
              &v23[4],
              (SCOPE_ID)v23[4].Signature,
              HIWORD(v23[4].Signature));
            if ( dword_14022C424 )
            {
              v17 = BYTE3(v23[5].Linkage.Flink) ^ (BYTE3(v23[5].Linkage.Flink) ^ (4
                                                                                * TcpipEvaluateTlFilter(
                                                                                    (__int16)v23[2].Linkage.Blink[1].Blink,
                                                                                    ***(_DWORD ***)(v23[2].Signature + 8),
                                                                                    **(_QWORD **)(v23[2].Signature + 16),
                                                                                    (__int64)&v23[4],
                                                                                    (__int64)&v23[4].Signature + 4,
                                                                                    (__int64)&v23[4].Signature + 6,
                                                                                    (PEPROCESS)v23[3].Linkage.Flink[3].Blink))) & 4;
              BYTE3(v23[5].Linkage.Flink) = v17;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v17 & 4) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    v18 = (_KPROCESS *)v23[3].Linkage.Flink[3].Blink;
                    if ( v18 )
                    {
                      PsGetProcessStartKey(v18);
                    }
                    v19 = v23[2].Linkage.Blink;
                    p_Blink = (unsigned __int64)&v23[-1].Linkage.Blink;
                    v20 = SOCKADDR_SIZE((ADDRESS_FAMILY)v19[1].Blink);
                    LODWORD(v42) = 0;
                    LODWORD(v41) = 0;
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 3;
                    LODWORD(Processa) = v20;
                    *(_DWORD *)porta = v20;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v20,
                      (const GUID *)&p_Blink,
                      &v23[-1].Linkage.Blink,
                      *(_QWORD *)porta,
                      &a,
                      Processa,
                      &v49.sa_data[10],
                      v39,
                      v40,
                      v21,
                      v41,
                      v42);
                  }
                }
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v23[-1].Linkage.Blink);
          TcpDereferenceSynTcb((__int64)&v23[-1].Linkage.Blink);
          RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v28 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v29 = (__int64)v28;
          if ( !v28 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v28[2].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 56));
          if ( *(_BYTE *)(v29 + 73) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(v29 + 88) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(v29 + 88) + 16LL) + 8LL),
              *(_WORD *)(v29 + 78));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
              (PSOCKADDR)&v49.sa_data[10],
              (const void *)(v29 + 96),
              *(SCOPE_ID *)(v29 + 116),
              *(_WORD *)(v29 + 80));
            if ( dword_14022C424 )
            {
              v24 = *(_BYTE *)(v29 + 72) ^ (TcpipEvaluateTlFilter(
                                              *(_WORD *)(*(_QWORD *)(v29 + 48) + 24LL),
                                              ***(_DWORD ***)(*(_QWORD *)(v29 + 88) + 8LL),
                                              **(_QWORD **)(*(_QWORD *)(v29 + 88) + 16LL),
                                              v29 + 96,
                                              v29 + 78,
                                              v29 + 80,
                                              0LL) ^ *(_BYTE *)(v29 + 72)) & 1;
              *(_BYTE *)(v29 + 72) = v24;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v24 & 1) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    v25 = *(_QWORD *)(v29 + 48);
                    *(_QWORD *)&p_Blink = v29;
                    v26 = SOCKADDR_SIZE(*(_WORD *)(v25 + 24));
                    LODWORD(v42) = 0;
                    LODWORD(v41) = 0;
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 10;
                    LODWORD(Processb) = v26;
                    *(_DWORD *)portb = v26;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v26,
                      (const GUID *)&p_Blink,
                      v29,
                      *(_QWORD *)portb,
                      &a,
                      Processb,
                      &v49.sa_data[10],
                      v39,
                      v40,
                      0LL,
                      v41,
                      v42);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
            TcpDereferenceTimeWaitTcb(v29);
            v27 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &LockHandle);
            while ( *(_DWORD *)(v27 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 56));
            TcpDereferenceTimeWaitTcb(v29);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        HIWORD(v1) = HIWORD(v44);
        LOWORD(v1) = v44 + 1;
        v30 = (unsigned __int16)(v44 + 1) < (unsigned __int16)PartitionCount;
        v44 = v1;
      }
      while ( v30 );
      v0 = v43;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop((unsigned int *)TcpFailureTraceRingBuffer, v54);
      ExSystemTimeToLocalTime(&v54[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (unk_140236828 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v54[3].QuadPart));
        v31 = SOCKADDR_SIZE(v54[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v32,
          v31,
          v54[7].LowPart,
          v31,
          (__int64)v54,
          v32,
          (__int64)&v54[3].QuadPart + 4,
          v54[11].QuadPart,
          v54[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v54[11].QuadPart),
          v54[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
