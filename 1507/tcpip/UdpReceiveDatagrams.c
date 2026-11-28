/*
 * XREFs of UdpReceiveDatagrams @ 0x1C0029600
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x1C00295F0 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x1C002863C (WfpInTransportShimV4Discard.c)
 *     UdpDeliverDatagrams @ 0x1C002A040 (UdpDeliverDatagrams.c)
 *     UdpBeginDelivery @ 0x1C002AD20 (UdpBeginDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectReceiveDiscard @ 0x1C0062280 (InetInspectReceiveDiscard.c)
 *     WfpInTransportShimV6Discard @ 0x1C00623C8 (WfpInTransportShimV6Discard.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00AD90C (ReferenceEndpointInAssignmentIfMatched.c)
 *     UdpDiscardDatagrams @ 0x1C00B3688 (UdpDiscardDatagrams.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     Template_qqqbqbqq @ 0x1C0118748 (Template_qqqbqbqq.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C018E1DC (LookupEndpointFromPerProcEndpointTable.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // rbx
  __int64 v4; // r12
  __int64 *v5; // rax
  __int64 v6; // rsi
  PERESOURCE v7; // r13
  unsigned __int16 v8; // cx
  __int64 v9; // rbx
  PERESOURCE v10; // r14
  _DWORD *v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rbx
  unsigned __int8 v14; // r15
  _LIST_ENTRY *Blink; // rax
  __int64 v16; // r8
  unsigned __int8 (__fastcall *SharedWaiters)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v18)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD); // rax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  _QWORD *v21; // rsi
  struct _NET_BUFFER *v22; // rcx
  unsigned int CurrentMdlOffset; // eax
  _DWORD **v24; // rax
  unsigned int v25; // r14d
  _DWORD *v26; // r12
  unsigned __int64 v27; // rbx
  __int64 v28; // r15
  __int64 *j; // rbx
  __int64 v30; // rcx
  _LIST_ENTRY *v31; // rax
  __int64 v32; // rdx
  unsigned __int8 (__fastcall *v33)(unsigned __int64, __int64, __int64, __int64, _QWORD *); // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  char v36; // cl
  unsigned int v37; // r15d
  __int64 i; // r12
  unsigned int v39; // r14d
  _QWORD *v40; // rsi
  unsigned __int64 v41; // rbx
  __int64 v42; // rcx
  _LIST_ENTRY *v43; // rax
  int v44; // r15d
  __int64 v45; // r13
  __int64 v46; // rcx
  unsigned __int16 v47; // bx
  unsigned __int16 v48; // r12
  unsigned __int16 v49; // r14
  unsigned int v50; // esi
  __int64 LockArray_high; // rcx
  __int64 v52; // rax
  int v53; // r12d
  __int64 v54; // r13
  __int64 v55; // rcx
  unsigned __int16 v56; // bx
  unsigned __int16 v57; // r14
  unsigned __int16 v58; // r15
  unsigned int v59; // esi
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  unsigned int v64; // ecx
  PVOID PoolWithTag; // r13
  UCHAR v66; // al
  int v67; // r8d
  __int64 v68; // rax
  UCHAR v69; // al
  int v70; // r8d
  char v71; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+70h] [rbp-90h]
  unsigned int v74; // [rsp+74h] [rbp-8Ch]
  _QWORD *v75; // [rsp+78h] [rbp-88h] BYREF
  __int16 v76[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v77; // [rsp+84h] [rbp-7Ch] BYREF
  __int16 v78; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  void *Src; // [rsp+98h] [rbp-68h]
  __int64 *v81; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v82; // [rsp+A8h] [rbp-58h] BYREF
  PERESOURCE v83; // [rsp+B0h] [rbp-50h]
  _DWORD *v84; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v85; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+110h] [rbp+10h] BYREF
  _WORD v90[64]; // [rsp+130h] [rbp+30h] BYREF
  _WORD v91[64]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD v92[64]; // [rsp+230h] [rbp+130h] BYREF
  _WORD v93[64]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v94[40]; // [rsp+330h] [rbp+230h] BYREF

  v2 = v94;
  Src = v94;
  v4 = a1;
  v74 = 5;
  v73 = 1;
  while ( 1 )
  {
    v5 = (__int64 *)UdpBeginDelivery(v4, a2);
    if ( v5 )
      break;
    a2 = (_QWORD *)*a2;
    if ( !a2 )
      return;
  }
  v79 = *v5;
  if ( a2 )
  {
    while ( 1 )
    {
      v6 = a2[4];
      v7 = UdpPortPool;
      v81 = 0LL;
      if ( (unsigned int)(*(_DWORD *)(v6 + 24) - 1) <= 1 )
      {
        v8 = __ROR2__(WORD1(v79), 8);
        v9 = (unsigned __int8)v8;
        v10 = (PERESOURCE)*((_QWORD *)&UdpPortPool[2].ActiveCount + ((unsigned __int64)v8 >> 8));
        v83 = v10;
        _InterlockedIncrement((volatile signed __int32 *)&v10->SystemResourcesList.Blink);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v10->SystemResourcesList.Blink);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)&v10->SystemResourcesList.Blink);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        if ( LOWORD(v10->OwnerTable) )
        {
          v12 = *(_QWORD *)&v10->ActiveCount + 24 * v9;
          if ( !*(_QWORD *)(v12 + 8)
            || (*(_DWORD *)v12 & 0x10) == 0
            || !*(_QWORD *)(v12 + 16)
            || (v68 = LookupEndpointFromPerProcEndpointTable(v12, v4, v6), (v13 = v68) == 0)
            || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)v7, v68, v4, v6, 1) )
          {
            v13 = *(_QWORD *)(v12 + 8);
            if ( v13 )
            {
              while ( 1 )
              {
                v14 = v13 & 3;
                if ( (v13 & 3) != 0 )
                {
                  Blink = v7[1].SystemResourcesList.Blink;
                  if ( Blink )
                  {
                    v16 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *, _DWORD **))Blink)(
                            v13 & 0xFFFFFFFFFFFFFFFCuLL,
                            v14,
                            &v78,
                            &v85);
                    if ( v16 == -1 )
                      goto LABEL_107;
                    if ( v85 )
                    {
                      v11 = **(_DWORD ***)(v6 + 8);
                      if ( *v85 != *v11 )
                        goto LABEL_107;
                    }
                    if ( v78 && v78 != *(_WORD *)(v4 + 24) || v16 && v16 != *(_QWORD *)(v6 + 16) )
                      goto LABEL_107;
                  }
                  else
                  {
                    v78 = 0;
                    v85 = 0LL;
                  }
                  if ( v14 == 1 )
                  {
                    SharedWaiters = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))v7[1].SharedWaiters;
                    if ( !SharedWaiters || SharedWaiters(v13 & 0xFFFFFFFFFFFFFFFCuLL, 1LL, 0LL) )
                    {
                      v18 = *(unsigned __int8 (__fastcall **)(unsigned __int64, _DWORD *, __int64, __int64, _QWORD))&v7[1].ActiveCount;
                      if ( !v18 || (LOBYTE(v11) = 1, v18(v13 & 0xFFFFFFFFFFFFFFFCuLL, v11, v4, v6, 0LL)) )
                      {
LABEL_27:
                        v10 = v83;
                        break;
                      }
                    }
                  }
                }
LABEL_107:
                v13 = *(_QWORD *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !v13 )
                  goto LABEL_27;
              }
            }
          }
        }
        else
        {
          v13 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)&v10->SystemResourcesList.Blink);
        v19 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v19 )
        {
          v20 = v19 - 112;
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v20) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v20, &v89);
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v89);
          }
          if ( (*(_DWORD *)(v20 + 20) & 8) != 0 )
          {
            UdpDeliverDatagrams(v4, v20, a2, &v79, &v75, &v81);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v20 + 8));
            UdpDiscardDatagrams(v4, (_DWORD)a2, (unsigned int)&v79, (unsigned int)&v75, (__int64)&v81);
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v20 + 160);
            }
            else
            {
              *(_QWORD *)(v20 + 160) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
          }
LABEL_34:
          v21 = v75;
          goto LABEL_35;
        }
        v53 = 1;
        v54 = a2[4];
        v55 = a1;
        v56 = v79;
        v57 = WORD1(v79);
        *(_DWORD *)(a2[1] + 140LL) = -1073741249;
        v58 = *(_WORD *)(a1 + 24);
        v59 = *((_DWORD *)a2 + 12) - 8;
        LODWORD(v75) = 1;
        if ( (dword_1C01C6D34 & 0x20000) != 0 )
        {
          memset(v90, 0, sizeof(v90));
          memset(v93, 0, sizeof(v93));
          InetSetSockAddr(
            v58,
            0,
            (unsigned int)v90,
            **(_QWORD **)(a2[4] + 16LL),
            *(_DWORD *)(*(_QWORD *)(a2[4] + 16LL) + 8LL),
            v57);
          InetSetSockAddr(v58, 0, (unsigned int)v93, a2[3], *((_DWORD *)a2 + 5), v56);
          if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
          {
            v69 = SOCKADDR_SIZE(v58);
            Template_qqqbqbqq((unsigned int)v90, v69, v70, 17, v58, v69, (__int64)v90, v69, (__int64)v93, 4, 1);
          }
          v55 = a1;
        }
        if ( v58 == 2 )
        {
          WfpInTransportShimV4Discard(
            a2[4],
            (unsigned int *)a2[3],
            0x11u,
            v57,
            v56,
            a2[2] & 1,
            v59,
            8u,
            a2[7],
            *((_DWORD *)a2 + 16),
            a2[1],
            4);
          goto LABEL_113;
        }
        if ( v58 == 23 )
        {
          WfpInTransportShimV6Discard(
            a2[4],
            a2[3],
            17,
            v57,
            v56,
            a2[2] & 1,
            v59,
            8,
            a2[7],
            *((_DWORD *)a2 + 16),
            a2[1],
            4);
LABEL_113:
          v55 = a1;
        }
        v21 = (_QWORD *)*a2;
        if ( *a2 )
        {
          while ( 1 )
          {
            v60 = UdpBeginDelivery(v55, v21);
            v81 = (__int64 *)v60;
            if ( !v60 )
              break;
            if ( v57 != *(_WORD *)(v60 + 2) )
              goto LABEL_117;
            if ( v54 != v21[4] )
              goto LABEL_117;
            v63 = v21[1];
            LODWORD(v75) = ++v53;
            *(_DWORD *)(v63 + 140) = -1073741249;
            InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v56, v57, (__int64)v21, 8, 4);
            v21 = (_QWORD *)*v21;
            if ( !v21 )
              goto LABEL_117;
            v55 = a1;
          }
          v21 = (_QWORD *)*v21;
          if ( v21 )
          {
            do
            {
              v81 = (__int64 *)UdpBeginDelivery(a1, v21);
              if ( v81 )
                break;
              v21 = (_QWORD *)*v21;
            }
            while ( v21 );
            v53 = (int)v75;
          }
        }
LABEL_117:
        v61 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
        v75 = v21;
        *(_DWORD *)(v61 + *(_QWORD *)(a1 + 128) + 8) += v53;
        goto LABEL_35;
      }
      v24 = *(_DWORD ***)(v6 + 8);
      v25 = 0;
      Src = v2;
      v83 = UdpPortPool;
      v71 = 1;
      v26 = *v24;
      v27 = (unsigned __int16)__ROR2__(WORD1(v79), 8);
      v28 = *((_QWORD *)&UdpPortPool[2].ActiveCount + (v27 >> 8));
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v88);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v88);
      }
      if ( !*(_WORD *)(v28 + 16) )
        goto LABEL_67;
      j = (__int64 *)(*(_QWORD *)(v28 + 24) + 8 * (3LL * (unsigned __int8)v27 + 1));
      if ( !*j )
        goto LABEL_67;
      while ( 1 )
      {
        v82 = 0LL;
        v30 = *j;
        if ( !*j || (v30 & 3) != 0 )
        {
          v31 = v7[1].SystemResourcesList.Blink;
          if ( !v31 )
          {
            v77 = 0;
            v82 = 0LL;
            goto LABEL_138;
          }
          if ( ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))v31)(
                 v30 & 0xFFFFFFFFFFFFFFFCuLL,
                 *j & 3,
                 &v77,
                 &v82) != -1
            && (!v82 || !v26 || *v82 == *v26) )
          {
            v32 = a1;
            if ( !v77 || !a1 || v77 == *(_WORD *)(a1 + 24) )
              break;
          }
        }
        j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !*j )
          goto LABEL_67;
      }
LABEL_61:
      if ( v25 < v74 )
        goto LABEL_62;
      v64 = 10 * v74 + 1;
      v74 = v64;
      if ( v64 > v25 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v64, 0x43456E49u);
        if ( PoolWithTag )
          break;
      }
      v36 = 0;
      v74 = v25;
      v71 = 0;
LABEL_68:
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
      v37 = v74;
      if ( v25 < v74 )
        *((_QWORD *)Src + v25) = 0LL;
      if ( !v25 )
      {
        v36 = 0;
        v71 = 0;
      }
      if ( v36 )
      {
        i = a1;
        v21 = 0LL;
        v75 = 0LL;
        goto LABEL_74;
      }
      v44 = 1;
      v45 = a2[4];
      v46 = a1;
      v47 = v79;
      v48 = WORD1(v79);
      *(_DWORD *)(a2[1] + 140LL) = -1073741249;
      v49 = *(_WORD *)(a1 + 24);
      v50 = *((_DWORD *)a2 + 12) - 8;
      if ( (dword_1C01C6D34 & 0x20000) != 0 )
      {
        memset(v91, 0, sizeof(v91));
        memset(v92, 0, sizeof(v92));
        InetSetSockAddr(
          v49,
          0,
          (unsigned int)v91,
          **(_QWORD **)(a2[4] + 16LL),
          *(_DWORD *)(*(_QWORD *)(a2[4] + 16LL) + 8LL),
          v48);
        InetSetSockAddr(v49, 0, (unsigned int)v92, a2[3], *((_DWORD *)a2 + 5), v47);
        if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x20000) != 0 )
        {
          v66 = SOCKADDR_SIZE(v49);
          Template_qqqbqbqq((unsigned int)v91, v66, v67, 17, v49, v66, (__int64)v91, v66, (__int64)v92, 4, 1);
        }
        v46 = a1;
      }
      if ( v49 == 2 )
      {
        WfpInTransportShimV4Discard(
          a2[4],
          (unsigned int *)a2[3],
          0x11u,
          v48,
          v47,
          a2[2] & 1,
          v50,
          8u,
          a2[7],
          *((_DWORD *)a2 + 16),
          a2[1],
          4);
      }
      else
      {
        if ( v49 != 23 )
          goto LABEL_104;
        WfpInTransportShimV6Discard(
          a2[4],
          a2[3],
          17,
          v48,
          v47,
          a2[2] & 1,
          v50,
          8,
          a2[7],
          *((_DWORD *)a2 + 16),
          a2[1],
          4);
      }
      v46 = a1;
LABEL_104:
      v21 = (_QWORD *)*a2;
      if ( *a2 )
      {
        while ( 1 )
        {
          v62 = UdpBeginDelivery(v46, v21);
          v81 = (__int64 *)v62;
          if ( !v62 )
            break;
          if ( v48 != *(_WORD *)(v62 + 2) || v45 != v21[4] )
            goto LABEL_105;
          ++v44;
          *(_DWORD *)(v21[1] + 140LL) = -1073741249;
          InetInspectReceiveDiscard(*(unsigned __int16 *)(a1 + 24), 17, v47, v48, (__int64)v21, 8, 4);
          v21 = (_QWORD *)*v21;
          v46 = a1;
          if ( !v21 )
          {
            i = a1;
            goto LABEL_106;
          }
        }
        v21 = (_QWORD *)*v21;
        for ( i = a1; v21; v21 = (_QWORD *)*v21 )
        {
          v81 = (__int64 *)UdpBeginDelivery(a1, v21);
          if ( v81 )
            break;
        }
      }
      else
      {
LABEL_105:
        i = a1;
      }
LABEL_106:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v52 = *(_QWORD *)(i + 128);
      v75 = v21;
      *(_DWORD *)(32 * LockArray_high + v52 + 8) += v44;
      v36 = v71;
      v37 = v74;
LABEL_74:
      v39 = 0;
      if ( v37 )
      {
        v40 = Src;
        do
        {
          if ( (*v40 & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
            break;
          v41 = (*v40 & 0xFFFFFFFFFFFFFFFCuLL) - 112;
          if ( v36 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
            if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, &v87);
              _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
            }
            if ( (*(_DWORD *)(v41 + 20) & 8) != 0 )
              UdpDeliverDatagrams(i, v41, a2, &v79, &v75, &v81);
            else
              _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
            v36 = v71;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 16), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v41 + 160);
            }
            else
            {
              *(_QWORD *)(v41 + 160) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
            v36 = v71;
          }
          ++v39;
          ++v40;
        }
        while ( v39 < v37 );
        goto LABEL_34;
      }
LABEL_35:
      if ( (a2[2] & 8) == 0 )
      {
        do
        {
          if ( a2[9] )
          {
            v22 = *(struct _NET_BUFFER **)(a2[1] + 8LL);
            CurrentMdlOffset = v22->CurrentMdlOffset;
            if ( CurrentMdlOffset < 8 )
            {
              NdisRetreatNetBufferDataStart(v22, 8u, 0, NetioAllocateMdl);
            }
            else
            {
              v22->DataOffset -= 8;
              v22->DataLength += 8;
              v22->CurrentMdlOffset = CurrentMdlOffset - 8;
            }
            *((_DWORD *)a2 + 12) -= 8;
          }
          a2 = (_QWORD *)*a2;
        }
        while ( a2 != v21 );
      }
      a2 = v21;
      if ( v81 )
      {
        if ( !v21 )
        {
LABEL_43:
          if ( !v73 )
            ExFreePoolWithTag(Src, 0x43456E49u);
          return;
        }
        v79 = *v81;
      }
      v4 = a1;
      if ( !v21 )
        goto LABEL_43;
      v2 = Src;
    }
    if ( Src )
    {
      memmove(PoolWithTag, Src, 8LL * v25);
      if ( !v73 )
        ExFreePoolWithTag(Src, 0x43456E49u);
    }
    v32 = a1;
    Src = PoolWithTag;
    v7 = v83;
    v73 = 0;
LABEL_62:
    if ( (*(_BYTE *)j & 3) == 1 )
    {
      v33 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD *))&v7[1].ActiveCount;
      if ( !v33 || (v34 = v32, LOBYTE(v32) = 1, v33(*j & 0xFFFFFFFFFFFFFFFCuLL, v32, v34, v6, a2)) )
      {
        v35 = v25++;
        *((_QWORD *)Src + v35) = *j;
      }
    }
    for ( j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL); *j; j = (__int64 *)(*j & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v84 = 0LL;
      v42 = *j;
      if ( !*j || (v42 & 3) != 0 )
      {
        v43 = v7[1].SystemResourcesList.Blink;
        if ( !v43 )
        {
          v76[0] = 0;
          v84 = 0LL;
LABEL_138:
          v32 = a1;
          goto LABEL_61;
        }
        if ( ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))v43)(
               v42 & 0xFFFFFFFFFFFFFFFCuLL,
               *j & 3,
               v76,
               &v84) != -1
          && (!v84 || !v26 || *v84 == *v26) )
        {
          if ( !v76[0] )
            goto LABEL_138;
          v32 = a1;
          if ( !a1 || v76[0] == *(_WORD *)(a1 + 24) )
            goto LABEL_61;
        }
      }
    }
LABEL_67:
    v36 = 1;
    goto LABEL_68;
  }
}
