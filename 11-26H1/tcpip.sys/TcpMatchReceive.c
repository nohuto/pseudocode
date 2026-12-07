/*
 * XREFs of TcpMatchReceive
 * Callers:
 *     TcpReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetGetCompartmentUnderLock
 *     LookupEndpointFromPerProcEndpointTable
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpComputeHashKey
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpDereferenceTimeWaitTcb
 *     TcpGetPartitionFromKey
 *     TcpListenerReceive
 *     TcpLogPacketDiscard
 *     TcpResetSend
 *     TcpSynTcbReceive
 *     TcpTcbReceive
 *     TcpTimeWaitTcbReceive
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall TcpMatchReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned int *a4, __int16 a5, __int16 a6, char a7)
{
  __int64 v7; // rbx
  __int64 v9; // rax
  ULONG_PTR v10; // r13
  int v11; // ecx
  char v12; // r12
  __int16 v13; // si
  char *PartitionFromKey; // r15
  __int64 v15; // rdi
  __int64 v16; // rax
  _RTL_DYNAMIC_HASH_TABLE *v17; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  _QWORD *v21; // r8
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  bool v24; // al
  __int64 v25; // rsi
  __int16 v26; // si
  __int64 v27; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v28; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v30; // rdi
  ULONG_PTR v31; // r13
  __int16 v32; // si
  PKSPIN_LOCK v33; // rdi
  __int64 v34; // rax
  PKSPIN_LOCK v35; // rdi
  int v36; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  unsigned __int64 v38; // rdi
  _KSPIN_LOCK_QUEUE *Next; // r13
  __int64 v40; // rsi
  __int64 v41; // rdi
  __int64 v42; // r12
  __int64 v43; // r15
  unsigned __int8 v44; // si
  unsigned __int64 v45; // r13
  __int64 v46; // rax
  unsigned __int64 v47; // rdi
  _EX_RUNDOWN_REF *v48; // r13
  __int64 v49; // rdx
  __int64 v50; // rdi
  __int64 v51; // rsi
  int v52; // eax
  __int16 v53; // si
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // rdi
  __int64 v57; // r9
  ULONG_PTR v58; // rsi
  ULONG_PTR v59; // rax
  __int64 v60; // rdi
  unsigned int *v61; // rsi
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdi
  __int64 v66; // rsi
  __int64 v67; // r8
  int v68; // edi
  int v69; // eax
  __int64 v70; // r9
  __int64 v71; // r13
  __int64 v72; // r15
  __int64 v73; // rdi
  unsigned __int16 v74; // r10
  unsigned __int16 v75; // r9
  unsigned int v76; // r8d
  __int16 v77; // ax
  unsigned int v78; // edx
  int v79; // eax
  int v80; // esi
  __int64 v81; // rax
  ULONG v82; // edi
  _NET_BUFFER *v83; // rcx
  ULONG CurrentMdlOffset; // eax
  __int16 v85; // si
  PKSPIN_LOCK v86; // rdi
  unsigned int *v87; // r13
  PKSPIN_LOCK v88; // rdi
  unsigned int v89; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v91; // rcx
  __int64 v92; // rdi
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  char v96[8]; // [rsp+28h] [rbp-D8h]
  int v97[2]; // [rsp+30h] [rbp-D0h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  __int64 v99; // [rsp+38h] [rbp-C8h]
  char v100; // [rsp+60h] [rbp-A0h]
  char v101; // [rsp+61h] [rbp-9Fh]
  __int16 v102; // [rsp+68h] [rbp-98h] BYREF
  __int16 v103; // [rsp+70h] [rbp-90h]
  __int16 v104; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  __int64 v106; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v107; // [rsp+90h] [rbp-70h] BYREF
  __int64 v108; // [rsp+98h] [rbp-68h]
  unsigned int *v109; // [rsp+A0h] [rbp-60h]
  __int64 v110; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK *v111; // [rsp+B0h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v113; // [rsp+D0h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  char v115; // [rsp+180h] [rbp+80h]

  v7 = (__int64)a2;
  memset(&Context, 0, sizeof(Context));
  LOBYTE(v104) = 0;
  v100 = 0;
  memset(&v113, 0, sizeof(v113));
  v9 = a2[1];
  v10 = a2[11];
  v107 = a2;
  v11 = *(_DWORD *)(v9 + 216);
  v109 = a4;
  v110 = a3;
  v103 = a5;
  Signature = v10;
  if ( (_BYTE)v11 != 1 )
  {
    goto LABEL_2;
  }
  if ( (v11 & 0x3200) != 0 )
  {
    v101 = 1;
  }
  else
  {
    if ( (v11 & 0xD00) == 0 )
    {
LABEL_2:
      v101 = 1;
      goto LABEL_3;
    }
    v100 = 1;
    v101 = 0;
  }
  if ( (a7 & 2) != 0 || *(_DWORD *)(a1 + 204) != 1 )
  {
    v102 = a6;
    v104 = a5;
    v64 = a2[4];
    v65 = *(_QWORD *)(v7 + 24);
    v66 = *(_QWORD *)(v64 + 48);
    if ( !v66 )
    {
      LODWORD(v66) = RtlComputeToeplitzHash(
                       (__int64)&TcpToeplitzHashContext,
                       **(_QWORD **)(v64 + 16),
                       *(unsigned __int16 *)(a1 + 72),
                       *(unsigned __int16 *)(a1 + 72));
    }
    v67 = *(unsigned __int16 *)(a1 + 72);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v68 = v66 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v65, v67, 0LL);
      v69 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v102, 2LL, 32LL);
      v70 = 34LL;
    }
    else
    {
      v68 = v66 ^ RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v65, v67, 0LL);
      v69 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v102, 2LL, 8LL);
      v70 = 10LL;
    }
    v100 = 0;
    v10 = v68 ^ v69 ^ (unsigned int)RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v104, 2LL, v70) | 0x80000000LL;
    LOBYTE(v104) = 0;
    Signature = v10;
    goto LABEL_2;
  }
  LOBYTE(v104) = 1;
LABEL_3:
  v12 = a7 & 2;
  v115 = a7 & 2;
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
          PartitionFromKey = TcpGetPartitionFromKey(v10);
          v111 = (PKSPIN_LOCK *)PartitionFromKey;
          memset(&LockHandle, 0, sizeof(LockHandle));
          v15 = *(_QWORD *)PartitionFromKey;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v15) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v15 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( v13 != PartitionCount )
          {
            do
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
              v26 = PartitionCount;
              PartitionFromKey = TcpGetPartitionFromKey(v10);
              memset(&LockHandle, 0, sizeof(LockHandle));
              v27 = *(_QWORD *)PartitionFromKey;
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
              if ( !KeTestSpinLock((PKSPIN_LOCK)v27) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27, &LockHandle);
                _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
            while ( v26 != PartitionCount );
            v111 = (PKSPIN_LOCK *)PartitionFromKey;
          }
          v16 = 16LL;
          if ( !v100 )
          {
            v16 = 8LL;
          }
          v17 = *(_RTL_DYNAMIC_HASH_TABLE **)&PartitionFromKey[v16];
          *(_OWORD *)&Context.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable(v17, Signature, &Context); i; i = RtlGetNextEntryHashTable(v17, &Context) )
          {
            v19 = 48LL;
            if ( v100 )
            {
              v19 = 72LL;
            }
            v20 = (unsigned __int64)&i[v19 / 0xFFFFFFFFFFFFFFE8uLL];
            if ( HIWORD(i[v19 / 0xFFFFFFFFFFFFFFE8uLL + 4].Signature) == a6
              && *(_WORD *)(v20 + 116) == v103
              && *(_QWORD *)(v20 + 24) == a1 )
            {
              v21 = *(_QWORD **)(v20 + 32);
              if ( *(_QWORD *)(*v21 + 16LL) == *(_QWORD *)(*(_QWORD *)(v7 + 32) + 16LL) )
              {
                v22 = *(_QWORD **)(v7 + 24);
                v23 = (_QWORD *)v21[2];
                if ( *(_WORD *)(a1 + 24) == 23 )
                {
                  v24 = v23[1] == v22[1] && *v23 == *v22;
                }
                else
                {
                  v24 = *(_DWORD *)v23 == *(_DWORD *)v22;
                }
                if ( v24 )
                {
                  if ( _InterlockedIncrement64((volatile signed __int64 *)(v20 + 8)) <= 1 )
                  {
                    __fastfail(0xEu);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
                  if ( (*(_DWORD *)(v20 + 120) & 2) != 0 )
                  {
                    v25 = v110;
                    TcpTcbReceive(a1, v20, (__int64 *)&v107, v110, v109, 0LL);
                    goto LABEL_23;
                  }
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
                  TcpDereferenceTcb(v20, v63);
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
              {
                goto LABEL_38;
              }
              v91 = 16LL;
              if ( v100 )
              {
                v91 = 40LL;
              }
              v92 = (__int64)j - v91;
              if ( *(_WORD *)((char *)&j[5].Linkage.Blink - v91 + 6) == a6
                && *(_WORD *)(v92 + 132) == v103
                && *(_QWORD *)(v92 + 72) == a1
                && *(_QWORD *)(*(_QWORD *)(v92 + 80) + 16LL) == *(_QWORD *)(*(_QWORD *)(v7 + 32) + 16LL)
                && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v92 + 112), *(const void **)(v7 + 24)) )
              {
                break;
              }
            }
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v92 + 8)) <= 1 )
            {
              __fastfail(0xEu);
            }
            _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v92);
            if ( (*(_BYTE *)(v92 + 138) & 1) == 0 )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v92);
              TcpDereferenceSynTcb(v92);
              v10 = Signature;
              continue;
            }
            v25 = v110;
            TcpSynTcbReceive(a1, v92, (__int64 *)&v107, v110, v109);
            goto LABEL_23;
          }
          break;
        }
LABEL_38:
        v28 = v17 + 1;
        *(_OWORD *)&Context.ChainHead = 0LL;
        for ( k = RtlLookupEntryHashTable(v17 + 1, Signature, &Context); ; k = RtlGetNextEntryHashTable(v28, &Context) )
        {
          v30 = k;
          if ( !k )
          {
            goto LABEL_40;
          }
          v71 = (__int64)k;
          if ( v100 )
          {
            v71 = (__int64)&k[-1];
          }
          if ( *(_WORD *)(v71 + 80) == a6
            && *(_WORD *)(v71 + 78) == v103
            && *(_QWORD *)(v71 + 48) == a1
            && *(_QWORD *)(*(_QWORD *)(v71 + 88) + 16LL) == *(_QWORD *)(*(_QWORD *)(v7 + 32) + 16LL)
            && INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), (const void *)(v71 + 96), *(const void **)(v7 + 24)) )
          {
            break;
          }
        }
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v71 + 64)) <= 1 )
        {
          __fastfail(0xEu);
        }
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v71 + 56));
        if ( !*(_BYTE *)(v71 + 73) )
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v71 + 56));
          TcpDereferenceTimeWaitTcb(v71);
          v10 = Signature;
          continue;
        }
        break;
      }
      v25 = v110;
      if ( !TcpTimeWaitTcbReceive(a1, v71, (__int64 *)&v107, v110) )
      {
LABEL_23:
        v7 = (__int64)v107;
        if ( v107 != (_QWORD *)v25 )
        {
          v10 = Signature;
          continue;
        }
        return;
      }
      break;
    }
    v7 = (__int64)v107;
    if ( v30 )
    {
      if ( !v12 )
      {
        goto LABEL_105;
      }
    }
    else
    {
LABEL_40:
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)PartitionFromKey + 8LL));
      if ( !v12 )
      {
        goto LABEL_105;
      }
      v31 = Signature;
      v32 = PartitionCount;
      v111 = (PKSPIN_LOCK *)TcpGetPartitionFromKey(Signature);
      PartitionFromKey = (char *)v111;
      v33 = *v111;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*v111, &v113);
      while ( *((_DWORD *)v33 + 2) )
      {
        ;
      }
      if ( v32 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
          v85 = PartitionCount;
          v111 = (PKSPIN_LOCK *)TcpGetPartitionFromKey(v31);
          PartitionFromKey = (char *)v111;
          v86 = *v111;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*v111, &v113);
          while ( *((_DWORD *)v86 + 2) )
          {
            ;
          }
        }
        while ( v85 != PartitionCount );
      }
      if ( *((_DWORD *)PartitionFromKey + 36) == 2048 )
      {
        *((_DWORD *)PartitionFromKey + 36) = *v109;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
    }
    v34 = *(_QWORD *)(v7 + 32);
    v35 = TcpCompartmentSet;
    LOBYTE(v102) = 0;
    LODWORD(v106) = 0;
    v36 = ***(_DWORD ***)(v34 + 8);
    if ( v36 == 1 )
    {
      CompartmentUnderLock = (volatile signed __int32 *)TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet, (unsigned int *)&v106, (KIRQL *)&v102);
      CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v35, v36, 0);
      RtlReleaseScalableReadLock((__int64)v35, v106, v102);
    }
    v108 = *(_QWORD *)(v7 + 32);
    v38 = (unsigned __int16)__ROR2__(v103, 8);
    v106 = **((_QWORD **)CompartmentUnderLock + 4);
    LockHandle.LockQueue.Next = *(_KSPIN_LOCK_QUEUE **)(v106 + 8 * (v38 >> 8) + 224);
    Next = LockHandle.LockQueue.Next;
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)LockHandle.LockQueue.Next);
    if ( LOWORD(Next[1].Next) )
    {
      v40 = (__int64)&Next[1].Lock[4 * (unsigned __int8)v38];
      if ( !*(_QWORD *)(v40 + 16)
        || (*(_DWORD *)v40 & 2) == 0
        || !*(_QWORD *)(v40 + 24)
        || ((v93 = LookupEndpointFromPerProcEndpointTable(
                     (__int64)&Next[1].Lock[4 * (unsigned __int8)v38],
                     *(_WORD *)(a1 + 24),
                     *(_QWORD *)(v108 + 16),
                     0),
             (v41 = v93) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v106, v93, a1, v108, 2))
        && ((v94 = LookupEndpointFromPerProcEndpointTable(v40, *(_WORD *)(a1 + 24), 0LL, 0), (v41 = v94) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v106, v94, a1, v108, 2))
        && ((v95 = LookupEndpointFromPerProcEndpointTable(v40, 0, 0LL, 0), (v41 = v95) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v106, v95, a1, v108, 2)) )
      {
        v41 = *(_QWORD *)(v40 + 16);
        if ( v41 )
        {
          v42 = v106;
          v43 = v108;
          while ( 1 )
          {
            v102 = 0;
            v44 = v41 & 3;
            if ( (v41 & 3) != 0 )
            {
              v45 = v41 & 0xFFFFFFFFFFFFFFFCuLL;
              v46 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v42 + 112))(
                      v41 & 0xFFFFFFFFFFFFFFFCuLL,
                      v44,
                      &v102);
              if ( v46 != -1
                && (!v102 || v102 == *(_WORD *)(a1 + 24))
                && (!v46 || v46 == *(_QWORD *)(v43 + 16))
                && v44 == 2
                && (*(_DWORD *)(v45 + 16) & 2) == 0
                && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v42 + 128))(
                     v41 & 0xFFFFFFFFFFFFFFFCuLL,
                     2LL,
                     a1,
                     v43,
                     0LL) )
              {
LABEL_63:
                PartitionFromKey = (char *)v111;
                v12 = v115;
                Next = LockHandle.LockQueue.Next;
                break;
              }
            }
            else
            {
              v45 = v41 & 0xFFFFFFFFFFFFFFFCuLL;
            }
            v41 = *(_QWORD *)v45;
            if ( !*(_QWORD *)v45 )
            {
              goto LABEL_63;
            }
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
      v47 = v41 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v47 )
      {
        goto LABEL_133;
      }
      v48 = (_EX_RUNDOWN_REF *)(v47 - 128);
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v47 - 128)) )
      {
        if ( v47 == 128 )
        {
          goto LABEL_133;
        }
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v47 - 120));
        if ( (*(_BYTE *)(v47 - 96) & 5) == 5 )
        {
          v49 = *(_QWORD *)(v7 + 32);
          if ( v100 )
          {
            v58 = Signature;
            v96[0] = 1;
            v59 = (unsigned int)TcpComputeHashKey(a1, v49, *(_QWORD *)(v7 + 24), a6, v103, *(__int16 *)v96);
            Signature = (unsigned int)v59;
          }
          else
          {
            v50 = *(_QWORD *)(v49 + 48);
            v51 = *(_QWORD *)(v7 + 24);
            if ( !v50 )
            {
              LODWORD(v50) = RtlComputeToeplitzHash(
                               (__int64)&TcpToeplitzHashContext,
                               **(_QWORD **)(v49 + 16),
                               *(unsigned __int16 *)(a1 + 72),
                               *(unsigned __int16 *)(a1 + 72));
            }
            v52 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, v51, *(unsigned __int16 *)(a1 + 72), 0LL);
            v53 = *(_WORD *)(a1 + 24);
            LODWORD(v108) = v52;
            v54 = 32LL;
            LOWORD(v106) = v103;
            v102 = a6;
            if ( v53 != 23 )
            {
              v54 = 8LL;
            }
            v55 = RtlComputeToeplitzHash((__int64)&TcpToeplitzHashContext, (__int64)&v102, 2LL, v54);
            v56 = (unsigned int)v108 ^ (unsigned int)v50;
            v57 = 34LL;
            if ( v53 != 23 )
            {
              v57 = 10LL;
            }
            v58 = v56 ^ (v55 ^ (unsigned int)RtlComputeToeplitzHash(
                                               (__int64)&TcpToeplitzHashContext,
                                               (__int64)&v106,
                                               2LL,
                                               v57)) & 0x7FFFFFC0 | 0x80000000LL;
            v59 = Signature;
          }
          v60 = v110;
          v98 = v58;
          v61 = v109;
          TcpListenerReceive(a1, (__int64)v48, (__int64 *)&v107, v110, v109, v59, v98);
          ExReleaseRundownProtection(v48);
          TcpDereferenceListener((__int64)v48);
          v7 = (__int64)v107;
          if ( v107 == (_QWORD *)v60 )
          {
            if ( *v61 == *((_DWORD *)PartitionFromKey + 36) )
            {
              v62 = *(_QWORD *)PartitionFromKey;
              KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v113);
              while ( *(_DWORD *)(v62 + 8) )
              {
                ;
              }
              if ( *v61 == *((_DWORD *)PartitionFromKey + 36) )
              {
                *((_DWORD *)PartitionFromKey + 36) = 2048;
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
            }
            return;
          }
          goto LABEL_133;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v47 - 112));
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v47 - 128));
      }
      TcpDereferenceListener(v47 - 128);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)&Next->Lock);
    }
LABEL_133:
    v87 = v109;
    if ( *v109 == *((_DWORD *)PartitionFromKey + 36) )
    {
      v88 = *(PKSPIN_LOCK *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &v113);
      while ( *((_DWORD *)v88 + 2) )
      {
        ;
      }
      if ( *v87 == *((_DWORD *)PartitionFromKey + 36) )
      {
        *((_DWORD *)PartitionFromKey + 36) = 2048;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v113);
    }
LABEL_105:
    if ( (_BYTE)v104 )
    {
      if ( *(_DWORD *)(a1 + 204) == 1 )
      {
        v96[0] = v101;
        v89 = TcpComputeHashKey(a1, *(_QWORD *)(v7 + 32), *(_QWORD *)(v7 + 24), a6, v103, *(__int16 *)v96);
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
  v72 = v110;
  if ( v7 != v110 )
  {
    while ( 1 )
    {
      v73 = *(_QWORD *)(v7 + 80);
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 140LL) = 1073741862;
      TcpLogPacketDiscard(a1, (__int64 *)v7, 4, -536853248);
      v74 = *(_WORD *)v73;
      v75 = *(_WORD *)(v73 + 2);
      v76 = 4 * (*(unsigned __int8 *)(v73 + 12) >> 4);
      v77 = *(_WORD *)(a1 + 24);
      v78 = *(_DWORD *)(v7 + 48) - v76;
      if ( v77 == 2 )
      {
        break;
      }
      v80 = 1;
      if ( v77 == 23 )
      {
        v79 = WfpInTransportShimV6Discard(
                *(_QWORD *)(v7 + 32),
                *(_DWORD **)(v7 + 24),
                6,
                v75,
                v74,
                *(_BYTE *)(v7 + 16) & 1,
                v78,
                v76,
                *(int ***)(v7 + 56),
                *(_DWORD *)(v7 + 64),
                *(_QWORD *)(v7 + 8),
                4);
        goto LABEL_109;
      }
LABEL_110:
      if ( dword_14022C424 )
      {
        LockHandle.LockQueue = 0LL;
        if ( (unk_14023682C & 8) != 0 )
        {
          LODWORD(v99) = 0;
          v97[0] = v80;
          *(_DWORD *)v96 = 8;
          McTemplateK0ppqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &INET_INSPECT,
            (const GUID *)&LockHandle,
            0LL,
            0LL,
            *(_QWORD *)v96,
            *(_QWORD *)v97,
            v99);
        }
      }
      if ( (*(_BYTE *)(v73 + 13) & 4) == 0 && v80 == 1 )
      {
        LODWORD(v99) = 0;
        TcpResetSend(
          0LL,
          v73,
          a1,
          *(_QWORD *)(v7 + 32),
          *(IN6_ADDR **)(v7 + 24),
          *(_DWORD *)(v7 + 20),
          *(_BYTE *)(v7 + 16) & 1,
          v99);
      }
      if ( (*(_BYTE *)(v7 + 16) & 8) == 0 )
      {
        v81 = *(_QWORD *)(v7 + 80);
        if ( v81 )
        {
          v82 = 4 * (*(unsigned __int8 *)(v81 + 12) >> 4);
          v83 = *(_NET_BUFFER **)(*(_QWORD *)(v7 + 8) + 8LL);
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
          *(_DWORD *)(v7 + 48) -= v82;
        }
      }
      v7 = *(_QWORD *)v7;
      if ( v7 == v72 )
      {
        return;
      }
    }
    v79 = WfpInTransportShimV4Discard(
            *(_QWORD *)(v7 + 32),
            *(unsigned int **)(v7 + 24),
            6,
            v75,
            v74,
            *(_BYTE *)(v7 + 16) & 1,
            v78,
            v76,
            *(int ***)(v7 + 56),
            *(_DWORD *)(v7 + 64),
            *(_QWORD *)(v7 + 8),
            4);
LABEL_109:
    v80 = v79;
    goto LABEL_110;
  }
}
