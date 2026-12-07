/*
 * XREFs of UdpReceiveDatagrams
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentUnderLock
 *     LookupEndpointFromPerProcEndpointTable
 *     memmove
 *     ReferenceEndpointInAssignmentIfMatched
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     UdpBeginDelivery
 *     UdpCleanupEndpoint
 *     UdpDeliverDatagrams
 *     UdpDiscardDatagrams
 *     UdpInspectReceiveDiscard
 *     UdpLogPacketDiscard
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  _WORD *DataBuffer; // r15
  __int64 v5; // rdi
  int v6; // r13d
  _WORD *v7; // rax
  bool v8; // al
  _NET_BUFFER *v9; // rdi
  int v10; // r14d
  unsigned __int16 v11; // ax
  unsigned int v12; // r12d
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // r14
  __int64 *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r11
  unsigned int v27; // ecx
  __int64 (__fastcall *v28)(); // rax
  unsigned int v29; // eax
  unsigned int v30; // ecx
  _OWORD *v31; // rdx
  __int16 v32; // r14
  __int64 v33; // r12
  int v34; // r15d
  int **v35; // rax
  PKSPIN_LOCK v36; // rdi
  int v37; // esi
  volatile signed __int32 *v38; // rsi
  __int64 *v39; // rax
  __int64 v40; // r13
  unsigned __int64 v41; // rdi
  __int64 v42; // r14
  __int64 v43; // rsi
  __int64 v44; // rdi
  __int64 v45; // r14
  unsigned __int8 v46; // r15
  unsigned __int64 v47; // rsi
  __int64 v48; // rax
  unsigned __int64 v49; // rdi
  __int64 v50; // rcx
  signed __int64 v51; // rax
  bool v52; // cc
  signed __int64 v53; // rax
  _QWORD *v54; // rsi
  __int64 *v55; // r15
  __int64 v56; // rdi
  _NET_BUFFER *v57; // rcx
  unsigned int CurrentMdlOffset; // eax
  int v59; // r9d
  __int16 v60; // ax
  unsigned int v61; // r10d
  unsigned __int64 v62; // rcx
  int v63; // eax
  int **v64; // rax
  PKSPIN_LOCK v65; // rdi
  int v66; // esi
  volatile signed __int32 *CompartmentUnderLock; // rsi
  __int64 *v68; // rax
  unsigned __int16 v69; // r14
  unsigned int v70; // r15d
  __int64 v71; // r13
  __int64 v72; // rsi
  _QWORD *i; // rdi
  __int64 v74; // rdx
  __int64 v75; // r14
  __int64 v76; // rcx
  __int64 v77; // rdx
  unsigned int v78; // r12d
  char v79; // r14
  __int64 v80; // r13
  char v81; // cl
  __int64 j; // r15
  unsigned __int64 v83; // rdi
  signed __int64 v84; // rax
  signed __int64 v85; // rax
  __int64 v86; // r14
  __int64 v87; // r13
  unsigned __int16 v88; // di
  __int64 v89; // rcx
  int v90; // esi
  __int16 v91; // ax
  unsigned int v92; // edx
  unsigned __int16 v93; // r12
  _QWORD *k; // rdi
  __int64 v95; // rax
  unsigned __int16 v96; // dx
  __int64 v97; // rax
  unsigned __int64 v98; // rcx
  unsigned int v99; // eax
  PVOID Pool2; // r14
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-E0h]
  KIRQL v105[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v106; // [rsp+64h] [rbp-9Ch]
  unsigned int v107; // [rsp+68h] [rbp-98h] BYREF
  __int64 v108; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  unsigned int v110; // [rsp+80h] [rbp-80h]
  __int64 v111; // [rsp+88h] [rbp-78h] BYREF
  _WORD v112[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v113; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 *v114; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v115; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v116; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE LockHandle[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v118; // [rsp+D0h] [rbp-30h]
  int LockArray_high; // [rsp+E0h] [rbp-20h]
  ULONG ActiveProcessorCount; // [rsp+E4h] [rbp-1Ch]
  __int64 *v121; // [rsp+E8h] [rbp-18h]
  _OWORD v122[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v123; // [rsp+110h] [rbp+10h]

  v108 = a1;
  v2 = a1;
  memset(v122, 0, sizeof(v122));
  v123 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    DataBuffer = *(_WORD **)(a2 + 80);
    if ( DataBuffer )
    {
      break;
    }
    v5 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v5 + 140) < 0 )
    {
      goto LABEL_77;
    }
    v6 = -1073741811;
    v7 = *(_WORD **)(a2 + 24);
    if ( *(_WORD *)(v2 + 24) == 23 )
    {
      v8 = !*v7 && !v7[1] && !v7[2] && !v7[3] && !v7[4] && !v7[5] && !v7[6] && !v7[7];
    }
    else
    {
      v8 = *(_DWORD *)v7 == 0;
    }
    if ( v8 && *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v10 = 0;
      v59 = -536852987;
      goto LABEL_74;
    }
    v9 = *(_NET_BUFFER **)(v5 + 8);
    v10 = 2;
    if ( v9->DataLength < 8 )
    {
      v59 = -536852986;
      goto LABEL_74;
    }
    DataBuffer = NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 96), 1u, 0);
    v11 = __ROR2__(DataBuffer[2], 8);
    if ( v11 < 8u )
    {
      goto LABEL_73;
    }
    v12 = v11;
    if ( v11 > v9->DataLength )
    {
      v2 = v108;
LABEL_73:
      v59 = -536852985;
      goto LABEL_74;
    }
    v13 = *(_QWORD *)(a2 + 8);
    if ( *(_WORD *)(v13 + 280) )
    {
      goto LABEL_189;
    }
    if ( !DataBuffer[3] )
    {
      v2 = v108;
      if ( *(_WORD *)(v108 + 24) == 23 )
      {
        goto LABEL_85;
      }
      goto LABEL_26;
    }
    memset(LockHandle, 0, sizeof(LockHandle));
    v118 = 0LL;
    v14 = (_QWORD *)WfpNblInfoGet(v13);
    if ( v14 && v14 != MmBadPointer && (v15 = (_DWORD *)v14[3]) != 0LL && (*v15 & 0x100000) != 0 )
    {
LABEL_189:
      v2 = v108;
    }
    else
    {
      v16 = *(_QWORD *)(a2 + 8);
      v17 = *(_QWORD *)(v108 + 32);
      v18 = *(_DWORD *)(v17 + 16);
      if ( v18 == 6 )
      {
        v19 = *(_DWORD *)(v16 + 144);
        if ( (v19 & 8) == 0 )
        {
          if ( (v19 & 1) != 0 )
          {
            goto LABEL_84;
          }
LABEL_18:
          v20 = *(_QWORD *)(a2 + 32);
          v21 = *(_QWORD *)(v108 + 40);
          v22 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)LockHandle = v21;
          v23 = *(_QWORD *)(v16 + 8);
          *(_QWORD *)&LockHandle[8] = v23;
          *(_QWORD *)&LockHandle[16] = v22;
          v24 = *(__int64 **)(v20 + 16);
          v25 = *(_QWORD *)(v108 + 48);
          v26 = *v24;
          *(_QWORD *)&LockHandle[24] = *v24;
          v27 = *(_DWORD *)(v17 + 16);
          *(_QWORD *)&v118 = v27;
          DWORD2(v118) = v12;
          v28 = *(__int64 (__fastcall **)())(v25 + 8);
          if ( v28 == IpNlpChecksumDatagram )
          {
            if ( !v22 || v27 == 1 )
            {
              v29 = 0;
            }
            else
            {
              LODWORD(AlignOffset) = v27;
              v29 = NetioPhComputePseudoHeaderChecksum(
                      v22,
                      v26,
                      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v21 + 16LL) + 6LL),
                      v12,
                      AlignOffset);
            }
            if ( v23 )
            {
              LOWORD(v29) = NetioPhChecksumIpDatagramWithInitialChecksum(v23, v12, v29);
            }
            else
            {
              LOWORD(v29) = v29 + HIWORD(v29) + ((unsigned int)((unsigned __int16)v29 + HIWORD(v29)) >> 16);
            }
            v29 = (unsigned __int16)v29;
          }
          else
          {
            v29 = ((__int64 (__fastcall *)(_BYTE *))v28)(LockHandle);
          }
          v2 = v108;
          if ( v29 != 0xFFFF )
          {
            goto LABEL_85;
          }
          goto LABEL_26;
        }
      }
      else
      {
        if ( v18 != 17 )
        {
          goto LABEL_18;
        }
        v63 = *(_DWORD *)(v16 + 144);
        if ( (v63 & 0x10) == 0 )
        {
          if ( (v63 & 2) != 0 )
          {
LABEL_84:
            v2 = v108;
LABEL_85:
            v10 = 3;
            v59 = -536852984;
            v6 = -1073741761;
LABEL_74:
            UdpLogPacketDiscard(v2, (__int64 *)a2, v10, v59);
            v60 = *(_WORD *)(v2 + 24);
            v61 = *(_DWORD *)(a2 + 48);
            if ( v60 == 2 )
            {
              WfpInTransportShimV4Discard(
                *(_QWORD *)(a2 + 32),
                *(unsigned int **)(a2 + 24),
                17,
                0,
                0,
                *(_BYTE *)(a2 + 16) & 1,
                v61,
                0,
                *(int ***)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 8),
                v10);
            }
            else if ( v60 == 23 )
            {
              WfpInTransportShimV6Discard(
                *(_QWORD *)(a2 + 32),
                *(_DWORD **)(a2 + 24),
                17,
                0,
                0,
                *(_BYTE *)(a2 + 16) & 1,
                v61,
                0,
                *(int ***)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 8),
                v10);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v6;
            v62 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + v62 + 28);
            goto LABEL_77;
          }
          goto LABEL_18;
        }
      }
      v2 = v108;
    }
LABEL_26:
    v30 = v9->CurrentMdlOffset + 8;
    if ( v30 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v30;
    }
    *(_DWORD *)(a2 + 48) += 8;
    *(_QWORD *)(a2 + 80) = DataBuffer;
    if ( DataBuffer )
    {
      break;
    }
LABEL_77:
    a2 = *(_QWORD *)a2;
    if ( !a2 )
    {
      return;
    }
  }
  v31 = v122;
  v111 = *(_QWORD *)DataBuffer;
  v32 = WORD1(v111);
  LOWORD(v107) = WORD1(v111);
  v110 = 5;
  P = v122;
  v106 = 1;
  while ( 1 )
  {
    v33 = *(_QWORD *)(a2 + 32);
    v115 = 0LL;
    v121 = 0LL;
    v114 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v33 + 24) - 1) > 1 )
    {
      v64 = *(int ***)(v33 + 8);
      v65 = UdpCompartmentSet;
      v105[0] = 0;
      v107 = 0;
      v66 = **v64;
      if ( v66 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, &v107, v105);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v65, v66, 0);
        RtlReleaseScalableReadLock((__int64)v65, v107, v105[0]);
        v31 = P;
      }
      v68 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
      v69 = __ROR2__(v32, 8);
      v70 = 0;
      P = v31;
      v71 = *v68;
      memset(LockHandle, 0, 24);
      v72 = *(_QWORD *)(v71 + 8 * ((unsigned __int64)v69 >> 8) + 224);
      _InterlockedIncrement((volatile signed __int32 *)(v72 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v72) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v72 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v72, (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v72 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      if ( *(_WORD *)(v72 + 16) )
      {
        for ( i = (_QWORD *)(*(_QWORD *)(v72 + 24) + ((32LL * (unsigned __int8)v69) | 0x10));
              *i;
              i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v112[0] = 0;
          v74 = (unsigned __int8)*i;
          LOBYTE(v74) = v74 & 3;
          if ( (!*i || (_BYTE)v74)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v71 + 112))(
                 *i & 0xFFFFFFFFFFFFFFFCuLL,
                 v74,
                 v112) != -1
            && (!v112[0] || !v108 || v112[0] == *(_WORD *)(v108 + 24)) )
          {
            goto LABEL_99;
          }
        }
      }
      while ( 1 )
      {
        i = 0LL;
LABEL_99:
        if ( !i )
        {
          break;
        }
        if ( v70 >= v110 )
        {
          v99 = (10 * v110) | 1;
          v110 = v99;
          if ( v99 <= v70
            || (Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 8LL * v99, 'CEnI')) == 0LL )
          {
            v79 = 0;
            v110 = v70;
            _InterlockedDecrement((volatile signed __int32 *)(v72 + 8));
            v78 = v70;
            goto LABEL_185;
          }
          if ( P )
          {
            memmove(Pool2, P, 8LL * v70);
            if ( !v106 )
            {
              ExFreePoolWithTag(P, 'CEnI');
            }
          }
          v106 = 0;
          P = Pool2;
        }
        v75 = v108;
        if ( (*(_BYTE *)i & 3) == 1
          && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v71 + 128))(
               *i & 0xFFFFFFFFFFFFFFFCuLL,
               1LL,
               v108,
               v33,
               a2) )
        {
          v76 = v70++;
          *((_QWORD *)P + v76) = *i;
        }
        while ( 1 )
        {
          i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*i )
          {
            break;
          }
          v113 = 0;
          v77 = (unsigned __int8)*i;
          LOBYTE(v77) = v77 & 3;
          if ( (!*i || (_BYTE)v77)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v71 + 112))(
                 *i & 0xFFFFFFFFFFFFFFFCuLL,
                 v77,
                 &v113) != -1
            && (!v113 || !v75 || v113 == *(_WORD *)(v75 + 24)) )
          {
            goto LABEL_99;
          }
        }
      }
      v78 = v110;
      v79 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v72 + 8));
      v110 = v78;
      if ( v70 < v78 )
      {
        v54 = P;
        *((_QWORD *)P + v70) = 0LL;
        goto LABEL_114;
      }
LABEL_185:
      v54 = P;
LABEL_114:
      if ( v70 && v79 )
      {
        v80 = v108;
      }
      else
      {
        v80 = v108;
        UdpDiscardDatagrams(
          v108,
          (__int64 *)a2,
          (unsigned __int16 *)&v111,
          (__int64 *)&v115,
          (__int64 *)&v114,
          -536852980);
        v81 = 0;
        if ( v70 )
        {
          v81 = v79;
        }
        v79 = v81;
      }
      for ( j = 0LL; (unsigned int)j < v78; j = (unsigned int)(j + 1) )
      {
        v83 = v54[j] & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v83 )
        {
          P = v54;
          v110 = v78;
          goto LABEL_59;
        }
        if ( v79 )
        {
          memset(LockHandle, 0, 24);
          _InterlockedIncrement((volatile signed __int32 *)(v83 - 112));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v83 - 120)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v83 - 112));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v83 - 120), (PKLOCK_QUEUE_HANDLE)LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v83 - 112));
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
          }
          if ( (*(_DWORD *)(v83 - 96) & 8) != 0 )
          {
            UdpDeliverDatagrams(v80, v83 - 120, a2, (__int16 *)&v111, (__int64 *)&v115, (__int64 *)&v114);
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(v83 - 112));
          }
        }
        v84 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 - 104), 0xFFFFFFFFFFFFFFFFuLL);
        v52 = v84 <= 1;
        v85 = v84 - 1;
        if ( v52 )
        {
          if ( v85 )
          {
            __fastfail(0xEu);
          }
          UdpCleanupEndpoint(v83 - 120);
        }
        v54 = P;
      }
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
      {
        v34 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 208LL) % ActiveProcessorCount;
      }
      else
      {
        v34 = LockArray_high;
      }
      v35 = *(int ***)(v33 + 8);
      v36 = UdpCompartmentSet;
      v105[0] = 0;
      LODWORD(v116) = 0;
      v37 = **v35;
      if ( v37 == 1 )
      {
        v38 = (volatile signed __int32 *)UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet, (unsigned int *)&v116, v105);
        v38 = InetGetCompartmentUnderLock((__int64)v36, v37, 0);
        RtlReleaseScalableReadLock((__int64)v36, v116, v105[0]);
      }
      v39 = (__int64 *)*((_QWORD *)v38 + 4);
      memset(LockHandle, 0, 24);
      v40 = *v39;
      v41 = (unsigned __int16)__ROR2__(v32, 8);
      v42 = *(_QWORD *)(*v39 + 8 * (v41 >> 8) + 224);
      v116 = v42;
      _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v42) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v42 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      if ( !*(_WORD *)(v42 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
LABEL_131:
        v86 = *(_QWORD *)(a2 + 32);
        v87 = v108;
        v88 = v111;
        v89 = v108;
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
        v90 = 1;
        UdpLogPacketDiscard(v89, (__int64 *)a2, 4, -536852982);
        v91 = *(_WORD *)(v87 + 24);
        v92 = *(_DWORD *)(a2 + 48) - 8;
        v93 = v107;
        if ( v91 == 2 )
        {
          WfpInTransportShimV4Discard(
            *(_QWORD *)(a2 + 32),
            *(unsigned int **)(a2 + 24),
            17,
            v107,
            v88,
            *(_BYTE *)(a2 + 16) & 1,
            v92,
            8u,
            *(int ***)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 8),
            4);
        }
        else if ( v91 == 23 )
        {
          WfpInTransportShimV6Discard(
            *(_QWORD *)(a2 + 32),
            *(_DWORD **)(a2 + 24),
            17,
            v107,
            v88,
            *(_BYTE *)(a2 + 16) & 1,
            v92,
            8u,
            *(int ***)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 8),
            4);
        }
        k = *(_QWORD **)a2;
        v55 = v121;
        while ( k )
        {
          v95 = UdpBeginDelivery(v87, (__int64)k);
          v55 = (__int64 *)v95;
          if ( !v95 )
          {
            for ( k = (_QWORD *)*k; k; k = (_QWORD *)*k )
            {
              v55 = (__int64 *)UdpBeginDelivery(v87, (__int64)k);
              if ( v55 )
              {
                break;
              }
            }
            break;
          }
          if ( v93 != *(_WORD *)(v95 + 2) || v86 != k[4] )
          {
            break;
          }
          ++v90;
          v96 = v111;
          *(_DWORD *)(k[1] + 140LL) = -1073741249;
          UdpInspectReceiveDiscard(v87, v96, v93, (__int64)k, 8u, 4, -536852982);
          k = (_QWORD *)*k;
        }
        v32 = v107;
        v97 = *(_QWORD *)(v87 + 128);
        v98 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        v115 = k;
        *(_DWORD *)(v97 + v98 + 24) += v90;
        v54 = P;
        goto LABEL_60;
      }
      v43 = *(_QWORD *)(v42 + 24) + 32LL * (unsigned __int8)v41;
      if ( !*(_QWORD *)(v43 + 16)
        || (*(_DWORD *)v43 & 2) == 0
        || !*(_QWORD *)(v43 + 24)
        || ((v101 = LookupEndpointFromPerProcEndpointTable(
                      *(_QWORD *)(v42 + 24) + 32LL * (unsigned __int8)v41,
                      *(_WORD *)(v108 + 24),
                      *(_QWORD *)(v33 + 16),
                      v34),
             (v44 = v101) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v40, v101, v108, v33, 1))
        && ((v102 = LookupEndpointFromPerProcEndpointTable(v43, *(_WORD *)(v108 + 24), 0LL, v34), (v44 = v102) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v40, v102, v108, v33, 1))
        && ((v103 = LookupEndpointFromPerProcEndpointTable(v43, 0, 0LL, v34), (v44 = v103) == 0)
         || !ReferenceEndpointInAssignmentIfMatched(v40, v103, v108, v33, 1)) )
      {
        v44 = *(_QWORD *)(v43 + 16);
        if ( v44 )
        {
          v45 = v108;
          while ( 1 )
          {
            *(_WORD *)v105 = 0;
            v46 = v44 & 3;
            if ( (v44 & 3) != 0 )
            {
              v47 = v44 & 0xFFFFFFFFFFFFFFFCuLL;
              v48 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, KIRQL *))(v40 + 112))(
                      v44 & 0xFFFFFFFFFFFFFFFCuLL,
                      v46,
                      v105);
              if ( v48 != -1
                && (!*(_WORD *)v105 || *(_WORD *)v105 == *(_WORD *)(v45 + 24))
                && (!v48 || v48 == *(_QWORD *)(v33 + 16))
                && v46 == 1
                && (*(_DWORD *)(v47 + 16) & 2) == 0
                && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v40 + 128))(
                     v44 & 0xFFFFFFFFFFFFFFFCuLL,
                     1LL,
                     v45,
                     v33,
                     0LL) )
              {
LABEL_51:
                v42 = v116;
                break;
              }
            }
            else
            {
              v47 = v44 & 0xFFFFFFFFFFFFFFFCuLL;
            }
            v44 = *(_QWORD *)v47;
            if ( !*(_QWORD *)v47 )
            {
              goto LABEL_51;
            }
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v42 + 8));
      v49 = v44 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v49 )
      {
        goto LABEL_131;
      }
      memset(LockHandle, 0, 24);
      _InterlockedIncrement((volatile signed __int32 *)(v49 - 112));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v49 - 120)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v49 - 112));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v49 - 120), (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v49 - 112));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      v50 = v108;
      if ( (*(_DWORD *)(v49 - 96) & 8) != 0 )
      {
        UdpDeliverDatagrams(v108, v49 - 120, a2, (__int16 *)&v111, (__int64 *)&v115, (__int64 *)&v114);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v49 - 112));
        UdpDiscardDatagrams(
          v50,
          (__int64 *)a2,
          (unsigned __int16 *)&v111,
          (__int64 *)&v115,
          (__int64 *)&v114,
          -536852981);
      }
      v51 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v49 - 104), 0xFFFFFFFFFFFFFFFFuLL);
      v52 = v51 <= 1;
      v53 = v51 - 1;
      if ( v52 )
      {
        if ( v53 )
        {
          __fastfail(0xEu);
        }
        UdpCleanupEndpoint(v49 - 120);
      }
    }
    v54 = P;
LABEL_59:
    v32 = WORD1(v111);
    v55 = v114;
    LOWORD(v107) = WORD1(v111);
LABEL_60:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      v56 = (__int64)v115;
      do
      {
        if ( *(_QWORD *)(a2 + 80) )
        {
          v57 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v57->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v57, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v57->DataOffset -= 8;
            v57->DataLength += 8;
            v57->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( a2 != v56 );
    }
    a2 = (__int64)v115;
    if ( v55 )
    {
      break;
    }
    if ( !v115 )
    {
      goto LABEL_69;
    }
LABEL_142:
    v31 = P;
  }
  if ( v115 )
  {
    v111 = *v55;
    v32 = WORD1(v111);
    LOWORD(v107) = WORD1(v111);
    goto LABEL_142;
  }
LABEL_69:
  if ( !v106 )
  {
    ExFreePoolWithTag(v54, 'CEnI');
  }
}
