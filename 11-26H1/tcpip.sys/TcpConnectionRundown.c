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
  __int64 v6; // rbx
  _LIST_ENTRY *Flink; // r8
  __int16 v8; // cx
  unsigned int ProcessId; // edi
  _KPROCESS *Blink; // rcx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  __int64 v14; // rbx
  char v15; // al
  _KPROCESS *v16; // rcx
  _LIST_ENTRY *v17; // rcx
  UCHAR v18; // al
  __int64 v19; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rbx
  char v22; // dl
  __int64 v23; // rcx
  UCHAR v24; // al
  __int64 v25; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rax
  __int64 v27; // rbx
  bool v28; // cf
  UCHAR v29; // al
  __int64 v30; // rdx
  USHORT port[4]; // [rsp+20h] [rbp-E0h]
  USHORT porta[4]; // [rsp+20h] [rbp-E0h]
  USHORT portb[4]; // [rsp+20h] [rbp-E0h]
  PEPROCESS Process; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processa; // [rsp+30h] [rbp-D0h]
  PEPROCESS Processb; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  KIRQL v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+84h] [rbp-7Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A8h] [rbp-58h] BYREF
  sockaddr a; // [rsp+D0h] [rbp-30h] BYREF
  sockaddr v47; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+100h] [rbp+0h]
  unsigned __int128 p_Blink; // [rsp+108h] [rbp+8h] BYREF
  TIME_FIELDS TimeFields; // [rsp+118h] [rbp+18h] BYREF
  LARGE_INTEGER v52[12]; // [rsp+130h] [rbp+30h] BYREF

  a = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v52, 0, sizeof(v52));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v41 = v0;
    LOWORD(v1) = 0;
    v42 = 0;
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
              (PSOCKADDR)&v47.sa_data[10],
              i[-1].Linkage.Blink[1].Flink,
              (SCOPE_ID)i[-1].Linkage.Blink->Blink,
              HIWORD(i[2].Signature));
            if ( dword_14022C424 )
            {
              v8 = WORD2(i[31].Linkage.Blink) & 0xFF7F | ((TcpipEvaluateTlFilter(
                                                             (__int16)i[-1].Linkage.Flink[1].Blink,
                                                             (int)i[-1].Linkage.Blink->Flink->Blink->Flink->Flink,
                                                             (__int64)i[-1].Linkage.Blink->Flink[1].Flink->Flink,
                                                             (__int64)i[-1].Linkage.Blink[1].Flink,
                                                             (__int64)&i[2].Signature + 4,
                                                             (__int64)&i[2].Signature + 6,
                                                             (PEPROCESS)i[33].Linkage.Blink) & 1) << 7);
              WORD2(i[31].Linkage.Blink) = v8;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v8 & 0x80u) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)i[33].Linkage.Blink);
                    Blink = (_KPROCESS *)i[33].Linkage.Blink;
                    v11 = LOBYTE(i[31].Linkage.Flink) >> 7;
                    p_Blink = (unsigned __int64)&i[-2];
                    PsGetProcessStartKey(Blink);
                    v12 = SOCKADDR_SIZE((ADDRESS_FAMILY)i[-1].Linkage.Flink[1].Blink);
                    LODWORD(v40) = v11;
                    LODWORD(v39) = 1;
                    LODWORD(v38) = ProcessId;
                    LODWORD(v37) = i[2].Signature;
                    LODWORD(Process) = v12;
                    *(_DWORD *)port = v12;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v13,
                      (const GUID *)&p_Blink,
                      &i[-2],
                      *(_QWORD *)port,
                      &a,
                      Process,
                      &v47.sa_data[10],
                      v37,
                      v38,
                      v13,
                      v39,
                      v40);
                  }
                }
              }
            }
            TcpTraceConnectionSummary((__int64)&i[-2]);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2]);
            v14 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
            while ( *(_DWORD *)(v14 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2]);
            v6 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
            while ( *(_DWORD *)(v6 + 8) )
            {
              ;
            }
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          v21 = v20;
          if ( !v20 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v20[-1].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v21[-1].Linkage.Blink);
          if ( (BYTE2(v21[5].Linkage.Flink) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v21[2].Linkage.Blink[1].Blink,
              &a,
              **(const void ***)(v21[2].Signature + 16),
              *(SCOPE_ID *)(*(_QWORD *)(v21[2].Signature + 16) + 8LL),
              WORD2(v21[4].Signature));
            INETADDR_SETSOCKADDR(
              (ADDRESS_FAMILY)v21[2].Linkage.Blink[1].Blink,
              (PSOCKADDR)&v47.sa_data[10],
              &v21[4],
              (SCOPE_ID)v21[4].Signature,
              HIWORD(v21[4].Signature));
            if ( dword_14022C424 )
            {
              v15 = BYTE3(v21[5].Linkage.Flink) ^ (BYTE3(v21[5].Linkage.Flink) ^ (4
                                                                                * TcpipEvaluateTlFilter(
                                                                                    (__int16)v21[2].Linkage.Blink[1].Blink,
                                                                                    ***(_DWORD ***)(v21[2].Signature + 8),
                                                                                    **(_QWORD **)(v21[2].Signature + 16),
                                                                                    (__int64)&v21[4],
                                                                                    (__int64)&v21[4].Signature + 4,
                                                                                    (__int64)&v21[4].Signature + 6,
                                                                                    (PEPROCESS)v21[3].Linkage.Flink[3].Blink))) & 4;
              BYTE3(v21[5].Linkage.Flink) = v15;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v15 & 4) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    v16 = (_KPROCESS *)v21[3].Linkage.Flink[3].Blink;
                    if ( v16 )
                    {
                      PsGetProcessStartKey(v16);
                    }
                    v17 = v21[2].Linkage.Blink;
                    p_Blink = (unsigned __int64)&v21[-1].Linkage.Blink;
                    v18 = SOCKADDR_SIZE((ADDRESS_FAMILY)v17[1].Blink);
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 0;
                    LODWORD(v38) = 0;
                    LODWORD(v37) = 3;
                    LODWORD(Processa) = v18;
                    *(_DWORD *)porta = v18;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v18,
                      (const GUID *)&p_Blink,
                      &v21[-1].Linkage.Blink,
                      *(_QWORD *)porta,
                      &a,
                      Processa,
                      &v47.sa_data[10],
                      v37,
                      v38,
                      v19,
                      v39,
                      v40);
                  }
                }
              }
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v21[-1].Linkage.Blink);
          TcpDereferenceSynTcb((__int64)&v21[-1].Linkage.Blink);
          RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        while ( 1 )
        {
          v26 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
          v27 = (__int64)v26;
          if ( !v26 )
          {
            break;
          }
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v26[2].Signature) <= 1 )
          {
            __fastfail(0xEu);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 56));
          if ( *(_BYTE *)(v27 + 73) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v27 + 48) + 24LL),
              &a,
              **(const void ***)(*(_QWORD *)(v27 + 88) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(*(_QWORD *)(v27 + 88) + 16LL) + 8LL),
              *(_WORD *)(v27 + 78));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(v27 + 48) + 24LL),
              (PSOCKADDR)&v47.sa_data[10],
              (const void *)(v27 + 96),
              *(SCOPE_ID *)(v27 + 116),
              *(_WORD *)(v27 + 80));
            if ( dword_14022C424 )
            {
              v22 = *(_BYTE *)(v27 + 72) ^ (TcpipEvaluateTlFilter(
                                              *(_WORD *)(*(_QWORD *)(v27 + 48) + 24LL),
                                              ***(_DWORD ***)(*(_QWORD *)(v27 + 88) + 8LL),
                                              **(_QWORD **)(*(_QWORD *)(v27 + 88) + 16LL),
                                              v27 + 96,
                                              v27 + 78,
                                              v27 + 80,
                                              0LL) ^ *(_BYTE *)(v27 + 72)) & 1;
              *(_BYTE *)(v27 + 72) = v22;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v22 & 1) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (unk_140236821 & 4) != 0 )
                  {
                    v23 = *(_QWORD *)(v27 + 48);
                    *(_QWORD *)&p_Blink = v27;
                    v24 = SOCKADDR_SIZE(*(_WORD *)(v23 + 24));
                    LODWORD(v40) = 0;
                    LODWORD(v39) = 0;
                    LODWORD(v38) = 0;
                    LODWORD(v37) = 10;
                    LODWORD(Processb) = v24;
                    *(_DWORD *)portb = v24;
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      (const GUID *)&p_Blink,
                      v27,
                      *(_QWORD *)portb,
                      &a,
                      Processb,
                      &v47.sa_data[10],
                      v37,
                      v38,
                      0LL,
                      v39,
                      v40);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 56));
            TcpDereferenceTimeWaitTcb(v27);
            v25 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &LockHandle);
            while ( *(_DWORD *)(v25 + 8) )
            {
              ;
            }
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v27 + 56));
            TcpDereferenceTimeWaitTcb(v27);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        HIWORD(v1) = HIWORD(v42);
        LOWORD(v1) = v42 + 1;
        v28 = (unsigned __int16)(v42 + 1) < (unsigned __int16)PartitionCount;
        v42 = v1;
      }
      while ( v28 );
      v0 = v41;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop((unsigned int *)TcpFailureTraceRingBuffer, v52);
      ExSystemTimeToLocalTime(&v52[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (unk_140236828 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v52[3].QuadPart));
        v29 = SOCKADDR_SIZE(v52[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v30,
          v29,
          v52[7].LowPart,
          v29,
          (__int64)v52,
          v30,
          (__int64)&v52[3].QuadPart + 4,
          v52[11].QuadPart,
          v52[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v52[11].QuadPart),
          v52[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
