/*
 * XREFs of TcpConnectionRundown @ 0x1C009F53C
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C009F390 (McGenControlCallbackV2.c)
 * Callees:
 *     TcpipEvaluateTlFilter @ 0x1C0020ED8 (TcpipEvaluateTlFilter.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     Template_pqbqbqq @ 0x1C011A3A8 (Template_pqbqbqq.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // al
  unsigned __int16 v1; // r14
  PRTL_DYNAMIC_HASH_TABLE *v2; // rbx
  __int64 p_Blink; // rdi
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rcx
  UCHAR v7; // al
  char v8; // dl
  int v9; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  _LIST_ENTRY **v11; // rdi
  int v12; // eax
  UCHAR v13; // al
  int v14; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  int v16; // eax
  UCHAR v17; // al
  int v18; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rdi
  KIRQL v21; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[28]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v25[28]; // [rsp+BCh] [rbp-4Ch] BYREF
  _QWORD v26[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v27[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v28[2]; // [rsp+F8h] [rbp-10h] BYREF

  if ( _InterlockedExchangeAdd(&TcpngStartedModules, 0) )
  {
    v0 = KfRaiseIrql(2u);
    v1 = 0;
    v21 = v0;
    if ( PartitionCount )
    {
      do
      {
        v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * v1);
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
        while ( 1 )
        {
          v10 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
          if ( !v10 )
            break;
          p_Blink = (__int64)&v10[-2].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v10[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
          {
            v4 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v24,
              *(__int128 **)v4,
              *(_DWORD *)(v4 + 8),
              *(_WORD *)(p_Blink + 112));
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
              (__int64)v25,
              *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
              *(_WORD *)(p_Blink + 114));
            v5 = dword_1C01C00E4;
            if ( dword_1C01C00E4 )
            {
              *(_WORD *)(p_Blink + 578) = *(_WORD *)(p_Blink + 578) & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                                                   *(_WORD *)(*(_QWORD *)(p_Blink + 16)
                                                                                            + 24LL),
                                                                                   ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24)
                                                                                                 + 8LL),
                                                                                   **(_QWORD **)(**(_QWORD **)(p_Blink + 24)
                                                                                               + 16LL),
                                                                                   *(_QWORD *)(*(_QWORD *)(p_Blink + 24)
                                                                                             + 16LL),
                                                                                   p_Blink + 112,
                                                                                   p_Blink + 114,
                                                                                   *(PEPROCESS *)(p_Blink + 600)) & 1) << 12);
              v5 = dword_1C01C00E4;
            }
            if ( v5 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              PsGetProcessId(*(PEPROCESS *)(p_Blink + 600));
              v6 = *(_QWORD *)(p_Blink + 16);
              v27[0] = p_Blink;
              v27[1] = 0LL;
              v7 = SOCKADDR_SIZE(*(_WORD *)(v6 + 24));
              Template_pqbqbqq(
                v9,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v27,
                p_Blink,
                v7,
                (__int64)v24,
                v7,
                (__int64)v25,
                *(_DWORD *)(p_Blink + 108),
                v8);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        while ( 1 )
        {
          v15 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
          if ( !v15 )
            break;
          v11 = &v15[-1].Linkage.Blink;
          _InterlockedAdd((volatile signed __int32 *)&v15[-1].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
          if ( (*((_BYTE *)v11 + 130) & 1) != 0 )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v11[9][1].Blink,
              (__int64)v24,
              (__int128 *)v11[10][1].Flink->Flink,
              (int)v11[10][1].Flink->Blink,
              *((_WORD *)v11 + 62));
            INETADDR_SETSOCKADDR(
              (__int16)v11[9][1].Blink,
              (__int64)v25,
              (__int128 *)(v11 + 13),
              *((_DWORD *)v11 + 30),
              *((_WORD *)v11 + 63));
            v12 = dword_1C01C00E4;
            if ( dword_1C01C00E4 )
            {
              *((_BYTE *)v11 + 131) ^= (*((_BYTE *)v11 + 131) ^ (4
                                                               * TcpipEvaluateTlFilter(
                                                                   (__int16)v11[9][1].Blink,
                                                                   (int)v11[10]->Blink->Flink->Flink,
                                                                   (__int64)v11[10][1].Flink->Flink,
                                                                   (__int64)(v11 + 13),
                                                                   (__int64)v11 + 124,
                                                                   (__int64)v11 + 126,
                                                                   (PEPROCESS)v11[11][3].Flink))) & 4;
              v12 = dword_1C01C00E4;
            }
            if ( v12 == 1
              && (!TcpipTraceFiltersExist || (*((_BYTE *)v11 + 131) & 4) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v28[0] = v11;
              v28[1] = 0LL;
              v13 = SOCKADDR_SIZE((ADDRESS_FAMILY)v11[9][1].Blink);
              Template_pqbqbqq(
                v14,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v28,
                (_DWORD)v11,
                v13,
                (__int64)v24,
                v13,
                (__int64)v25,
                3,
                0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
          TcpDereferenceSynTcb(v11);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
        RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        while ( 1 )
        {
          v19 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
          v20 = v19;
          if ( !v19 )
            break;
          _InterlockedAdd((volatile signed __int32 *)&v19[2].Signature, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v20[2].Linkage.Blink);
          if ( BYTE5(v20[2].Signature) )
          {
            INETADDR_SETSOCKADDR(
              (__int16)v20[2].Linkage.Flink[1].Blink,
              (__int64)v24,
              (__int128 *)v20[3].Linkage.Blink[1].Flink->Flink,
              (int)v20[3].Linkage.Blink[1].Flink->Blink,
              WORD1(v20[3].Linkage.Flink));
            INETADDR_SETSOCKADDR(
              (__int16)v20[2].Linkage.Flink[1].Blink,
              (__int64)v25,
              (__int128 *)&v20[3].Signature,
              (int)v20[4].Linkage.Blink,
              WORD2(v20[3].Linkage.Flink));
            v16 = dword_1C01C00E4;
            if ( dword_1C01C00E4 )
            {
              BYTE4(v20[2].Signature) = TcpipEvaluateTlFilter(
                                          (__int16)v20[2].Linkage.Flink[1].Blink,
                                          (int)v20[3].Linkage.Blink->Blink->Flink->Flink,
                                          (__int64)v20[3].Linkage.Blink[1].Flink->Flink,
                                          (__int64)&v20[3].Signature,
                                          (__int64)&v20[3].Linkage.Flink + 2,
                                          (__int64)&v20[3].Linkage.Flink + 4,
                                          0LL);
              v16 = dword_1C01C00E4;
            }
            if ( v16 == 1
              && (!TcpipTraceFiltersExist || BYTE4(v20[2].Signature))
              && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
            {
              v26[0] = v20;
              v26[1] = 0LL;
              v17 = SOCKADDR_SIZE((ADDRESS_FAMILY)v20[2].Linkage.Flink[1].Blink);
              Template_pqbqbqq(
                v18,
                (unsigned int)&TCP_CONNECTION_RUNDOWN,
                (unsigned int)v26,
                (_DWORD)v20,
                v17,
                (__int64)v24,
                v17,
                (__int64)v25,
                10,
                0);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v20[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v20);
          RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v2, &LockHandle);
        }
        RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        ++v1;
      }
      while ( v1 < (unsigned __int16)PartitionCount );
      v0 = v21;
    }
    KeLowerIrql(v0);
  }
}
