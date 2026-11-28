/*
 * XREFs of TcpMatchReceive @ 0x14000B400
 * Callers:
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 * Callees:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpComputeHashKey @ 0x14003CD20 (TcpComputeHashKey.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1400E1780 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x14015E798 (LookupEndpointFromPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  _QWORD *v7; // rbx
  __int64 v9; // rax
  ULONG_PTR v10; // r13
  int v11; // ecx
  char v12; // r12
  __int16 v13; // si
  PKSPIN_LOCK *PartitionFromKey; // r15
  PKSPIN_LOCK v15; // rdi
  __int64 v16; // rax
  _RTL_DYNAMIC_HASH_TABLE *v17; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v20; // rdi
  _LIST_ENTRY *Blink; // r8
  _LIST_ENTRY **v22; // rcx
  _LIST_ENTRY *Flink; // rdx
  bool v24; // al
  _QWORD *v25; // rsi
  __int16 v26; // si
  PKSPIN_LOCK v27; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v28; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  __int64 v30; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v31; // rdi
  ULONG_PTR v32; // r13
  __int16 v33; // si
  PKSPIN_LOCK v34; // rdi
  __int64 v35; // rax
  PKSPIN_LOCK v36; // rdi
  unsigned int v37; // esi
  __int64 CompartmentUnderLock; // rsi
  unsigned __int64 v39; // rdi
  struct _KSPIN_LOCK_QUEUE *volatile Next; // r13
  __int64 v41; // rsi
  __int64 v42; // rdi
  __int64 v43; // r12
  __int64 v44; // r15
  unsigned __int8 v45; // si
  unsigned __int64 v46; // r13
  __int64 v47; // rax
  unsigned __int64 v48; // rdi
  struct _EX_RUNDOWN_REF *v49; // r13
  __int64 v50; // rdx
  __int64 v51; // rdi
  __int64 v52; // rsi
  int v53; // eax
  __int16 v54; // si
  __int64 v55; // r9
  int v56; // eax
  __int64 v57; // rdi
  __int64 v58; // r9
  ULONG_PTR v59; // rsi
  ULONG_PTR v60; // rax
  _QWORD *v61; // rdi
  _DWORD *v62; // rsi
  PKSPIN_LOCK v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rdi
  __int64 v66; // rsi
  __int64 v67; // r8
  int v68; // edi
  int v69; // eax
  __int64 v70; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v71; // r13
  _QWORD *v72; // r15
  __int64 v73; // rdi
  __int16 v74; // r10
  __int16 v75; // r9
  unsigned int v76; // r8d
  __int16 v77; // ax
  unsigned int v78; // edx
  int v79; // eax
  int v80; // esi
  __int64 v81; // rax
  ULONG v82; // edi
  struct _NET_BUFFER *v83; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 v85; // si
  PKSPIN_LOCK v86; // rdi
  _DWORD *v87; // r13
  PKSPIN_LOCK v88; // rdi
  unsigned int v89; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v91; // r9
  __int64 v92; // rcx
  char *v93; // rdi
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int16 v97; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+40h] [rbp-C0h]
  __int64 v100; // [rsp+48h] [rbp-B8h]
  char v101; // [rsp+60h] [rbp-A0h]
  char v102; // [rsp+61h] [rbp-9Fh]
  unsigned __int16 v103; // [rsp+68h] [rbp-98h] BYREF
  __int16 v104; // [rsp+70h] [rbp-90h]
  __int16 v105; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  __int64 v107; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v108; // [rsp+90h] [rbp-70h] BYREF
  __int64 v109; // [rsp+98h] [rbp-68h]
  _DWORD *v110; // [rsp+A0h] [rbp-60h]
  _QWORD *v111; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK *v112; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v114; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  char v116; // [rsp+180h] [rbp+80h]

  v7 = a2;
  memset(&Context, 0, sizeof(Context));
  LOBYTE(v105) = 0;
  v101 = 0;
  memset(&v114, 0, sizeof(v114));
  v9 = a2[1];
  v10 = a2[11];
  v108 = a2;
  v11 = *(_DWORD *)(v9 + 216);
  v110 = a4;
  v111 = a3;
  v104 = a5;
  Signature = v10;
  if ( (_BYTE)v11 != 1 )
    goto LABEL_2;
  if ( (v11 & 0x3200) != 0 )
  {
    v102 = 1;
  }
  else
  {
    if ( (v11 & 0xD00) == 0 )
    {
LABEL_2:
      v102 = 1;
      goto LABEL_3;
    }
    v101 = 1;
    v102 = 0;
  }
  if ( (a7 & 2) != 0 || *(_DWORD *)(a1 + 204) != 1 )
  {
    v103 = a6;
    v105 = a5;
    v64 = a2[4];
    v65 = v7[3];
    v66 = *(_QWORD *)(v64 + 48);
    if ( !v66 )
      LODWORD(v66) = RtlComputeToeplitzHash(
                       &TcpToeplitzHashContext,
                       **(_QWORD **)(v64 + 16),
                       *(unsigned __int16 *)(a1 + 72),
                       *(unsigned __int16 *)(a1 + 72));
    v67 = *(unsigned __int16 *)(a1 + 72);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v68 = v66 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, v65, v67, 0LL);
      v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103, 2LL, 32LL);
      v70 = 34LL;
    }
    else
    {
      v68 = v66 ^ RtlComputeToeplitzHash(&TcpToeplitzHashContext, v65, v67, 0LL);
      v69 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103, 2LL, 8LL);
      v70 = 10LL;
    }
    v101 = 0;
    v10 = v68 ^ v69 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v105, 2LL, v70) | 0x80000000LL;
    LOBYTE(v105) = 0;
    Signature = v10;
    goto LABEL_2;
  }
  LOBYTE(v105) = 1;
LABEL_3:
  v12 = a7 & 2;
  v116 = a7 & 2;
LABEL_4:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v13 = PartitionCount;
          PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(v10);
          v112 = PartitionFromKey;
          memset(&LockHandle, 0, sizeof(LockHandle));
          v15 = *PartitionFromKey;
          _InterlockedIncrement((volatile signed __int32 *)*PartitionFromKey + 2);
          if ( !KeTestSpinLock(v15) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v15 + 2);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( v13 != PartitionCount )
          {
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)*PartitionFromKey + 2);
              v26 = PartitionCount;
              PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(v10);
              memset(&LockHandle, 0, sizeof(LockHandle));
              v27 = *PartitionFromKey;
              _InterlockedIncrement((volatile signed __int32 *)*PartitionFromKey + 2);
              if ( !KeTestSpinLock(v27) )
              {
                _InterlockedDecrement((volatile signed __int32 *)v27 + 2);
                KeAcquireInStackQueuedSpinLockAtDpcLevel(v27, &LockHandle);
                _InterlockedIncrement((volatile signed __int32 *)v27 + 2);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            while ( v26 != PartitionCount );
            v112 = PartitionFromKey;
          }
          v16 = 2LL;
          if ( !v101 )
            v16 = 1LL;
          v17 = (_RTL_DYNAMIC_HASH_TABLE *)PartitionFromKey[v16];
          *(_OWORD *)&Context.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable(v17, Signature, &Context); i; i = RtlGetNextEntryHashTable(v17, &Context) )
          {
            v19 = 48LL;
            if ( v101 )
              v19 = 72LL;
            v20 = &i[v19 / 0xFFFFFFFFFFFFFFE8uLL];
            if ( HIWORD(i[v19 / 0xFFFFFFFFFFFFFFE8uLL + 4].Signature) == a6
              && WORD2(v20[4].Signature) == v104
              && v20[1].Linkage.Flink == (_LIST_ENTRY *)a1 )
            {
              Blink = v20[1].Linkage.Blink;
              if ( Blink->Flink[1].Flink == *(_LIST_ENTRY **)(v7[4] + 16LL) )
              {
                v22 = (_LIST_ENTRY **)v7[3];
                Flink = Blink[1].Flink;
                if ( *(_WORD *)(a1 + 24) == 23 )
                  v24 = Flink->Blink == v22[1] && Flink->Flink == *v22;
                else
                  v24 = LODWORD(Flink->Flink) == *(_DWORD *)v22;
                if ( v24 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)&v20->Linkage.Blink) <= 1 )
                    __fastfail(0xEu);
                  _InterlockedDecrement((volatile signed __int32 *)*PartitionFromKey + 2);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
                  if ( ((__int64)v20[5].Linkage.Flink & 2) != 0 )
                  {
                    v25 = v111;
                    TcpTcbReceive(a1, v20, &v108, v111, v110, 0LL);
                    goto LABEL_23;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
                  TcpDereferenceTcb(v20);
                  v10 = Signature;
                  goto LABEL_4;
                }
              }
            }
          }
          if ( v17[3].NumEntries )
          {
            *(_OWORD *)&Context.ChainHead = 0LL;
            for ( j = RtlLookupEntryHashTable(v17 + 3, Signature, &Context);
                  ;
                  j = RtlGetNextEntryHashTable(v17 + 3, &Context) )
            {
              if ( !j )
                goto LABEL_38;
              v92 = 16LL;
              if ( v101 )
                v92 = 40LL;
              v93 = (char *)j - v92;
              if ( *(_WORD *)((char *)&j[5].Linkage.Blink - v92 + 6) == a6
                && *((_WORD *)v93 + 66) == v104
                && *((_QWORD *)v93 + 9) == a1
                && *(_QWORD *)(*((_QWORD *)v93 + 10) + 16LL) == *(_QWORD *)(v7[4] + 16LL)
                && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v93 + 112, v7[3], v91) )
              {
                break;
              }
            }
            if ( _InterlockedIncrement64((volatile signed __int64 *)v93 + 1) <= 1 )
              __fastfail(0xEu);
            _InterlockedDecrement((volatile signed __int32 *)*PartitionFromKey + 2);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v93);
            if ( (v93[138] & 1) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v93);
              TcpDereferenceSynTcb(v93);
              v10 = Signature;
              continue;
            }
            v25 = v111;
            TcpSynTcbReceive(a1, v93, &v108, v111, v110);
            goto LABEL_23;
          }
          break;
        }
LABEL_38:
        v28 = v17 + 1;
        *(_OWORD *)&Context.ChainHead = 0LL;
        for ( k = RtlLookupEntryHashTable(v17 + 1, Signature, &Context); ; k = RtlGetNextEntryHashTable(v28, &Context) )
        {
          v31 = k;
          if ( !k )
            goto LABEL_40;
          v71 = k;
          if ( v101 )
            v71 = k - 1;
          if ( LOWORD(v71[3].Linkage.Blink) == a6
            && HIWORD(v71[3].Linkage.Flink) == v104
            && v71[2].Linkage.Flink == (_LIST_ENTRY *)a1
            && *(_QWORD *)(v71[3].Signature + 16) == *(_QWORD *)(v7[4] + 16LL)
            && (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), &v71[4], v7[3], v30) )
          {
            break;
          }
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v71[2].Signature) <= 1 )
          __fastfail(0xEu);
        _InterlockedDecrement((volatile signed __int32 *)*PartitionFromKey + 2);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v71[2].Linkage.Blink);
        if ( !BYTE1(v71[3].Linkage.Flink) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v71[2].Linkage.Blink);
          TcpDereferenceTimeWaitTcb(v71);
          v10 = Signature;
          continue;
        }
        break;
      }
      v25 = v111;
      if ( !(unsigned __int8)TcpTimeWaitTcbReceive(a1, v71, &v108, v111) )
      {
LABEL_23:
        v7 = v108;
        if ( v108 != v25 )
        {
          v10 = Signature;
          continue;
        }
        return;
      }
      break;
    }
    v7 = v108;
    if ( v31 )
    {
      if ( !v12 )
        goto LABEL_105;
    }
    else
    {
LABEL_40:
      _InterlockedDecrement((volatile signed __int32 *)*PartitionFromKey + 2);
      if ( !v12 )
        goto LABEL_105;
      v32 = Signature;
      v33 = PartitionCount;
      v112 = (PKSPIN_LOCK *)TcpGetPartitionFromKey(Signature);
      PartitionFromKey = v112;
      v34 = *v112;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v112, &v114);
      while ( *((_DWORD *)v34 + 2) )
        ;
      if ( v33 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
          v85 = PartitionCount;
          v112 = (PKSPIN_LOCK *)TcpGetPartitionFromKey(v32);
          PartitionFromKey = v112;
          v86 = *v112;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*v112, &v114);
          while ( *((_DWORD *)v86 + 2) )
            ;
        }
        while ( v85 != PartitionCount );
      }
      if ( *((_DWORD *)PartitionFromKey + 36) == 2048 )
        *((_DWORD *)PartitionFromKey + 36) = *v110;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
    }
    v35 = v7[4];
    v36 = TcpCompartmentSet;
    LOBYTE(v103) = 0;
    LODWORD(v107) = 0;
    v37 = ***(_DWORD ***)(v35 + 8);
    if ( v37 == 1 )
    {
      CompartmentUnderLock = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v36, v37, 0LL);
      RtlReleaseScalableReadLock(v36, (unsigned int)v107, (unsigned __int8)v103);
    }
    v109 = v7[4];
    v39 = (unsigned __int16)__ROR2__(v104, 8);
    v107 = **(_QWORD **)(CompartmentUnderLock + 32);
    LockHandle.LockQueue.Next = *(struct _KSPIN_LOCK_QUEUE *volatile *)(v107 + 8 * (v39 >> 8) + 224);
    Next = LockHandle.LockQueue.Next;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)LockHandle.LockQueue.Next);
    if ( LOWORD(Next[1].Next) )
    {
      v41 = (__int64)&Next[1].Lock[4 * (unsigned __int8)v39];
      if ( !*(_QWORD *)(v41 + 16)
        || (*(_DWORD *)v41 & 2) == 0
        || !*(_QWORD *)(v41 + 24)
        || ((v94 = LookupEndpointFromPerProcEndpointTable(
                     &Next[1].Lock[4 * (unsigned __int8)v39],
                     *(unsigned __int16 *)(a1 + 24),
                     *(_QWORD *)(v109 + 16),
                     0LL),
             (v42 = v94) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v107, v94, a1, v109, 2))
        && ((v95 = LookupEndpointFromPerProcEndpointTable(v41, *(unsigned __int16 *)(a1 + 24), 0LL, 0LL),
             (v42 = v95) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v107, v95, a1, v109, 2))
        && ((v96 = LookupEndpointFromPerProcEndpointTable(v41, 0LL, 0LL, 0LL), (v42 = v96) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v107, v96, a1, v109, 2)) )
      {
        v42 = *(_QWORD *)(v41 + 16);
        if ( v42 )
        {
          v43 = v107;
          v44 = v109;
          while ( 1 )
          {
            v103 = 0;
            v45 = v42 & 3;
            if ( (v42 & 3) != 0 )
            {
              v46 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
              v47 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, unsigned __int16 *))(v43 + 112))(
                      v42 & 0xFFFFFFFFFFFFFFFCuLL,
                      v45,
                      &v103);
              if ( v47 != -1
                && (!v103 || v103 == *(_WORD *)(a1 + 24))
                && (!v47 || v47 == *(_QWORD *)(v44 + 16))
                && v45 == 2
                && (*(_DWORD *)(v46 + 16) & 2) == 0
                && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v43 + 128))(
                     v42 & 0xFFFFFFFFFFFFFFFCuLL,
                     2LL,
                     a1,
                     v44,
                     0LL) )
              {
LABEL_63:
                PartitionFromKey = v112;
                v12 = v116;
                Next = LockHandle.LockQueue.Next;
                break;
              }
            }
            else
            {
              v46 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
            }
            v42 = *(_QWORD *)v46;
            if ( !*(_QWORD *)v46 )
              goto LABEL_63;
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
      v48 = v42 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v48 )
        goto LABEL_133;
      v49 = (struct _EX_RUNDOWN_REF *)(v48 - 128);
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v48 - 128)) )
      {
        if ( v48 == 128 )
          goto LABEL_133;
        RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(v48 - 120));
        if ( (*(_BYTE *)(v48 - 96) & 5) == 5 )
        {
          v50 = v7[4];
          if ( v101 )
          {
            v59 = Signature;
            LOBYTE(v97) = 1;
            v60 = (unsigned int)TcpComputeHashKey(a1, v50, v7[3], a6, v104, v97);
            Signature = (unsigned int)v60;
          }
          else
          {
            v51 = *(_QWORD *)(v50 + 48);
            v52 = v7[3];
            if ( !v51 )
              LODWORD(v51) = RtlComputeToeplitzHash(
                               &TcpToeplitzHashContext,
                               **(_QWORD **)(v50 + 16),
                               *(unsigned __int16 *)(a1 + 72),
                               *(unsigned __int16 *)(a1 + 72));
            v53 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v52, *(unsigned __int16 *)(a1 + 72), 0LL);
            v54 = *(_WORD *)(a1 + 24);
            LODWORD(v109) = v53;
            v55 = 32LL;
            LOWORD(v107) = v104;
            v103 = a6;
            if ( v54 != 23 )
              v55 = 8LL;
            v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v103, 2LL, v55);
            v57 = (unsigned int)v109 ^ (unsigned int)v51;
            v58 = 34LL;
            if ( v54 != 23 )
              v58 = 10LL;
            v59 = v57 ^ (v56 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v107, 2LL, v58)) & 0x7FFFFFC0 | 0x80000000LL;
            v60 = Signature;
          }
          v61 = v111;
          v98 = v59;
          v62 = v110;
          TcpListenerReceive(a1, (_DWORD)v49, (unsigned int)&v108, (_DWORD)v111, (__int64)v110, v60, v98);
          ExReleaseRundownProtection(v49);
          TcpDereferenceListener(v49);
          v7 = v108;
          if ( v108 == v61 )
          {
            if ( *v62 == *((_DWORD *)PartitionFromKey + 36) )
            {
              v63 = *PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*PartitionFromKey, &v114);
              while ( *((_DWORD *)v63 + 2) )
                ;
              if ( *v62 == *((_DWORD *)PartitionFromKey + 36) )
                *((_DWORD *)PartitionFromKey + 36) = 2048;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
            }
            return;
          }
          goto LABEL_133;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v48 - 112));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v48 - 128));
      }
      TcpDereferenceListener(v48 - 128);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
    }
LABEL_133:
    v87 = v110;
    if ( *v110 == *((_DWORD *)PartitionFromKey + 36) )
    {
      v88 = *PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*PartitionFromKey, &v114);
      while ( *((_DWORD *)v88 + 2) )
        ;
      if ( *v87 == *((_DWORD *)PartitionFromKey + 36) )
        *((_DWORD *)PartitionFromKey + 36) = 2048;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v114);
    }
LABEL_105:
    if ( (_BYTE)v105 )
    {
      if ( *(_DWORD *)(a1 + 204) == 1 )
      {
        LOBYTE(v97) = v102;
        v89 = TcpComputeHashKey(a1, v7[4], v7[3], a6, v104, v97);
        if ( v89 != Signature )
        {
          v10 = v89;
          Signature = v89;
          *(_DWORD *)(a1 + 204) = 0;
          continue;
        }
      }
    }
    break;
  }
  v72 = v111;
  if ( v7 != v111 )
  {
    while ( 1 )
    {
      v73 = v7[10];
      *(_DWORD *)(v7[1] + 140LL) = 1073741862;
      TcpLogPacketDiscard(a1, v7, 4u, -536853248);
      v74 = *(_WORD *)v73;
      v75 = *(_WORD *)(v73 + 2);
      v76 = 4 * (*(unsigned __int8 *)(v73 + 12) >> 4);
      v77 = *(_WORD *)(a1 + 24);
      v78 = *((_DWORD *)v7 + 12) - v76;
      if ( v77 == 2 )
        break;
      v80 = 1;
      if ( v77 == 23 )
      {
        v79 = WfpInTransportShimV6Discard(
                v7[4],
                v7[3],
                6,
                v75,
                v74,
                v7[2] & 1,
                v78,
                v76,
                (int **)v7[7],
                *((_DWORD *)v7 + 16),
                v7[1],
                4);
        goto LABEL_109;
      }
LABEL_110:
      if ( dword_14022C424 )
      {
        LockHandle.LockQueue = 0LL;
        if ( (byte_14023682C & 8) != 0 )
          McTemplateK0ppqqq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            &LockHandle,
            0LL,
            0LL,
            8,
            v80,
            0,
            v99,
            v100);
      }
      if ( (*(_BYTE *)(v73 + 13) & 4) == 0 && v80 == 1 )
        TcpResetSend(0LL, v73, a1, v7[4], v7[3], *((_DWORD *)v7 + 5), v7[2] & 1, 0);
      if ( (v7[2] & 8) == 0 )
      {
        v81 = v7[10];
        if ( v81 )
        {
          v82 = 4 * (*(unsigned __int8 *)(v81 + 12) >> 4);
          v83 = *(struct _NET_BUFFER **)(v7[1] + 8LL);
          CurrentMdlOffset = v83->CurrentMdlOffset;
          if ( CurrentMdlOffset < v82 )
          {
            NdisRetreatNetBufferDataStart(v83, v82, 0, NetioAllocateMdl);
          }
          else
          {
            v83->DataOffset -= v82;
            v83->DataLength += v82;
            v83->CurrentMdlOffset = CurrentMdlOffset - v82;
          }
          *((_DWORD *)v7 + 12) -= v82;
        }
      }
      v7 = (_QWORD *)*v7;
      if ( v7 == v72 )
        return;
    }
    v79 = WfpInTransportShimV4Discard(
            v7[4],
            (unsigned int *)v7[3],
            6,
            v75,
            v74,
            v7[2] & 1,
            v78,
            v76,
            (int **)v7[7],
            *((_DWORD *)v7 + 16),
            v7[1],
            4);
LABEL_109:
    v80 = v79;
    goto LABEL_110;
  }
}
