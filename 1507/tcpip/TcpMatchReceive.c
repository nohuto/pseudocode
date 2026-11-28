/*
 * XREFs of TcpMatchReceive @ 0x1C00137F0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C002863C (WfpInTransportShimV4Discard.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00584F0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     TcpDereferenceListener @ 0x1C0058828 (TcpDereferenceListener.c)
 *     WfpInTransportShimV6Discard @ 0x1C00623C8 (WfpInTransportShimV6Discard.c)
 *     INET_ADDR_EQUAL @ 0x1C006BC94 (INET_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C006BF04 (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00AD90C (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B068C (TcpTimeWaitTcbReceive.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B0858 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpEncodeIpHash @ 0x1C011DEE0 (TcpEncodeIpHash.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C018E1DC (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall TcpMatchReceive(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        __int16 a5,
        unsigned __int16 a6,
        char a7)
{
  unsigned int *v8; // r13
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  int v11; // ecx
  __int16 v12; // bx
  unsigned int v13; // r12d
  KSPIN_LOCK **v14; // r15
  KSPIN_LOCK *v15; // rsi
  volatile signed __int32 *v16; // r14
  char v17; // r12
  _RTL_DYNAMIC_HASH_TABLE *v18; // r14
  ULONG_PTR v19; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _QWORD *v21; // rsi
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v23; // rdx
  _LIST_ENTRY **v24; // rcx
  _LIST_ENTRY *Flink; // r8
  _QWORD *v26; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // rbx
  __int16 v28; // r14
  __int16 v29; // si
  PKSPIN_LOCK v30; // rbx
  int v31; // edx
  _DWORD *v32; // rcx
  _QWORD *v33; // rsi
  PERESOURCE v34; // r12
  unsigned __int16 v35; // cx
  __int64 v36; // rbx
  __int64 v37; // r14
  _DWORD *v38; // rdx
  __int64 v39; // rsi
  __int64 v40; // rbx
  __int64 v41; // r14
  unsigned __int8 v42; // si
  _LIST_ENTRY *Blink; // rax
  __int64 v44; // r9
  unsigned __int8 (__fastcall *SharedWaiters)(_QWORD, _QWORD, _QWORD); // rax
  unsigned __int8 (__fastcall *v46)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // r14
  __int64 v49; // rbx
  __int64 v50; // rax
  int v51; // esi
  int v52; // esi
  bool v53; // zf
  __int64 v54; // r9
  unsigned int v55; // r12d
  int v56; // ebx
  ULONG_PTR v57; // rbx
  ULONG_PTR v58; // rax
  _QWORD *v59; // rbx
  __int64 v60; // rax
  __int64 v61; // r15
  int v62; // esi
  __int64 v63; // r8
  unsigned int v64; // esi
  int v65; // eax
  __int64 v66; // r9
  unsigned int v67; // esi
  _QWORD *v68; // r12
  __int64 v69; // rsi
  unsigned __int16 v70; // r14
  __int16 *v71; // r15
  int v72; // ecx
  int v73; // eax
  __int16 v74; // r10
  int v75; // r9d
  int v76; // edx
  int v77; // r8d
  int v78; // eax
  __int64 v79; // rax
  ULONG v80; // esi
  struct _NET_BUFFER *v81; // rcx
  ULONG CurrentMdlOffset; // eax
  __int64 v83; // r9
  __int64 v84; // r9
  KSPIN_LOCK *v85; // r14
  __int64 v86; // rsi
  _QWORD *v87; // r14
  __int16 v88; // r14
  __int16 v89; // bx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v90; // rax
  _LIST_ENTRY **v91; // rbx
  _QWORD *v92; // rsi
  __int16 v93; // bx
  __int64 v94; // rax
  UCHAR v95; // al
  int v96; // r8d
  char v97; // [rsp+60h] [rbp-A0h]
  char v98; // [rsp+61h] [rbp-9Fh]
  _QWORD *v99; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v100; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v101; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp-80h]
  __int16 v103; // [rsp+88h] [rbp-78h] BYREF
  __int16 v104; // [rsp+90h] [rbp-70h]
  __int16 v105; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v106; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v107; // [rsp+A8h] [rbp-58h]
  __int64 v108; // [rsp+B0h] [rbp-50h]
  _QWORD *v109; // [rsp+B8h] [rbp-48h]
  __int64 v110; // [rsp+C0h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C8h] [rbp-38h] BYREF
  _DWORD *v112; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int *v114; // [rsp+100h] [rbp+0h]
  _QWORD *v115; // [rsp+108h] [rbp+8h]
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v118; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v119[128]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v120[128]; // [rsp+1E0h] [rbp+E0h] BYREF

  v114 = a4;
  memset(&Context, 0, sizeof(Context));
  v8 = a4;
  v98 = 0;
  v97 = 0;
  v9 = a2[1];
  v109 = a3;
  v10 = a2[10];
  v99 = a2;
  v11 = *(_DWORD *)(v9 + 216);
  Signature = v10;
  if ( (_BYTE)v11 == 1 )
  {
    if ( (v11 & 0x3200) == 0 )
    {
      if ( (v11 & 0xD00) == 0 )
        goto LABEL_5;
      v97 = 1;
    }
    v98 = 1;
    if ( *(_DWORD *)(a1 + 200) != 1 )
    {
      v10 = (unsigned int)TcpComputeHashKey(a1, a2[4], a2[3], a6, a5, 1);
      v97 = 0;
      v98 = 0;
      Signature = v10;
    }
  }
LABEL_5:
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v12 = PartitionMask;
        v13 = *v8;
        v110 = (unsigned __int16)v10;
        v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (v10 & (unsigned __int16)PartitionMask));
        v15 = *v14;
        v16 = (volatile signed __int32 *)&(*v14)[8 * (v13 & (_DWORD)(*v14)[1]) + 8];
        _InterlockedIncrement(v16);
        if ( !KeTestSpinLock(v15) )
        {
          _InterlockedDecrement(v16);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v118);
          _InterlockedIncrement(v16);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v118);
        }
        if ( v12 != PartitionMask )
        {
          v88 = v110;
          do
          {
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (v13 & (_DWORD)(*v14)[1]) + 8]);
            v89 = PartitionMask;
            v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v88 & PartitionMask));
            RtlAcquireScalableReadLockAtDpcLevel(*v14);
          }
          while ( v89 != PartitionMask );
        }
        v17 = v97;
        if ( v97 )
          v18 = (_RTL_DYNAMIC_HASH_TABLE *)v14[2];
        else
          v18 = (_RTL_DYNAMIC_HASH_TABLE *)v14[1];
        v19 = Signature;
        *(_OWORD *)&Context.ChainHead = 0LL;
        NextEntryHashTable = RtlLookupEntryHashTable(v18, Signature, &Context);
        v21 = v99;
        if ( NextEntryHashTable )
        {
          while ( 1 )
          {
            if ( v97 )
              p_Blink = &NextEntryHashTable[-3].Linkage.Blink;
            else
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
            if ( *((_WORD *)p_Blink + 57) == a6 && *((_WORD *)p_Blink + 56) == a5 && p_Blink[2] == (_LIST_ENTRY *)a1 )
            {
              v23 = p_Blink[3];
              if ( v23->Flink[1].Flink == *(_LIST_ENTRY **)(v21[4] + 16LL) )
              {
                v24 = (_LIST_ENTRY **)v21[3];
                Flink = v23[1].Flink;
                if ( *(_WORD *)(a1 + 24) == 23 )
                {
                  if ( Flink->Blink == v24[1] && Flink->Flink == *v24 )
                  {
LABEL_19:
                    _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
                    _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                    if ( (*((_DWORD *)p_Blink + 29) & 4) != 0 )
                    {
                      v26 = v109;
                      TcpTcbReceive(a1, p_Blink, &v99, v109, v8, 0LL);
                      if ( v99 == v26 )
                        return;
                      LOWORD(v10) = Signature;
                    }
                    else
                    {
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                      TcpDereferenceTcb(p_Blink);
                      LOWORD(v10) = Signature;
                    }
                    goto LABEL_5;
                  }
                }
                else if ( LODWORD(Flink->Flink) == *(_DWORD *)v24 )
                {
                  goto LABEL_19;
                }
              }
            }
            NextEntryHashTable = RtlGetNextEntryHashTable(v18, &Context);
            if ( !NextEntryHashTable )
            {
              v19 = Signature;
              break;
            }
          }
        }
        if ( !v18[3].NumEntries
          || (*(_OWORD *)&Context.ChainHead = 0LL, (v90 = RtlLookupEntryHashTable(v18 + 3, v19, &Context)) == 0LL) )
        {
LABEL_26:
          *(_OWORD *)&Context.ChainHead = 0LL;
          v27 = RtlLookupEntryHashTable(v18 + 1, v19, &Context);
          if ( v27 )
          {
            while ( 1 )
            {
              v83 = (__int64)(v97 ? &v27[-1] : v27);
              v108 = v83;
              if ( *(_WORD *)(v83 + 76) == a6
                && *(_WORD *)(v83 + 74) == a5
                && *(_QWORD *)(v83 + 48) == a1
                && *(_QWORD *)(*(_QWORD *)(v83 + 80) + 16LL) == *(_QWORD *)(v21[4] + 16LL)
                && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v83 + 88, v21[3]) )
              {
                break;
              }
              v27 = RtlGetNextEntryHashTable(v18 + 1, &Context);
              if ( !v27 )
                goto LABEL_27;
            }
            _InterlockedIncrement((volatile signed __int32 *)(v84 + 64));
            v85 = (KSPIN_LOCK *)(v84 + 56);
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v84 + 56));
            v86 = v108;
            if ( !*(_BYTE *)(v108 + 69) )
            {
              KeReleaseSpinLockFromDpcLevel(v85);
              TcpDereferenceTimeWaitTcb(v86);
              LOWORD(v10) = Signature;
              continue;
            }
            v87 = v109;
            if ( !(unsigned __int8)TcpTimeWaitTcbReceive(a1, v108, &v99, v109) )
            {
              if ( v99 != v87 )
              {
                LOWORD(v10) = Signature;
                continue;
              }
              return;
            }
          }
          else
          {
LABEL_27:
            v28 = v110;
            _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
            v29 = PartitionMask;
            v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v28 & PartitionMask));
            v30 = *v14;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*v14, &LockHandle);
            v31 = 0;
            if ( *((int *)v30 + 2) >= 0 )
            {
              v32 = v30 + 8;
              do
              {
                while ( *v32 )
                  ;
                ++v31;
                v32 += 16;
              }
              while ( v31 <= *((_DWORD *)v30 + 2) );
            }
            if ( v29 != PartitionMask )
            {
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v93 = PartitionMask;
                v14 = (KSPIN_LOCK **)((char *)PartitionTable + 120 * (unsigned __int16)(v28 & PartitionMask));
                RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
              }
              while ( v93 != PartitionMask );
            }
            if ( (a7 & 2) != 0 && *((_DWORD *)v14 + 24) == 640 )
              *((_DWORD *)v14 + 24) = *v8;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          if ( (a7 & 2) == 0 )
          {
            v59 = v99;
            goto LABEL_73;
          }
          v33 = v99;
          v34 = TcpPortPool;
          v35 = __ROR2__(a5, 8);
          v108 = v99[4];
          v36 = (unsigned __int8)v35;
          v115 = v99;
          v37 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v35 >> 8));
          v110 = v37;
          _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v37) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v37 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v37, &v116);
            _InterlockedIncrement((volatile signed __int32 *)(v37 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v116);
          }
          if ( *(_WORD *)(v37 + 16) )
          {
            v39 = *(_QWORD *)(v37 + 24) + 24 * v36;
            if ( !*(_QWORD *)(v39 + 8)
              || (*(_DWORD *)v39 & 0x10) == 0
              || !*(_QWORD *)(v39 + 16)
              || (v94 = LookupEndpointFromPerProcEndpointTable(v39, a1, v108), (v40 = v94) == 0)
              || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v34, v94, a1, v108, 2) )
            {
              v40 = *(_QWORD *)(v39 + 8);
              if ( v40 )
              {
                v41 = v108;
                while ( 1 )
                {
                  v42 = v40 & 3;
                  if ( (v40 & 3) != 0 )
                  {
                    Blink = v34[1].SystemResourcesList.Blink;
                    if ( Blink )
                    {
                      v44 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *, _DWORD **))Blink)(
                              v40 & 0xFFFFFFFFFFFFFFFCuLL,
                              v42,
                              &v103,
                              &v112);
                      if ( v44 == -1 )
                        goto LABEL_97;
                      if ( v112 )
                      {
                        v38 = **(_DWORD ***)(v41 + 8);
                        if ( *v112 != *v38 )
                          goto LABEL_97;
                      }
                      if ( v103 && v103 != *(_WORD *)(a1 + 24) || v44 && v44 != *(_QWORD *)(v41 + 16) )
                        goto LABEL_97;
                    }
                    else
                    {
                      v103 = 0;
                      v112 = 0LL;
                    }
                    if ( v42 == 2 )
                    {
                      SharedWaiters = (unsigned __int8 (__fastcall *)(_QWORD, _QWORD, _QWORD))v34[1].SharedWaiters;
                      if ( !SharedWaiters || (LOBYTE(v38) = 2, SharedWaiters(v40 & 0xFFFFFFFFFFFFFFFCuLL, v38, 0LL)) )
                      {
                        v46 = *(unsigned __int8 (__fastcall **)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD))&v34[1].ActiveCount;
                        if ( !v46 || (LOBYTE(v38) = 2, v46(v40 & 0xFFFFFFFFFFFFFFFCuLL, v38, a1, v41, 0LL)) )
                        {
LABEL_56:
                          v8 = v114;
                          v37 = v110;
                          break;
                        }
                      }
                    }
                  }
LABEL_97:
                  v40 = *(_QWORD *)(v40 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( !v40 )
                    goto LABEL_56;
                }
              }
            }
            v33 = v115;
          }
          else
          {
            v40 = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(v37 + 8));
          v47 = v40 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v47 )
          {
            v48 = v47 - 120;
            _InterlockedIncrement((volatile signed __int32 *)(v47 - 120 + 16));
            if ( !KeTestSpinLock((PKSPIN_LOCK)(v47 - 120 + 8)) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v48 + 16));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v48 + 8), &v117);
              _InterlockedIncrement((volatile signed __int32 *)(v48 + 16));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v117);
            }
            if ( (*(_BYTE *)(v48 + 28) & 5) == 5 )
            {
              if ( v97 )
              {
                v57 = Signature;
                v58 = (unsigned int)TcpComputeHashKey(a1, v33[4], v99[3], a6, a5, 1);
                Signature = (unsigned int)v58;
              }
              else
              {
                v104 = a5;
                v107 = a6;
                v49 = v99[3];
                v50 = v33[4];
                if ( *(_QWORD *)(v50 + 48) )
                  v51 = *(_DWORD *)(v50 + 48);
                else
                  v51 = RtlComputeToeplitzHash(
                          &TcpToeplitzHashContext,
                          **(_QWORD **)(v50 + 16),
                          *(unsigned __int16 *)(a1 + 72),
                          *(unsigned __int16 *)(a1 + 72));
                v52 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v49, *(unsigned __int16 *)(a1 + 72), 0LL) ^ v51;
                v53 = *(_WORD *)(a1 + 24) == 23;
                v105 = v104;
                v106 = v107;
                if ( v53 )
                {
                  v54 = 32LL;
                  v55 = 34;
                }
                else
                {
                  v54 = 8LL;
                  v55 = 10;
                }
                v56 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v106, 2LL, v54);
                v57 = v52 ^ ((unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v105, 2LL, v55) ^ v56) & 0x7FFFFFC0 | 0x80000000LL;
                v58 = Signature;
              }
              TcpListenerReceive(a1, v48, &v99, v109, v8, v58, v57);
              v59 = v99;
              if ( v99 == v109 )
              {
                if ( *v8 == *((_DWORD *)v14 + 24) )
                {
                  RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
                  if ( *v8 == *((_DWORD *)v14 + 24) )
                    *((_DWORD *)v14 + 24) = 640;
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                }
                return;
              }
              goto LABEL_107;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v48 + 16));
            TcpDereferenceListener(v47 - 120);
          }
          v59 = v99;
LABEL_107:
          if ( *v8 == *((_DWORD *)v14 + 24) )
          {
            RtlAcquireScalableWriteLockAtDpcLevel(*v14, &LockHandle);
            if ( *v8 == *((_DWORD *)v14 + 24) )
              *((_DWORD *)v14 + 24) = 640;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          v17 = v97;
LABEL_73:
          if ( !v98 || *(_DWORD *)(a1 + 200) != 1 )
            goto LABEL_82;
          v100 = a5;
          v101 = a6;
          v60 = v59[4];
          v61 = v59[3];
          if ( *(_QWORD *)(v60 + 48) )
            v62 = *(_DWORD *)(v60 + 48);
          else
            v62 = RtlComputeToeplitzHash(
                    &TcpToeplitzHashContext,
                    **(_QWORD **)(v60 + 16),
                    *(unsigned __int16 *)(a1 + 72),
                    *(unsigned __int16 *)(a1 + 72));
          v63 = *(unsigned __int16 *)(a1 + 72);
          if ( *(_WORD *)(a1 + 24) == 23 )
          {
            v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
            if ( !v17 )
            {
              v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v101, 2LL, 32LL);
              v66 = 34LL;
LABEL_80:
              v67 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v100, 2LL, v66) ^ v65 ^ v64;
              goto LABEL_81;
            }
          }
          else
          {
            v64 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v61, v63, 0LL) ^ v62;
            if ( !v17 )
            {
              v65 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v101, 2LL, 8LL);
              v66 = 10LL;
              goto LABEL_80;
            }
          }
          v67 = TcpEncodeIpHash(v64, v101, v100, a1);
LABEL_81:
          if ( (v67 | 0x80000000LL) != Signature )
          {
            LOWORD(v10) = v67;
            Signature = v67 | 0x80000000LL;
            *(_DWORD *)(a1 + 200) = 0;
            continue;
          }
LABEL_82:
          v68 = v109;
          if ( v59 == v109 )
            return;
          while ( 1 )
          {
            v69 = v59[9];
            *(_DWORD *)(v59[1] + 140LL) = 1073741862;
            v70 = *(_WORD *)(a1 + 24);
            v71 = (__int16 *)v59[9];
            if ( (dword_1C01C6D34 & 0x20000) != 0 )
            {
              InetSetSockAddr(
                v70,
                0,
                (unsigned int)v120,
                **(_QWORD **)(v59[4] + 16LL),
                *(_DWORD *)(*(_QWORD *)(v59[4] + 16LL) + 8LL),
                v71[1]);
              InetSetSockAddr(v70, 0, (unsigned int)v119, v59[3], *((_DWORD *)v59 + 5), *v71);
              if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
              {
                v95 = SOCKADDR_SIZE(v70);
                Template_qqqbqbqq((unsigned int)v120, v95, v96, 6, v70, v95, (__int64)v120, v95, (__int64)v119, 4, 1);
              }
            }
            v72 = 1;
            v73 = *(unsigned __int16 *)(a1 + 24);
            v74 = *(_WORD *)v69;
            v75 = *(unsigned __int16 *)(v69 + 2);
            v76 = 4 * (*(unsigned __int8 *)(v69 + 12) >> 4);
            v77 = *((_DWORD *)v59 + 12) - v76;
            if ( v73 == 2 )
            {
              v78 = WfpInTransportShimV4Discard(
                      v59[4],
                      v59[3],
                      6,
                      v75,
                      v74,
                      v59[2] & 1,
                      v77,
                      v76,
                      v59[7],
                      *((_DWORD *)v59 + 16),
                      v59[1],
                      4);
            }
            else
            {
              if ( v73 != 23 )
                goto LABEL_88;
              v78 = WfpInTransportShimV6Discard(
                      v59[4],
                      v59[3],
                      6,
                      v75,
                      v74,
                      v59[2] & 1,
                      v77,
                      v76,
                      v59[7],
                      *((_DWORD *)v59 + 16),
                      v59[1],
                      4);
            }
            v72 = v78;
LABEL_88:
            if ( (*(_BYTE *)(v69 + 13) & 4) == 0 && v72 == 1 )
              TcpResetSend(v69, a1, v59[4], v59[3], *((_DWORD *)v59 + 5), v59[2] & 1);
            if ( (v59[2] & 8) == 0 )
            {
              v79 = v59[9];
              if ( v79 )
              {
                v80 = 4 * (*(unsigned __int8 *)(v79 + 12) >> 4);
                v81 = *(struct _NET_BUFFER **)(v59[1] + 8LL);
                CurrentMdlOffset = v81->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v80 )
                {
                  v81->DataOffset -= v80;
                  v81->DataLength += v80;
                  v81->CurrentMdlOffset = CurrentMdlOffset - v80;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v81, v80, 0, NetioAllocateMdl);
                }
                *((_DWORD *)v59 + 12) -= v80;
              }
            }
            v59 = (_QWORD *)*v59;
            if ( v59 == v68 )
              return;
          }
        }
        break;
      }
      while ( 1 )
      {
        v91 = &v90[-1].Linkage.Blink;
        if ( v97 )
          v91 = &v90[-2].Linkage.Blink;
        if ( *((_WORD *)v91 + 63) == a6
          && *((_WORD *)v91 + 62) == a5
          && v91[9] == (_LIST_ENTRY *)a1
          && v91[10][1].Flink == *(_LIST_ENTRY **)(v21[4] + 16LL)
          && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v91 + 13, v21[3]) )
        {
          break;
        }
        v90 = RtlGetNextEntryHashTable(v18 + 3, &Context);
        if ( !v90 )
        {
          v19 = Signature;
          goto LABEL_26;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v91 + 2);
      _InterlockedDecrement((volatile signed __int32 *)&(*v14)[8 * (*v8 & (_DWORD)(*v14)[1]) + 8]);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v91);
      if ( (*((_BYTE *)v91 + 130) & 1) == 0 )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v91);
        TcpDereferenceSynTcb(v91);
        LOWORD(v10) = Signature;
        continue;
      }
      break;
    }
    v92 = v109;
    TcpSynTcbReceive(a1, v91, &v99, v109, v8);
    if ( v99 != v92 )
    {
      LOWORD(v10) = Signature;
      continue;
    }
    break;
  }
}
