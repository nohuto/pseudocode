/*
 * XREFs of TcpConnectionRundown @ 0x140108F44
 * Callers:
 *     TcpipEtwCallback @ 0x14015B270 (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x14015EF80 (TcpDoTraceRundown.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     TcpipEvaluateTlFilter @ 0x14003F110 (TcpipEvaluateTlFilter.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer @ 0x1401098B4 (McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     NetioRingBufferPop @ 0x14010CBF0 (NetioRingBufferPop.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer @ 0x14015EB20 (McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  char ProcessId; // di
  _LIST_ENTRY *Blink; // rcx
  int v11; // ebx
  UCHAR v12; // al
  int v13; // edx
  __int64 v14; // rbx
  char v15; // al
  _LIST_ENTRY *v16; // rcx
  _LIST_ENTRY *v17; // rcx
  UCHAR v18; // al
  char v19; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v21; // rbx
  char v22; // dl
  _LIST_ENTRY *v23; // rcx
  UCHAR v24; // al
  __int64 v25; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // rbx
  bool v28; // cf
  UCHAR v29; // al
  int v30; // edx
  KIRQL v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+84h] [rbp-7Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v36[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+100h] [rbp+0h]
  __int128 p_Blink; // [rsp+108h] [rbp+8h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+118h] [rbp+18h] BYREF
  LARGE_INTEGER v40[12]; // [rsp+130h] [rbp+30h] BYREF

  memset(v36, 0, sizeof(v36));
  v37 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v40, 0, sizeof(v40));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    v31 = v0;
    LOWORD(v1) = 0;
    v32 = 0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (char *)PartitionTable;
        v3 = 192LL * (unsigned __int16)v1;
        v4 = *(_QWORD *)((char *)PartitionTable + v3);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
        while ( *(_DWORD *)(v4 + 8) )
          ;
        RtlInitWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        for ( i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
              i;
              i = RtlWeaklyEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator) )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)&i[-2].Linkage.Blink) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&i[-2]);
          if ( ((__int64)i[3].Linkage.Flink & 2) != 0 )
          {
            Flink = i[-1].Linkage.Blink->Flink[1].Flink;
            INETADDR_SETSOCKADDR(
              (__int16)i[-1].Linkage.Flink[1].Blink,
              (__int64)v36,
              (__int128 *)Flink->Flink,
              (int)Flink->Blink,
              WORD2(i[2].Signature));
            INETADDR_SETSOCKADDR(
              (__int16)i[-1].Linkage.Flink[1].Blink,
              (__int64)&v36[1] + 12,
              (__int128 *)i[-1].Linkage.Blink[1].Flink,
              (int)i[-1].Linkage.Blink->Blink,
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
                  if ( (byte_140236821 & 4) != 0 )
                  {
                    ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)i[33].Linkage.Blink);
                    Blink = i[33].Linkage.Blink;
                    v11 = LOBYTE(i[31].Linkage.Flink) >> 7;
                    p_Blink = (unsigned __int64)&i[-2];
                    PsGetProcessStartKey(Blink);
                    v12 = SOCKADDR_SIZE((ADDRESS_FAMILY)i[-1].Linkage.Flink[1].Blink);
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v13,
                      (unsigned int)&p_Blink,
                      (_DWORD)i - 48,
                      v12,
                      (__int64)v36,
                      v12,
                      (__int64)&v36[1] + 12,
                      i[2].Signature,
                      ProcessId,
                      v13,
                      1,
                      v11);
                  }
                }
              }
            }
            TcpTraceConnectionSummary(&i[-2]);
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2]);
            v14 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v14, &LockHandle);
            while ( *(_DWORD *)(v14 + 8) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&i[-2]);
            TcpDereferenceTcb((__int64)&i[-2]);
            v6 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
            while ( *(_DWORD *)(v6 + 8) )
              ;
          }
        }
        RtlEndWeakEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)&v2[v3 + 8], &Enumerator);
        RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
        while ( 1 )
        {
          v20 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 120LL), &Enumerator);
          v21 = v20;
          if ( !v20 )
            break;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v20[-1].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v21[-1].Linkage.Blink);
          if ( (BYTE2(v21[5].Linkage.Flink) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v21[2].Linkage.Blink[1].Blink,
              (__int64)v36,
              **(__int128 ***)(v21[2].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v21[2].Signature + 16) + 8LL),
              WORD2(v21[4].Signature));
            INETADDR_SETSOCKADDR(
              (__int16)v21[2].Linkage.Blink[1].Blink,
              (__int64)&v36[1] + 12,
              (__int128 *)&v21[4],
              v21[4].Signature,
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
                  if ( (byte_140236821 & 4) != 0 )
                  {
                    v16 = v21[3].Linkage.Flink[3].Blink;
                    if ( v16 )
                      PsGetProcessStartKey(v16);
                    v17 = v21[2].Linkage.Blink;
                    p_Blink = (unsigned __int64)&v21[-1].Linkage.Blink;
                    v18 = SOCKADDR_SIZE((ADDRESS_FAMILY)v17[1].Blink);
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v18,
                      (unsigned int)&p_Blink,
                      (_DWORD)v21 - 16,
                      v18,
                      (__int64)v36,
                      v18,
                      (__int64)&v36[1] + 12,
                      3,
                      0,
                      v19,
                      0,
                      0);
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
          v27 = v26;
          if ( !v26 )
            break;
          if ( _InterlockedIncrement64((volatile signed __int64 *)&v26[2].Signature) <= 1 )
            __fastfail(0xEu);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v27[2].Linkage.Blink);
          if ( BYTE1(v27[3].Linkage.Flink) )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v27[2].Linkage.Flink[1].Blink,
              (__int64)v36,
              **(__int128 ***)(v27[3].Signature + 16),
              *(_DWORD *)(*(_QWORD *)(v27[3].Signature + 16) + 8LL),
              HIWORD(v27[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v27[2].Linkage.Flink[1].Blink,
              (__int64)&v36[1] + 12,
              (__int128 *)&v27[4],
              HIDWORD(v27[4].Signature),
              (__int16)v27[3].Linkage.Blink);
            if ( dword_14022C424 )
            {
              v22 = LOBYTE(v27[3].Linkage.Flink) ^ (TcpipEvaluateTlFilter(
                                                      (__int16)v27[2].Linkage.Flink[1].Blink,
                                                      ***(_DWORD ***)(v27[3].Signature + 8),
                                                      **(_QWORD **)(v27[3].Signature + 16),
                                                      (__int64)&v27[4],
                                                      (__int64)&v27[3].Linkage.Flink + 6,
                                                      (__int64)&v27[3].Linkage.Blink,
                                                      0LL) ^ LOBYTE(v27[3].Linkage.Flink)) & 1;
              LOBYTE(v27[3].Linkage.Flink) = v22;
              if ( dword_14022C424 )
              {
                if ( !TcpipTraceFiltersExist || (v22 & 1) != 0 )
                {
                  p_Blink = 0LL;
                  if ( (byte_140236821 & 4) != 0 )
                  {
                    v23 = v27[2].Linkage.Flink;
                    *(_QWORD *)&p_Blink = v27;
                    v24 = SOCKADDR_SIZE((ADDRESS_FAMILY)v23[1].Blink);
                    McTemplateK0pqbr1qbr3qqxqq_EtwWriteTransfer(
                      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      (unsigned int)&p_Blink,
                      (_DWORD)v27,
                      v24,
                      (__int64)v36,
                      v24,
                      (__int64)&v36[1] + 12,
                      10,
                      0,
                      0,
                      0,
                      0);
                  }
                }
              }
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v27[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v27);
            v25 = *(_QWORD *)&v2[v3];
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v25, &LockHandle);
            while ( *(_DWORD *)(v25 + 8) )
              ;
          }
          else
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v27[2].Linkage.Blink);
            TcpDereferenceTimeWaitTcb((volatile signed __int64 *)v27);
            RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)&v2[v3], &LockHandle);
          }
        }
        RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)&v2[v3 + 8] + 40LL), &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        HIWORD(v1) = HIWORD(v32);
        LOWORD(v1) = v32 + 1;
        v28 = (unsigned __int16)(v32 + 1) < (unsigned __int16)PartitionCount;
        v32 = v1;
      }
      while ( v28 );
      v0 = v31;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop(TcpFailureTraceRingBuffer, v40);
      ExSystemTimeToLocalTime(&v40[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( (byte_140236828 & 0x20) != 0 )
      {
        SOCKADDR_SIZE(WORD2(v40[3].QuadPart));
        v29 = SOCKADDR_SIZE(v40[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          v30,
          v29,
          v40[7].LowPart,
          v29,
          (__int64)v40,
          v30,
          (__int64)&v40[3].QuadPart + 4,
          v40[11].QuadPart,
          v40[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v40[11].QuadPart),
          v40[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
