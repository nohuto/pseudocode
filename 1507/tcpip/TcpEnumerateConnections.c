/*
 * XREFs of TcpEnumerateConnections @ 0x1C007BD18
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C007BB54 (TcpEnumerateConnectionType.c)
 * Callees:
 *     Ipv6UnicastAddressScope @ 0x1C003AC00 (Ipv6UnicastAddressScope.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     CarReleaseCacheAwareReference @ 0x1C00543CC (CarReleaseCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     RtlAcquireScalableWriteLock @ 0x1C008C2F4 (RtlAcquireScalableWriteLock.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00B09BC (TcpCleanupTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 */

__int64 __fastcall TcpEnumerateConnections(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // r15
  __int64 v7; // rbx
  KIRQL v9; // si
  __int64 v10; // r13
  bool v11; // cf
  unsigned __int16 v12; // ax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rbx
  PKSPIN_LOCK *v15; // r14
  PKSPIN_LOCK v16; // rbx
  int v17; // edx
  _DWORD *v18; // rcx
  __int16 v19; // r10
  _LIST_ENTRY *Flink; // rcx
  int Blink; // eax
  _LIST_ENTRY *v22; // r11
  __int64 v23; // r8
  _LIST_ENTRY *v24; // rcx
  __int16 v25; // dx
  int v26; // eax
  _LIST_ENTRY *v27; // r9
  __int64 v28; // r8
  _LIST_ENTRY *v29; // rcx
  int v30; // edx
  PKSPIN_LOCK v31; // rbx
  int v32; // edx
  _DWORD *v33; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v34; // rax
  _LIST_ENTRY **p_Blink; // rbx
  KIRQL v36; // al
  KIRQL v37; // si
  _LIST_ENTRY *v38; // r9
  PKSPIN_LOCK v39; // rbx
  int v40; // edx
  _DWORD *v41; // rcx
  _WORD *v42; // rdx
  _LIST_ENTRY v43; // xmm0
  __int128 *v44; // rcx
  int v45; // ecx
  __int64 v46; // rdx
  _LIST_ENTRY v47; // xmm0
  __int128 *v48; // rcx
  int v49; // ecx
  KIRQL v50; // r15
  _LIST_ENTRY *v51; // r8
  __int16 v52; // r10
  _LIST_ENTRY *v53; // rdx
  int v54; // ecx
  _LIST_ENTRY *v55; // r11
  __int64 v56; // r9
  int v57; // r11d
  __int16 v58; // dx
  int v59; // eax
  __int64 v60; // r9
  PKSPIN_LOCK v61; // rbx
  int v62; // edx
  _DWORD *v63; // rcx
  PKSPIN_LOCK v64; // rbx
  int v65; // edx
  _DWORD *v66; // rcx
  const IN6_ADDR *v67; // r10
  _LIST_ENTRY v68; // xmm0
  BOOLEAN v69; // al
  int v70; // r8d
  __int64 v71; // r9
  IN6_ADDR *v72; // r10
  IN6_ADDR v73; // xmm0
  int v74; // r8d
  __int64 v75; // r9
  char v77; // al
  char v78; // al
  _LIST_ENTRY **v79; // rbx
  KIRQL v80; // si
  _LIST_ENTRY *v81; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v82; // rcx
  unsigned __int16 v83; // [rsp+30h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-61h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+60h] [rbp-49h] BYREF
  _LIST_ENTRY v88; // [rsp+88h] [rbp-21h] BYREF
  _LIST_ENTRY v89; // [rsp+98h] [rbp-11h] BYREF

  v6 = a4;
  v7 = a1;
  v9 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1C01C68B0);
  v10 = *((_QWORD *)&TcpInetTransport + v7 + 59);
  if ( v10 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 16), 1);
  _InterlockedDecrement(dword_1C01C68B8);
  KeLowerIrql(v9);
  if ( !v10 )
    return 0LL;
  v11 = PartitionCount != 0;
  v12 = 0;
  while ( 2 )
  {
    v83 = v12;
    if ( !v11 )
    {
      if ( CarReleaseCacheAwareReference(*(_QWORD *)(v10 + 16)) )
        InetCleanupAf(v10);
      return 0LL;
    }
    v15 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * v12);
    v16 = *v15;
    KeAcquireInStackQueuedSpinLock(*v15, &LockHandle);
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
      v6 = a4;
    }
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1], &Enumerator);
    while ( 1 )
    {
      v34 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1], &Enumerator);
      if ( !v34 )
        break;
      if ( *a6 == a5 )
      {
        v82 = (_RTL_DYNAMIC_HASH_TABLE *)v15[1];
        goto LABEL_175;
      }
      p_Blink = &v34[-2].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&v34[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_Blink);
      v37 = v36;
      if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 && (v38 = p_Blink[2], v38 == (_LIST_ENTRY *)v10) )
      {
        v19 = *((_WORD *)p_Blink + 56);
        Flink = p_Blink[3]->Flink[1].Flink;
        Blink = (int)Flink->Blink;
        v22 = Flink->Flink;
        v23 = a2 + 56LL * (unsigned int)*a6;
        if ( LOWORD(v38[1].Blink) == 23 )
        {
          *(_WORD *)(v23 + 2) = v19;
          v42 = (_WORD *)(v23 + 8);
          *(_WORD *)v23 = 23;
          *(_DWORD *)(v23 + 4) = 0;
          v43 = *v22;
          *(_DWORD *)(v23 + 24) = Blink;
          *(_LIST_ENTRY *)(v23 + 8) = v43;
          if ( *(_BYTE *)(v23 + 8) == 0xFF )
          {
            v45 = *(_BYTE *)(v23 + 9) & 0xF;
          }
          else
          {
            v44 = (__int128 *)(v23 + 8);
            if ( ((unsigned __int8)v42 & 1) != 0 )
            {
              v89 = v43;
              v44 = (__int128 *)&v89;
            }
            if ( (*(_BYTE *)v44 != 0xFE || (*((_BYTE *)v44 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v44
               || *((_WORD *)v44 + 1)
               || *((_WORD *)v44 + 2)
               || *((_WORD *)v44 + 3)
               || *((_WORD *)v44 + 4)
               || *((_WORD *)v44 + 5)
               || *((_WORD *)v44 + 6)
               || *((_WORD *)v44 + 7) != 256) )
            {
              if ( *(_BYTE *)v44 != 0xFE || (v77 = *((_BYTE *)v44 + 1), v45 = 5, (v77 & 0xC0) != 0xC0) )
                v45 = 14;
            }
            else
            {
              v45 = 2;
            }
          }
          if ( !*v42
            && !*(_WORD *)(v23 + 10)
            && !*(_WORD *)(v23 + 12)
            && !*(_WORD *)(v23 + 14)
            && !*(_WORD *)(v23 + 16)
            && !*(_WORD *)(v23 + 18)
            && !*(_WORD *)(v23 + 20)
            && *(_WORD *)(v23 + 22) == 256
            || v45 == 14 )
          {
            *(_DWORD *)(v23 + 24) = 0;
          }
          if ( *(_DWORD *)(v23 + 24) >> 28 == v45 )
            *(_DWORD *)(v23 + 24) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v23 + 4) = v22->Flink;
          *(_WORD *)v23 = 2;
          *(_WORD *)(v23 + 2) = v19;
          *(_QWORD *)(v23 + 8) = 0LL;
        }
        v24 = p_Blink[3];
        v25 = *((_WORD *)p_Blink + 57);
        v26 = (int)v24->Blink;
        v27 = v24[1].Flink;
        v28 = 56LL * (unsigned int)*a6;
        if ( LOWORD(p_Blink[2][1].Blink) == 23 )
        {
          *(_WORD *)(v28 + a2 + 30) = v25;
          *(_WORD *)(v28 + a2 + 28) = 23;
          v46 = v28 + a2 + 36;
          *(_DWORD *)(v28 + a2 + 32) = 0;
          v47 = *v27;
          *(_DWORD *)(v28 + a2 + 52) = v26;
          *(_LIST_ENTRY *)v46 = v47;
          if ( *(_BYTE *)v46 == 0xFF )
          {
            v49 = *(_BYTE *)(v46 + 1) & 0xF;
          }
          else
          {
            v48 = (__int128 *)(v28 + a2 + 36);
            if ( (v46 & 1) != 0 )
            {
              v88 = v47;
              v48 = (__int128 *)&v88;
            }
            if ( (*(_BYTE *)v48 != 0xFE || (*((_BYTE *)v48 + 1) & 0xC0) != 0x80)
              && (*(_WORD *)v48
               || *((_WORD *)v48 + 1)
               || *((_WORD *)v48 + 2)
               || *((_WORD *)v48 + 3)
               || *((_WORD *)v48 + 4)
               || *((_WORD *)v48 + 5)
               || *((_WORD *)v48 + 6)
               || *((_WORD *)v48 + 7) != 256) )
            {
              if ( *(_BYTE *)v48 != 0xFE || (v78 = *((_BYTE *)v48 + 1), v49 = 5, (v78 & 0xC0) != 0xC0) )
                v49 = 14;
            }
            else
            {
              v49 = 2;
            }
          }
          if ( !*(_WORD *)v46
            && !*(_WORD *)(v46 + 2)
            && !*(_WORD *)(v46 + 4)
            && !*(_WORD *)(v46 + 6)
            && !*(_WORD *)(v46 + 8)
            && !*(_WORD *)(v46 + 10)
            && !*(_WORD *)(v46 + 12)
            && *(_WORD *)(v46 + 14) == 256
            || v49 == 14 )
          {
            *(_DWORD *)(v28 + a2 + 52) = 0;
          }
          if ( *(_DWORD *)(v28 + a2 + 52) >> 28 == v49 )
            *(_DWORD *)(v28 + a2 + 52) &= 0xFFFFFFFu;
        }
        else
        {
          *(_DWORD *)(v28 + a2 + 32) = v27->Flink;
          *(_WORD *)(v28 + a2 + 28) = 2;
          *(_WORD *)(v28 + a2 + 30) = v25;
          *(_QWORD *)(v28 + a2 + 36) = 0LL;
        }
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = ((_BYTE)p_Blink[71] & 4) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = ((_BYTE)p_Blink[71] & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = (*((_DWORD *)p_Blink + 145) & 0x8000) != 0;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)p_Blink + 576);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)p_Blink + 577);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)p_Blink[75]);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = p_Blink[77];
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = p_Blink[78];
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( v6 )
        {
          *(_BYTE *)(v6 + 16LL * (unsigned int)*a6 + 4) = (~*((_BYTE *)p_Blink + 568) & 0x40) != 0;
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6) = *((_DWORD *)p_Blink + 27) + 1;
          v29 = p_Blink[84];
          if ( v29 && ((__int64)v29[5].Flink & 2) == 0 )
            v30 = (int)v29[1].Flink;
          else
            v30 = 0;
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6 + 8) = v30;
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)p_Blink + 133) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v37);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
          }
          else
          {
            p_Blink[60] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 60);
          }
        }
        ++*a6;
        v31 = *v15;
        KeAcquireInStackQueuedSpinLock(*v15, &LockHandle);
        v32 = 0;
        if ( *((int *)v31 + 2) >= 0 )
        {
          v33 = v31 + 8;
          do
          {
            while ( *v33 )
              ;
            ++v32;
            v33 += 16;
          }
          while ( v32 <= *((_DWORD *)v31 + 2) );
LABEL_32:
          v6 = a4;
        }
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)p_Blink, v36);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Blink + 26, 0xFFFFFFFF) == 1 )
        {
          if ( (*((_DWORD *)p_Blink + 29) & 1) != 0 && KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 60);
          }
          else
          {
            p_Blink[60] = 0LL;
            TcpCleanupTcbWorkQueueRoutine(p_Blink + 60);
          }
        }
        v39 = *v15;
        KeAcquireInStackQueuedSpinLock(*v15, &LockHandle);
        v40 = 0;
        if ( *((int *)v39 + 2) >= 0 )
        {
          v41 = v39 + 8;
          do
          {
            while ( *v41 )
              ;
            ++v40;
            v41 += 16;
          }
          while ( v40 <= *((_DWORD *)v39 + 2) );
          goto LABEL_32;
        }
      }
    }
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1], &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 3, &Enumerator);
    for ( i = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 3, &Enumerator);
          i;
          i = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 3, &Enumerator) )
    {
      if ( *a6 == a5 )
      {
        v82 = (_RTL_DYNAMIC_HASH_TABLE *)(v15[1] + 15);
        goto LABEL_175;
      }
      v79 = &i[-1].Linkage.Blink;
      _InterlockedAdd((volatile signed __int32 *)&i[-1].Signature, 1u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v80 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v79);
      if ( (*((_BYTE *)v79 + 130) & 1) != 0 && (v81 = v79[9], v81 == (_LIST_ENTRY *)v10) )
      {
        INETADDR_SETSOCKADDR(
          LOWORD(v81[1].Blink),
          a2 + 56 * *a6,
          v79[10][1].Flink->Flink,
          v79[10][1].Flink->Blink,
          *((_WORD *)v79 + 62));
        INETADDR_SETSOCKADDR(
          LOWORD(v79[9][1].Blink),
          56 * *a6 + a2 + 28,
          (_DWORD)v79 + 104,
          *((_DWORD *)v79 + 30),
          *((_WORD *)v79 + 63));
        if ( a3 )
        {
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3) = (*((_BYTE *)v79 + 130) & 0x10) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 1) = (*((_BYTE *)v79 + 130) & 0x20) != 0;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 2) = *((_BYTE *)v79 + 130) >> 7;
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 4) = *((unsigned __int8 *)v79 + 159);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 8) = *((unsigned __int8 *)v79 + 158);
          *(_DWORD *)(32LL * (unsigned int)*a6 + a3 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v79[11][3].Flink);
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 24) = 0LL;
          *(_QWORD *)(32LL * (unsigned int)*a6 + a3 + 16) = 0LL;
          *(_BYTE *)(32LL * (unsigned int)*a6 + a3 + 3) = 0;
        }
        if ( v6 )
        {
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6) = 4;
          *(_BYTE *)(v6 + 16LL * (unsigned int)*a6 + 4) = 0;
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6 + 8) = 0;
          *(_DWORD *)(v6 + 16LL * (unsigned int)*a6 + 12) = (int)(*((_DWORD *)v79 + 41) << 8) >> 8;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v79, v80);
        TcpDereferenceSynTcb(v79);
        ++*a6;
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v79, v80);
        TcpDereferenceSynTcb(v79);
      }
      RtlAcquireScalableWriteLock(*v15, &LockHandle);
    }
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 3, &Enumerator);
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 1, &Enumerator);
    v14 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 1, &Enumerator);
    if ( !v14 )
    {
LABEL_8:
      RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v12 = v83 + 1;
      v11 = (unsigned __int16)(v83 + 1) < (unsigned __int16)PartitionCount;
      continue;
    }
    break;
  }
  while ( *a6 != a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)&v14[2].Signature, 1u);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v14[2].Linkage.Blink);
    if ( BYTE5(v14[2].Signature) && (v51 = v14[2].Linkage.Flink, v51 == (_LIST_ENTRY *)v10) )
    {
      v52 = WORD1(v14[3].Linkage.Flink);
      v53 = v14[3].Linkage.Blink[1].Flink;
      v54 = (int)v53->Blink;
      v55 = v53->Flink;
      v56 = a2 + 56LL * (unsigned int)*a6;
      if ( LOWORD(v51[1].Blink) == 23 )
      {
        *(_WORD *)(v56 + 2) = v52;
        v67 = (const IN6_ADDR *)(v56 + 8);
        *(_WORD *)v56 = 23;
        *(_DWORD *)(v56 + 4) = 0;
        v68 = *v55;
        *(_DWORD *)(v56 + 24) = v54;
        *(_LIST_ENTRY *)(v56 + 8) = v68;
        if ( *(_BYTE *)(v56 + 8) != 0xFF )
          Ipv6UnicastAddressScope((__int128 *)(v56 + 8));
        v69 = IN6_IS_ADDR_LOOPBACK(v67);
        v57 = 0;
        if ( v69 || v70 == 14 )
          *(_DWORD *)(v71 + 24) = 0;
        if ( *(_DWORD *)(v71 + 24) >> 28 == v70 )
          *(_DWORD *)(v71 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v56 + 4) = v55->Flink;
        *(_WORD *)v56 = 2;
        v57 = 0;
        *(_WORD *)(v56 + 2) = v52;
        *(_QWORD *)(v56 + 8) = 0LL;
      }
      v58 = WORD2(v14[3].Linkage.Flink);
      v59 = (int)v14[4].Linkage.Blink;
      v60 = 56LL * (unsigned int)*a6;
      if ( LOWORD(v14[2].Linkage.Flink[1].Blink) == 23 )
      {
        *(_WORD *)(v60 + a2 + 28) = 23;
        v72 = (IN6_ADDR *)(v60 + a2 + 36);
        *(_WORD *)(v60 + a2 + 30) = v58;
        *(_DWORD *)(v60 + a2 + 32) = 0;
        v73 = *(IN6_ADDR *)&v14[3].Signature;
        *(_DWORD *)(v60 + a2 + 52) = v59;
        *v72 = v73;
        if ( v72->u.Byte[0] != 0xFF )
          Ipv6UnicastAddressScope((__int128 *)(v60 + a2 + 36));
        if ( IN6_IS_ADDR_LOOPBACK(v72) || v74 == 14 )
          *(_DWORD *)(v75 + a2 + 52) = v57;
        if ( *(_DWORD *)(v75 + a2 + 52) >> 28 == v74 )
          *(_DWORD *)(v75 + a2 + 52) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v60 + a2 + 32) = v14[3].Signature;
        *(_WORD *)(v60 + a2 + 28) = 2;
        *(_WORD *)(v60 + a2 + 30) = v58;
        *(_QWORD *)(v60 + a2 + 36) = 0LL;
      }
      if ( a3 )
      {
        memset((void *)(a3 + 32LL * (unsigned int)*a6), 0, 0x20uLL);
        v57 = 0;
      }
      if ( a4 )
      {
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6) = 11;
        *(_BYTE *)(a4 + 16LL * (unsigned int)*a6 + 4) = v57;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 8) = v57;
        *(_DWORD *)(a4 + 16LL * (unsigned int)*a6 + 12) = 6;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)&v14[2].Linkage.Blink, v50);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v14[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v14);
      ++*a6;
      v61 = *v15;
      KeAcquireInStackQueuedSpinLock(*v15, &LockHandle);
      v62 = 0;
      if ( *((int *)v61 + 2) >= 0 )
      {
        v63 = v61 + 8;
        do
        {
          while ( *v63 )
            ;
          ++v62;
          v63 += 16;
        }
        while ( v62 <= *((_DWORD *)v61 + 2) );
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&v14[2].Linkage.Blink, v50);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v14[2].Signature, 0xFFFFFFFF) == 1 )
        TcpCleanupTimeWaitTcb(v14);
      v64 = *v15;
      KeAcquireInStackQueuedSpinLock(*v15, &LockHandle);
      v65 = 0;
      if ( *((int *)v64 + 2) >= 0 )
      {
        v66 = v64 + 8;
        do
        {
          while ( *v66 )
            ;
          ++v65;
          v66 += 16;
        }
        while ( v65 <= *((_DWORD *)v64 + 2) );
      }
    }
    v14 = RtlWeaklyEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v15[1] + 1, &Enumerator);
    if ( !v14 )
    {
      v6 = a4;
      goto LABEL_8;
    }
  }
  v82 = (_RTL_DYNAMIC_HASH_TABLE *)(v15[1] + 5);
LABEL_175:
  RtlEndWeakEnumerationHashTable(v82, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  InetDereferenceAf(v10);
  return 261LL;
}
