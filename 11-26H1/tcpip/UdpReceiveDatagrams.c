/*
 * XREFs of UdpReceiveDatagrams @ 0x140008390
 * Callers:
 *     UdpNlClientReceivePreValidatedDatagrams @ 0x140008370 (UdpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     UdpCleanupEndpoint @ 0x1400070E0 (UdpCleanupEndpoint.c)
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     UdpInspectReceiveDiscard @ 0x140007850 (UdpInspectReceiveDiscard.c)
 *     UdpDiscardDatagrams @ 0x140007950 (UdpDiscardDatagrams.c)
 *     UdpBeginDelivery @ 0x140007C20 (UdpBeginDelivery.c)
 *     UdpDeliverDatagrams @ 0x1400092C4 (UdpDeliverDatagrams.c)
 *     UdpLogPacketDiscard @ 0x1400098F4 (UdpLogPacketDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     InetGetCompartmentUnderLock @ 0x140094970 (InetGetCompartmentUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1400993E0 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x140099490 (RtlReleaseScalableReadLock.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1400E1780 (ReferenceEndpointInAssignmentIfMatched.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x14015E798 (LookupEndpointFromPerProcEndpointTable.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall UdpReceiveDatagrams(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  _WORD *DataBuffer; // r15
  __int64 v5; // rdi
  int v6; // r13d
  _WORD *v7; // rax
  bool v8; // al
  struct _NET_BUFFER *v9; // rdi
  unsigned int v10; // r14d
  unsigned __int16 v11; // ax
  unsigned int v12; // r12d
  _QWORD *v13; // rax
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // r10
  __int64 v22; // r14
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r11
  unsigned int v26; // ecx
  __int64 (__fastcall *v27)(); // rax
  unsigned int v28; // eax
  unsigned int v29; // ecx
  _OWORD *v30; // rdx
  __int16 v31; // r14
  __int64 v32; // r12
  unsigned int v33; // r15d
  unsigned int **v34; // rax
  PKSPIN_LOCK v35; // rdi
  unsigned int v36; // esi
  __int64 v37; // rsi
  __int64 *v38; // rax
  __int64 v39; // r13
  unsigned __int64 v40; // rdi
  __int64 v41; // r14
  __int64 v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // r14
  unsigned __int8 v45; // r15
  unsigned __int64 v46; // rsi
  __int64 v47; // rax
  unsigned __int64 v48; // rdi
  __int64 v49; // rcx
  signed __int64 v50; // rax
  bool v51; // cc
  signed __int64 v52; // rax
  _QWORD *v53; // rsi
  __int64 *v54; // r15
  _QWORD *v55; // rdi
  struct _NET_BUFFER *v56; // rcx
  unsigned int CurrentMdlOffset; // eax
  __int64 v58; // r9
  __int16 v59; // ax
  unsigned int v60; // r10d
  unsigned __int64 v61; // rcx
  int v62; // eax
  unsigned int **v63; // rax
  PKSPIN_LOCK v64; // rdi
  unsigned int v65; // esi
  __int64 CompartmentUnderLock; // rsi
  __int64 *v67; // rax
  unsigned __int16 v68; // r14
  unsigned int v69; // r15d
  __int64 v70; // r13
  __int64 v71; // rsi
  _QWORD *i; // rdi
  __int64 v73; // rdx
  __int64 v74; // r14
  __int64 v75; // rcx
  __int64 v76; // rdx
  unsigned int v77; // r12d
  char v78; // r14
  __int64 v79; // r13
  char v80; // cl
  __int64 j; // r15
  unsigned __int64 v82; // rdi
  signed __int64 v83; // rax
  signed __int64 v84; // rax
  __int64 v85; // r14
  __int64 v86; // r13
  __int16 v87; // di
  __int64 v88; // rcx
  int v89; // esi
  __int16 v90; // ax
  int v91; // edx
  __int16 v92; // r12
  _QWORD *k; // rdi
  __int64 v94; // rax
  __int16 v95; // dx
  __int64 v96; // rax
  unsigned __int64 v97; // rcx
  unsigned int v98; // eax
  void *Pool2; // r14
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int16 v103[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v104; // [rsp+64h] [rbp-9Ch]
  unsigned int v105; // [rsp+68h] [rbp-98h]
  __int64 v106; // [rsp+70h] [rbp-90h]
  PVOID P; // [rsp+78h] [rbp-88h]
  unsigned int v108; // [rsp+80h] [rbp-80h]
  __int64 v109; // [rsp+88h] [rbp-78h] BYREF
  __int16 v110[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v111; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 *v112; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v113; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v114; // [rsp+A8h] [rbp-58h]
  _BYTE LockHandle[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v116; // [rsp+D0h] [rbp-30h]
  unsigned int LockArray_high; // [rsp+E0h] [rbp-20h]
  ULONG ActiveProcessorCount; // [rsp+E4h] [rbp-1Ch]
  __int64 *v119; // [rsp+E8h] [rbp-18h]
  _OWORD v120[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v121; // [rsp+110h] [rbp+10h]

  v106 = a1;
  v2 = a1;
  memset(v120, 0, sizeof(v120));
  v121 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  while ( 1 )
  {
    DataBuffer = *(_WORD **)(a2 + 80);
    if ( DataBuffer )
      break;
    v5 = *(_QWORD *)(a2 + 8);
    if ( *(int *)(v5 + 140) < 0 )
      goto LABEL_77;
    v6 = -1073741811;
    v7 = *(_WORD **)(a2 + 24);
    if ( *(_WORD *)(v2 + 24) == 23 )
      v8 = !*v7 && !v7[1] && !v7[2] && !v7[3] && !v7[4] && !v7[5] && !v7[6] && !v7[7];
    else
      v8 = *(_DWORD *)v7 == 0;
    if ( v8 && *(_DWORD *)(*(_QWORD *)(a2 + 32) + 24LL) != 4 )
    {
      v10 = 0;
      v58 = 3758114309LL;
      goto LABEL_74;
    }
    v9 = *(struct _NET_BUFFER **)(v5 + 8);
    v10 = 2;
    if ( v9->DataLength < 8 )
    {
      v58 = 3758114310LL;
      goto LABEL_74;
    }
    DataBuffer = NdisGetDataBuffer(v9, 8u, (PVOID)(a2 + 96), 1u, 0);
    v11 = __ROR2__(DataBuffer[2], 8);
    if ( v11 < 8u )
      goto LABEL_73;
    v12 = v11;
    if ( v11 > v9->DataLength )
    {
      v2 = v106;
LABEL_73:
      v58 = 3758114311LL;
      goto LABEL_74;
    }
    if ( *(_WORD *)(*(_QWORD *)(a2 + 8) + 280LL) )
      goto LABEL_189;
    if ( !DataBuffer[3] )
    {
      v2 = v106;
      if ( *(_WORD *)(v106 + 24) == 23 )
        goto LABEL_85;
      goto LABEL_26;
    }
    memset(LockHandle, 0, sizeof(LockHandle));
    v116 = 0LL;
    v13 = (_QWORD *)WfpNblInfoGet();
    if ( v13 && v13 != MmBadPointer && (v14 = (_DWORD *)v13[3]) != 0LL && (*v14 & 0x100000) != 0 )
    {
LABEL_189:
      v2 = v106;
    }
    else
    {
      v15 = *(_QWORD *)(a2 + 8);
      v16 = *(_QWORD *)(v106 + 32);
      v17 = *(_DWORD *)(v16 + 16);
      if ( v17 == 6 )
      {
        v18 = *(_DWORD *)(v15 + 144);
        if ( (v18 & 8) == 0 )
        {
          if ( (v18 & 1) != 0 )
            goto LABEL_84;
LABEL_18:
          v19 = *(_QWORD *)(a2 + 32);
          v20 = *(_QWORD *)(v106 + 40);
          v21 = *(_QWORD *)(a2 + 24);
          *(_QWORD *)LockHandle = v20;
          v22 = *(_QWORD *)(v15 + 8);
          *(_QWORD *)&LockHandle[8] = v22;
          *(_QWORD *)&LockHandle[16] = v21;
          v23 = *(__int64 **)(v19 + 16);
          v24 = *(_QWORD *)(v106 + 48);
          v25 = *v23;
          *(_QWORD *)&LockHandle[24] = *v23;
          v26 = *(_DWORD *)(v16 + 16);
          *(_QWORD *)&v116 = v26;
          DWORD2(v116) = v12;
          v27 = *(__int64 (__fastcall **)())(v24 + 8);
          if ( v27 == IpNlpChecksumDatagram )
          {
            if ( !v21 || v26 == 1 )
              v28 = 0;
            else
              v28 = NetioPhComputePseudoHeaderChecksum(
                      v21,
                      v25,
                      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v20 + 16LL) + 6LL),
                      v12,
                      v26);
            if ( v22 )
              LOWORD(v28) = NetioPhChecksumIpDatagramWithInitialChecksum(v22, v12, v28);
            else
              LOWORD(v28) = v28 + HIWORD(v28) + ((unsigned int)((unsigned __int16)v28 + HIWORD(v28)) >> 16);
            v28 = (unsigned __int16)v28;
          }
          else
          {
            v28 = ((__int64 (__fastcall *)(_BYTE *))v27)(LockHandle);
          }
          v2 = v106;
          if ( v28 != 0xFFFF )
            goto LABEL_85;
          goto LABEL_26;
        }
      }
      else
      {
        if ( v17 != 17 )
          goto LABEL_18;
        v62 = *(_DWORD *)(v15 + 144);
        if ( (v62 & 0x10) == 0 )
        {
          if ( (v62 & 2) != 0 )
          {
LABEL_84:
            v2 = v106;
LABEL_85:
            v10 = 3;
            v58 = 3758114312LL;
            v6 = -1073741761;
LABEL_74:
            UdpLogPacketDiscard(v2, a2, v10, v58);
            v59 = *(_WORD *)(v2 + 24);
            v60 = *(_DWORD *)(a2 + 48);
            if ( v59 == 2 )
            {
              WfpInTransportShimV4Discard(
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(a2 + 24),
                17,
                0,
                *(_BYTE *)(a2 + 16) & 1,
                v60,
                0,
                *(_QWORD *)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 8),
                v10);
            }
            else if ( v59 == 23 )
            {
              WfpInTransportShimV6Discard(
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(a2 + 24),
                17,
                0,
                0,
                *(_BYTE *)(a2 + 16) & 1,
                v60,
                0,
                *(int ***)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 8),
                v10);
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = v6;
            v61 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
            ++*(_DWORD *)(*(_QWORD *)(v2 + 128) + v61 + 28);
            goto LABEL_77;
          }
          goto LABEL_18;
        }
      }
      v2 = v106;
    }
LABEL_26:
    v29 = v9->CurrentMdlOffset + 8;
    if ( v29 >= *(_DWORD *)(v9->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v9, 8u, 0, 0LL);
    }
    else
    {
      v9->DataOffset += 8;
      v9->DataLength -= 8;
      v9->CurrentMdlOffset = v29;
    }
    *(_DWORD *)(a2 + 48) += 8;
    *(_QWORD *)(a2 + 80) = DataBuffer;
    if ( DataBuffer )
      break;
LABEL_77:
    a2 = *(_QWORD *)a2;
    if ( !a2 )
      return;
  }
  v30 = v120;
  v109 = *(_QWORD *)DataBuffer;
  v31 = WORD1(v109);
  LOWORD(v105) = WORD1(v109);
  v108 = 5;
  P = v120;
  v104 = 1;
  while ( 1 )
  {
    v32 = *(_QWORD *)(a2 + 32);
    v113 = 0LL;
    v119 = 0LL;
    v112 = 0LL;
    if ( (unsigned int)(*(_DWORD *)(v32 + 24) - 1) > 1 )
    {
      v63 = *(unsigned int ***)(v32 + 8);
      v64 = UdpCompartmentSet;
      LOBYTE(v103[0]) = 0;
      v105 = 0;
      v65 = **v63;
      if ( v65 == 1 )
      {
        CompartmentUnderLock = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v64, v65, 0LL);
        RtlReleaseScalableReadLock(v64, v105, LOBYTE(v103[0]));
        v30 = P;
      }
      v67 = *(__int64 **)(CompartmentUnderLock + 32);
      v68 = __ROR2__(v31, 8);
      v69 = 0;
      P = v30;
      v70 = *v67;
      memset(LockHandle, 0, 24);
      v71 = *(_QWORD *)(v70 + 8 * ((unsigned __int64)v68 >> 8) + 224);
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v71) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v71 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v71, (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v71 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      if ( *(_WORD *)(v71 + 16) )
      {
        for ( i = (_QWORD *)(*(_QWORD *)(v71 + 24) + ((32LL * (unsigned __int8)v68) | 0x10));
              *i;
              i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          v110[0] = 0;
          v73 = (unsigned __int8)*i;
          LOBYTE(v73) = v73 & 3;
          if ( (!*i || (_BYTE)v73)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v70 + 112))(
                 *i & 0xFFFFFFFFFFFFFFFCuLL,
                 v73,
                 v110) != -1
            && (!v110[0] || !v106 || v110[0] == *(_WORD *)(v106 + 24)) )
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
          break;
        if ( v69 >= v108 )
        {
          v98 = (10 * v108) | 1;
          v108 = v98;
          if ( v98 <= v69 || (Pool2 = (void *)ExAllocatePool2(66LL, 8LL * v98, 1128623689LL)) == 0LL )
          {
            v78 = 0;
            v108 = v69;
            _InterlockedDecrement((volatile signed __int32 *)(v71 + 8));
            v77 = v69;
            goto LABEL_185;
          }
          if ( P )
          {
            memmove(Pool2, P, 8LL * v69);
            if ( !v104 )
              ExFreePoolWithTag(P, 0x43456E49u);
          }
          v104 = 0;
          P = Pool2;
        }
        v74 = v106;
        if ( (*(_BYTE *)i & 3) == 1
          && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, __int64))(v70 + 128))(
               *i & 0xFFFFFFFFFFFFFFFCuLL,
               1LL,
               v106,
               v32,
               a2) )
        {
          v75 = v69++;
          *((_QWORD *)P + v75) = *i;
        }
        while ( 1 )
        {
          i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*i )
            break;
          v111 = 0;
          v76 = (unsigned __int8)*i;
          LOBYTE(v76) = v76 & 3;
          if ( (!*i || (_BYTE)v76)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v70 + 112))(
                 *i & 0xFFFFFFFFFFFFFFFCuLL,
                 v76,
                 &v111) != -1
            && (!v111 || !v74 || v111 == *(_WORD *)(v74 + 24)) )
          {
            goto LABEL_99;
          }
        }
      }
      v77 = v108;
      v78 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v71 + 8));
      v108 = v77;
      if ( v69 < v77 )
      {
        v53 = P;
        *((_QWORD *)P + v69) = 0LL;
        goto LABEL_114;
      }
LABEL_185:
      v53 = P;
LABEL_114:
      if ( v69 && v78 )
      {
        v79 = v106;
      }
      else
      {
        v79 = v106;
        UdpDiscardDatagrams(v106, (__int64 *)a2, (__int16 *)&v109, &v113, (__int64 *)&v112, 0xE000460C);
        v80 = 0;
        if ( v69 )
          v80 = v78;
        v78 = v80;
      }
      for ( j = 0LL; (unsigned int)j < v77; j = (unsigned int)(j + 1) )
      {
        v82 = v53[j] & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v82 )
        {
          P = v53;
          v108 = v77;
          goto LABEL_59;
        }
        if ( v78 )
        {
          memset(LockHandle, 0, 24);
          _InterlockedIncrement((volatile signed __int32 *)(v82 - 112));
          if ( !KeTestSpinLock((PKSPIN_LOCK)(v82 - 120)) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v82 - 112));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v82 - 120), (PKLOCK_QUEUE_HANDLE)LockHandle);
            _InterlockedIncrement((volatile signed __int32 *)(v82 - 112));
            KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
          }
          if ( (*(_DWORD *)(v82 - 96) & 8) != 0 )
            UdpDeliverDatagrams(v79, v82 - 120, a2, &v109, &v113, &v112);
          else
            _InterlockedDecrement((volatile signed __int32 *)(v82 - 112));
        }
        v83 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v82 - 104), 0xFFFFFFFFFFFFFFFFuLL);
        v51 = v83 <= 1;
        v84 = v83 - 1;
        if ( v51 )
        {
          if ( v84 )
            __fastfail(0xEu);
          UdpCleanupEndpoint(v82 - 120);
        }
        v53 = P;
      }
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
        v33 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 208LL) % ActiveProcessorCount;
      else
        v33 = LockArray_high;
      v34 = *(unsigned int ***)(v32 + 8);
      v35 = UdpCompartmentSet;
      LOBYTE(v103[0]) = 0;
      LODWORD(v114) = 0;
      v36 = **v34;
      if ( v36 == 1 )
      {
        v37 = UdpCompartmentSet[41];
      }
      else
      {
        RtlAcquireScalableReadLock(UdpCompartmentSet);
        v37 = InetGetCompartmentUnderLock(v35, v36, 0LL);
        RtlReleaseScalableReadLock(v35, (unsigned int)v114, LOBYTE(v103[0]));
      }
      v38 = *(__int64 **)(v37 + 32);
      memset(LockHandle, 0, 24);
      v39 = *v38;
      v40 = (unsigned __int16)__ROR2__(v31, 8);
      v41 = *(_QWORD *)(*v38 + 8 * (v40 >> 8) + 224);
      v114 = v41;
      _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v41) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v41, (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v41 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      if ( !*(_WORD *)(v41 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
LABEL_131:
        v85 = *(_QWORD *)(a2 + 32);
        v86 = v106;
        v87 = v109;
        v88 = v106;
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
        v89 = 1;
        UdpLogPacketDiscard(v88, a2, 4LL, 3758114314LL);
        v90 = *(_WORD *)(v86 + 24);
        v91 = *(_DWORD *)(a2 + 48) - 8;
        v92 = v105;
        if ( v90 == 2 )
        {
          WfpInTransportShimV4Discard(
            *(_QWORD *)(a2 + 32),
            *(_QWORD *)(a2 + 24),
            17,
            v87,
            *(_BYTE *)(a2 + 16) & 1,
            v91,
            8,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 8),
            4);
        }
        else if ( v90 == 23 )
        {
          WfpInTransportShimV6Discard(
            *(_QWORD *)(a2 + 32),
            *(_QWORD *)(a2 + 24),
            17,
            v105,
            v87,
            *(_BYTE *)(a2 + 16) & 1,
            v91,
            8u,
            *(int ***)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 8),
            4);
        }
        k = *(_QWORD **)a2;
        v54 = v119;
        while ( k )
        {
          v94 = UdpBeginDelivery(v86, (__int64)k);
          v54 = (__int64 *)v94;
          if ( !v94 )
          {
            for ( k = (_QWORD *)*k; k; k = (_QWORD *)*k )
            {
              v54 = (__int64 *)UdpBeginDelivery(v86, (__int64)k);
              if ( v54 )
                break;
            }
            break;
          }
          if ( v92 != *(_WORD *)(v94 + 2) || v85 != k[4] )
            break;
          ++v89;
          v95 = v109;
          *(_DWORD *)(k[1] + 140LL) = -1073741249;
          UdpInspectReceiveDiscard(v86, v95, v92, (__int64)k, 8, 4u, 0xE000460A);
          k = (_QWORD *)*k;
        }
        v31 = v105;
        v96 = *(_QWORD *)(v86 + 128);
        v97 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        v113 = k;
        *(_DWORD *)(v96 + v97 + 24) += v89;
        v53 = P;
        goto LABEL_60;
      }
      v42 = *(_QWORD *)(v41 + 24) + 32LL * (unsigned __int8)v40;
      if ( !*(_QWORD *)(v42 + 16)
        || (*(_DWORD *)v42 & 2) == 0
        || !*(_QWORD *)(v42 + 24)
        || ((v100 = LookupEndpointFromPerProcEndpointTable(
                      *(_QWORD *)(v41 + 24) + 32LL * (unsigned __int8)v40,
                      *(unsigned __int16 *)(v106 + 24),
                      *(_QWORD *)(v32 + 16),
                      v33),
             (v43 = v100) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v39, v100, v106, v32, 1))
        && ((v101 = LookupEndpointFromPerProcEndpointTable(v42, *(unsigned __int16 *)(v106 + 24), 0LL, v33),
             (v43 = v101) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v39, v101, v106, v32, 1))
        && ((v102 = LookupEndpointFromPerProcEndpointTable(v42, 0LL, 0LL, v33), (v43 = v102) == 0)
         || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(v39, v102, v106, v32, 1)) )
      {
        v43 = *(_QWORD *)(v42 + 16);
        if ( v43 )
        {
          v44 = v106;
          while ( 1 )
          {
            v103[0] = 0;
            v45 = v43 & 3;
            if ( (v43 & 3) != 0 )
            {
              v46 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
              v47 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, __int16 *))(v39 + 112))(
                      v43 & 0xFFFFFFFFFFFFFFFCuLL,
                      v45,
                      v103);
              if ( v47 != -1
                && (!v103[0] || v103[0] == *(_WORD *)(v44 + 24))
                && (!v47 || v47 == *(_QWORD *)(v32 + 16))
                && v45 == 1
                && (*(_DWORD *)(v46 + 16) & 2) == 0
                && (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, __int64, __int64, _QWORD))(v39 + 128))(
                     v43 & 0xFFFFFFFFFFFFFFFCuLL,
                     1LL,
                     v44,
                     v32,
                     0LL) )
              {
LABEL_51:
                v41 = v114;
                break;
              }
            }
            else
            {
              v46 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
            }
            v43 = *(_QWORD *)v46;
            if ( !*(_QWORD *)v46 )
              goto LABEL_51;
          }
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v41 + 8));
      v48 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v48 )
        goto LABEL_131;
      memset(LockHandle, 0, 24);
      _InterlockedIncrement((volatile signed __int32 *)(v48 - 112));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v48 - 120)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v48 - 112));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v48 - 120), (PKLOCK_QUEUE_HANDLE)LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)(v48 - 112));
        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)LockHandle);
      }
      v49 = v106;
      if ( (*(_DWORD *)(v48 - 96) & 8) != 0 )
      {
        UdpDeliverDatagrams(v106, v48 - 120, a2, &v109, &v113, &v112);
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v48 - 112));
        UdpDiscardDatagrams(v49, (__int64 *)a2, (__int16 *)&v109, &v113, (__int64 *)&v112, 0xE000460B);
      }
      v50 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 - 104), 0xFFFFFFFFFFFFFFFFuLL);
      v51 = v50 <= 1;
      v52 = v50 - 1;
      if ( v51 )
      {
        if ( v52 )
          __fastfail(0xEu);
        UdpCleanupEndpoint(v48 - 120);
      }
    }
    v53 = P;
LABEL_59:
    v31 = WORD1(v109);
    v54 = v112;
    LOWORD(v105) = WORD1(v109);
LABEL_60:
    if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    {
      v55 = v113;
      do
      {
        if ( *(_QWORD *)(a2 + 80) )
        {
          v56 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
          CurrentMdlOffset = v56->CurrentMdlOffset;
          if ( CurrentMdlOffset < 8 )
          {
            NdisRetreatNetBufferDataStart(v56, 8u, 0, NetioAllocateMdl);
          }
          else
          {
            v56->DataOffset -= 8;
            v56->DataLength += 8;
            v56->CurrentMdlOffset = CurrentMdlOffset - 8;
          }
          *(_DWORD *)(a2 + 48) -= 8;
        }
        a2 = *(_QWORD *)a2;
      }
      while ( (_QWORD *)a2 != v55 );
    }
    a2 = (__int64)v113;
    if ( v54 )
      break;
    if ( !v113 )
      goto LABEL_69;
LABEL_142:
    v30 = P;
  }
  if ( v113 )
  {
    v109 = *v54;
    v31 = WORD1(v109);
    LOWORD(v105) = WORD1(v109);
    goto LABEL_142;
  }
LABEL_69:
  if ( !v104 )
    ExFreePoolWithTag(v53, 0x43456E49u);
}
