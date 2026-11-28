/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C0047160
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0047A98 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C005D700 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00A9A70 (TcpResumeLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0117A44 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011A6F4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C0121460 (Template_qbqbqqqp.c)
 *     TcpPartitionDelay @ 0x1C01308F0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock)
{
  KSPIN_LOCK v1; // rsi
  KSPIN_LOCK v2; // r9
  KSPIN_LOCK v3; // r10
  __int16 v5; // di
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  int *v10; // r11
  __m128i v11; // xmm0
  int v12; // ebx
  IN6_ADDR *v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  bool v17; // zf
  __int16 v18; // r10
  __m128i *v19; // r8
  __m128i v20; // xmm0
  IN6_ADDR *v21; // r8
  int v22; // eax
  __int16 v23; // r15
  __int16 v24; // r12
  PKSPIN_LOCK *v25; // rdi
  PKSPIN_LOCK v26; // rbx
  int v27; // edx
  _DWORD *v28; // rax
  unsigned int v29; // ecx
  int v30; // eax
  unsigned __int8 v31; // cl
  __int16 v32; // r13
  KSPIN_LOCK v33; // r15
  _DWORD *v34; // rbx
  int v35; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v37; // rdi
  int v38; // r15d
  int *v39; // rbx
  int v40; // eax
  ULONG v41; // eax
  _DWORD *v42; // rcx
  void (__fastcall *v43)(__int64, _DWORD *, __int64, _QWORD); // rbx
  int v45; // ecx
  int *v46; // r8
  int *v47; // rdx
  __int32 v48; // ecx
  __int32 *v49; // r9
  __int32 *v50; // rdx
  int v51; // r8d
  int v52; // edx
  __int16 v53; // bx
  __int16 v54; // ax
  unsigned __int8 v55; // cl
  KSPIN_LOCK v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // edx
  __int64 v60; // rcx
  _DWORD *v61; // rdx
  _QWORD *v62; // rdx
  __int64 v63; // r13
  __int64 v64; // rdi
  __int16 v65; // ax
  unsigned __int8 v66; // cl
  __int16 v67; // ax
  _DWORD *v68; // rcx
  __int64 v69; // rdi
  __int64 v70; // rdx
  __int64 v71; // r13
  int v72; // ecx
  bool v73; // di
  ADDRESS_FAMILY v74; // bx
  bool v75; // r13
  char ProcessId; // si
  __int64 v77; // rdi
  int v78; // ebx
  UCHAR v79; // al
  int v80; // ecx
  __int64 v81; // r8
  int v82; // ecx
  ADDRESS_FAMILY v83; // bx
  bool v84; // si
  __int64 v85; // rdi
  int v86; // ebx
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // ecx
  char v90[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v91; // [rsp+64h] [rbp-9Ch] BYREF
  __int32 v92; // [rsp+68h] [rbp-98h] BYREF
  int v93; // [rsp+6Ch] [rbp-94h]
  unsigned __int16 v94; // [rsp+70h] [rbp-90h]
  __int32 v95; // [rsp+74h] [rbp-8Ch] BYREF
  __int32 v96; // [rsp+78h] [rbp-88h] BYREF
  int v97; // [rsp+7Ch] [rbp-84h] BYREF
  int v98; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v99[4]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v100; // [rsp+98h] [rbp-68h]
  __int16 v101; // [rsp+9Ah] [rbp-66h]
  __int16 v102; // [rsp+9Ch] [rbp-64h]
  __int16 v103; // [rsp+9Eh] [rbp-62h]
  __int16 v104; // [rsp+A0h] [rbp-60h]
  __int16 v105; // [rsp+A2h] [rbp-5Eh]
  int v106; // [rsp+A4h] [rbp-5Ch]
  __int16 v107; // [rsp+A8h] [rbp-58h]
  __int16 v108; // [rsp+AAh] [rbp-56h]
  int v109; // [rsp+ACh] [rbp-54h]
  __int64 v110; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK v111; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v113[6]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v114[16]; // [rsp+F8h] [rbp-8h] BYREF
  __int16 v115; // [rsp+108h] [rbp+8h]
  __int16 v116; // [rsp+10Ah] [rbp+Ah]
  __int16 v117; // [rsp+10Ch] [rbp+Ch]
  __int16 v118; // [rsp+10Eh] [rbp+Eh]
  __int16 v119; // [rsp+110h] [rbp+10h]
  __int16 v120; // [rsp+112h] [rbp+12h]
  int v121; // [rsp+114h] [rbp+14h]
  __int16 v122; // [rsp+118h] [rbp+18h]
  __int16 v123; // [rsp+11Ah] [rbp+1Ah]
  int v124; // [rsp+11Ch] [rbp+1Ch]
  __int64 v125; // [rsp+120h] [rbp+20h]
  KSPIN_LOCK v126; // [rsp+130h] [rbp+30h] BYREF
  int v127; // [rsp+138h] [rbp+38h]
  __int16 *v128; // [rsp+140h] [rbp+40h]
  __int16 *v129; // [rsp+148h] [rbp+48h]
  unsigned __int8 *v130; // [rsp+150h] [rbp+50h]
  __int64 (__fastcall **v131)(); // [rsp+158h] [rbp+58h]
  unsigned __int8 *v132; // [rsp+160h] [rbp+60h]
  KSPIN_LOCK v133; // [rsp+168h] [rbp+68h]
  KSPIN_LOCK v134; // [rsp+170h] [rbp+70h]
  int v135; // [rsp+178h] [rbp+78h]
  __int16 v136; // [rsp+180h] [rbp+80h] BYREF
  __int16 v137; // [rsp+182h] [rbp+82h]
  __int32 v138; // [rsp+184h] [rbp+84h]
  IN6_ADDR v139; // [rsp+188h] [rbp+88h] BYREF
  int v140; // [rsp+198h] [rbp+98h]
  __int16 v141; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v142; // [rsp+1A2h] [rbp+A2h]
  int v143; // [rsp+1A4h] [rbp+A4h]
  IN6_ADDR v144; // [rsp+1A8h] [rbp+A8h] BYREF
  int v145; // [rsp+1B8h] [rbp+B8h]
  _QWORD v146[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v147[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v148; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1F8h] [rbp+F8h] BYREF
  __m128i v150; // [rsp+210h] [rbp+110h] BYREF
  __m128i v151; // [rsp+220h] [rbp+120h] BYREF
  char v152; // [rsp+230h] [rbp+130h] BYREF

  v1 = *((_QWORD *)SpinLock + 74);
  v2 = *((_QWORD *)SpinLock + 3);
  v3 = *((_QWORD *)SpinLock + 2);
  v5 = *((_WORD *)SpinLock + 56);
  *((_QWORD *)SpinLock + 74) = 0LL;
  v6 = *(_QWORD *)v2;
  v7 = *(_QWORD *)(v1 + 40);
  v93 = 23;
  v8 = *(_QWORD *)(v6 + 16);
  v9 = *(_DWORD *)(v8 + 8);
  v10 = *(int **)v8;
  if ( *(_WORD *)(v7 + 24) != 23 )
  {
    v12 = 2;
    v143 = *v10;
    v141 = 2;
    *(_QWORD *)v144.u.Byte = 0LL;
    v142 = v5;
    goto LABEL_15;
  }
  v141 = 23;
  v142 = v5;
  v143 = 0;
  if ( v7 != v3 )
  {
    v144 = in6addr_v4mappedprefix;
    *(_DWORD *)&v144.u.Word[6] = *v10;
    v145 = v9;
    v45 = *v10;
    v91 = v45;
    if ( v45 == -1 )
    {
      v12 = 2;
    }
    else
    {
      v46 = &v91;
      v47 = &v91;
      if ( (v45 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v91 & 3) != 0 )
        {
          v97 = v45;
          v47 = &v97;
        }
        v51 = *v47;
        v12 = 2;
        if ( (*v47 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v51 == 0xFFEF )
          {
            v14 = 4;
          }
          else
          {
            v14 = 14;
            if ( (_BYTE)v51 == 0xEF )
              v14 = 5;
          }
          goto LABEL_69;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v91 & 3) != 0 )
        {
          v98 = v45;
          v46 = &v98;
        }
        v12 = 2;
        if ( (unsigned __int16)*v46 != 0xFEA9 && (unsigned __int8)*v46 != 127 )
        {
          v14 = 14;
LABEL_69:
          if ( v14 == 14 || *(_BYTE *)v10 == 127 )
          {
            v9 = 0;
            v145 = 0;
          }
          goto LABEL_13;
        }
      }
    }
    v14 = 2;
    goto LABEL_69;
  }
  v11 = *(__m128i *)v10;
  v145 = v9;
  v12 = 2;
  v144 = (IN6_ADDR)v11;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v11) == 0xFF )
  {
    v14 = v144.u.Byte[1] & 0xF;
  }
  else
  {
    v13 = &v144;
    if ( ((unsigned __int8)&v144 & 1) != 0 )
    {
      v151 = v11;
      v13 = (IN6_ADDR *)&v151;
    }
    if ( (v13->u.Byte[0] != 0xFE || (v13->u.Byte[1] & 0xC0) != 0x80)
      && (v13->u.Word[0]
       || v13->u.Word[1]
       || v13->u.Word[2]
       || v13->u.Word[3]
       || v13->u.Word[4]
       || v13->u.Word[5]
       || v13->u.Word[6]
       || v13->u.Word[7] != 256) )
    {
      if ( v13->u.Byte[0] != 0xFE || (v14 = 5, (v13->u.Byte[1] & 0xC0) != 0xC0) )
        v14 = 14;
    }
    else
    {
      v14 = 2;
    }
  }
  if ( !v144.u.Word[0]
    && __PAIR32__(v144.u.Word[1], 0) == v144.u.Word[2]
    && __PAIR32__(v144.u.Word[3], 0) == v144.u.Word[4]
    && __PAIR32__(v144.u.Word[5], 0) == v144.u.Word[6]
    && v144.u.Word[7] == 256
    || v14 == 14 )
  {
    v9 = 0;
    v145 = 0;
  }
LABEL_13:
  if ( v9 >> 28 == v14 )
    v145 = v9 & 0xFFFFFFF;
LABEL_15:
  v15 = *(_QWORD *)(v1 + 40);
  v16 = *(_DWORD *)(v2 + 8);
  v17 = v15 == v3;
  v18 = *((_WORD *)SpinLock + 57);
  v19 = *(__m128i **)(v2 + 16);
  if ( *(_WORD *)(v15 + 24) == 23 )
  {
    v136 = 23;
    v137 = v18;
    v138 = 0;
    if ( v17 )
    {
      v20 = *v19;
      v140 = v16;
      v139 = (IN6_ADDR)v20;
      if ( (unsigned __int8)_mm_cvtsi128_si32(v20) == 0xFF )
      {
        v12 = v139.u.Byte[1] & 0xF;
      }
      else
      {
        v21 = &v139;
        if ( ((unsigned __int8)&v139 & 1) != 0 )
        {
          v150 = v20;
          v21 = (IN6_ADDR *)&v150;
        }
        if ( (v21->u.Byte[0] != 0xFE || (v21->u.Byte[1] & 0xC0) != 0x80)
          && (v21->u.Word[0]
           || v21->u.Word[1]
           || v21->u.Word[2]
           || v21->u.Word[3]
           || v21->u.Word[4]
           || v21->u.Word[5]
           || v21->u.Word[6]
           || v21->u.Word[7] != 256) )
        {
          if ( v21->u.Byte[0] != 0xFE || (v12 = 5, (v21->u.Byte[1] & 0xC0) != 0xC0) )
            v12 = 14;
        }
      }
      if ( !v139.u.Word[0]
        && __PAIR32__(v139.u.Word[1], 0) == v139.u.Word[2]
        && __PAIR32__(v139.u.Word[3], 0) == v139.u.Word[4]
        && __PAIR32__(v139.u.Word[5], 0) == v139.u.Word[6]
        && v139.u.Word[7] == 256
        || v12 == 14 )
      {
        v16 = 0;
        v140 = 0;
      }
      if ( v16 >> 28 == v12 )
        v140 = v16 & 0xFFFFFFF;
    }
    else
    {
      v139 = in6addr_v4mappedprefix;
      *(_DWORD *)&v139.u.Word[6] = v19->m128i_i32[0];
      v140 = v16;
      v48 = v19->m128i_i32[0];
      v92 = v48;
      if ( v48 != -1 )
      {
        v49 = &v92;
        v50 = &v92;
        if ( (v48 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v92 & 3) != 0 )
          {
            v96 = v48;
            v50 = &v96;
          }
          v52 = *v50;
          if ( (v52 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v52 == 0xFFEF )
            {
              v12 = 4;
            }
            else
            {
              v12 = 14;
              if ( (_BYTE)v52 == 0xEF )
                v12 = 5;
            }
          }
        }
        else
        {
          if ( ((unsigned __int8)&v92 & 3) != 0 )
          {
            v95 = v48;
            v49 = &v95;
          }
          if ( (unsigned __int16)*v49 != 0xFEA9 && (unsigned __int8)*v49 != 127 )
            v12 = 14;
        }
      }
      if ( v12 == 14 || v19->m128i_i8[0] == 127 )
      {
        v16 = 0;
        v140 = 0;
      }
      if ( v16 >> 28 == v12 )
        v140 = v16 & 0xFFFFFFF;
    }
  }
  else
  {
    v138 = v19->m128i_i32[0];
    *(_QWORD *)v139.u.Byte = 0LL;
    v136 = 2;
    v137 = v18;
  }
  v130 = SpinLock;
  v128 = &v141;
  v129 = &v136;
  v131 = TcpTlProviderConnectDispatch;
  v126 = *((_QWORD *)SpinLock + 57);
  v127 = *((_DWORD *)SpinLock + 116);
  v22 = *((_DWORD *)SpinLock + 145);
  v133 = 0LL;
  v134 = 0LL;
  v135 = 1;
  v132 = SpinLock;
  *((_QWORD *)SpinLock + 57) = 0LL;
  if ( (v22 & 0x20) != 0 )
  {
    v23 = PartitionMask;
    v24 = *((_QWORD *)SpinLock + 7);
    v25 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v24 & PartitionMask));
    v26 = *v25;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v25, &LockHandle);
    v27 = 0;
    if ( *((int *)v26 + 2) >= 0 )
    {
      v28 = v26 + 8;
      do
      {
        while ( *v28 )
          ;
        ++v27;
        v28 += 16;
      }
      while ( v27 <= *((_DWORD *)v26 + 2) );
    }
    if ( v23 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v53 = PartitionMask;
        v25 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v24 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v25, &LockHandle);
      }
      while ( v53 != PartitionMask );
    }
    if ( (*((_DWORD *)SpinLock + 145) & 0x40) != 0 )
      --*((_DWORD *)v25 + 26);
    v29 = *((_DWORD *)v25 + 25) - 1;
    *((_DWORD *)v25 + 25) = v29;
    if ( *((_BYTE *)v25 + 114)
      && v29 < 2 * SynRcvdLimit
      && (v29 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v25 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      *((_BYTE *)v25 + 113) = 1;
      TcpPartitionDelay(v25);
    }
    *((_DWORD *)SpinLock + 145) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 43) = &v152;
  v30 = *((_DWORD *)SpinLock + 145);
  v31 = SpinLock[571] >> 2;
  v152 = 0;
  if ( (((v30 & 0x80u) != 0) & v31) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v32 = *((_WORD *)SpinLock + 57);
  v33 = *((_QWORD *)SpinLock + 3);
  v94 = *((_WORD *)SpinLock + 56);
  v111 = *((_QWORD *)SpinLock + 79);
  v34 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( *v34 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v37 = v34 + 8;
LABEL_43:
    *v37 = DpcTimeCount;
    goto LABEL_44;
  }
  switch ( v35 )
  {
    case 0:
      *v34 = 3;
      v37 = v34 + 14;
      memset(v34 + 14, 0, 0x30uLL);
      memset(v34 + 2, 0, 0x30uLL);
      v34[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_43;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 4;
      goto LABEL_43;
    case 3:
      ++v34[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v37 = v34 + 14;
      goto LABEL_43;
  }
LABEL_44:
  v38 = WfpAleAuthorizeAcceptComplete(
          v111,
          *(_QWORD *)v33,
          v94,
          *(_QWORD *)(v33 + 16),
          v32,
          *(_DWORD *)(v33 + 8),
          (__int64)v90);
  v39 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v40 = *v39;
  if ( *v39 == 1 )
  {
    memset(&v148, 0, sizeof(v148));
    KeQueryDpcWatchdogInformation(&v148);
    v41 = v148.DpcTimeCount;
    v42 = v39 + 8;
LABEL_46:
    v42[2] += v41 - *v42;
    goto LABEL_47;
  }
  if ( v40 == 2 )
  {
    v41 = MEMORY[0xFFFFF78000000008];
    v42 = v39 + 4;
    goto LABEL_46;
  }
  if ( v40 == 3 )
  {
    --v39[26];
    v42 = v39 + 14;
    v41 = MEMORY[0xFFFFF78000000008];
    if ( !v39[26] )
      *v39 = 0;
    goto LABEL_46;
  }
LABEL_47:
  if ( v38 >= 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v1) == 1 )
    {
      v38 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v1 + 192) + 8LL))(
              *(_QWORD *)(v1 + 200),
              &v126);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v1);
    }
    else
    {
      v38 = -1073741670;
    }
    v43 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
    if ( qword_1C01C6B20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v99[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v100 = *((_WORD *)SpinLock + 57);
        v101 = *((_WORD *)SpinLock + 56);
        v54 = -1;
        v99[1] = 0;
        if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
          v54 = *((_WORD *)SpinLock + 84);
        v55 = SpinLock[568];
        v56 = *((_QWORD *)SpinLock + 3);
        v102 = v54;
        v110 = 0LL;
        v103 = (v55 & 4) != 0;
        v109 = 0;
        v104 = (v55 & 0x10) != 0;
        v105 = (v55 & 0x20) != 0;
        v106 = *((_DWORD *)SpinLock + 134);
        v107 = SpinLock[577];
        v108 = SpinLock[576];
        v99[2] = **(_DWORD **)(v56 + 16);
        v57 = *(_QWORD *)v56;
        v58 = 48LL;
        v59 = ***(_DWORD ***)(v57 + 16);
        v60 = 1551LL;
        v99[3] = v59;
        v61 = v99;
      }
      else
      {
        v62 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v63 = v62[2];
        v64 = **(_QWORD **)(*v62 + 16LL);
        v113[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v115 = *((_WORD *)SpinLock + 57);
        v116 = *((_WORD *)SpinLock + 56);
        v65 = -1;
        v113[1] = 0;
        if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
          v65 = *((_WORD *)SpinLock + 84);
        v66 = SpinLock[568];
        v117 = v65;
        v125 = 0LL;
        v118 = (v66 & 4) != 0;
        v119 = (v66 & 0x10) != 0;
        v67 = (v66 & 0x20) != 0;
        v68 = v114;
        v120 = v67;
        v121 = *((_DWORD *)SpinLock + 134);
        v122 = SpinLock[577];
        v123 = SpinLock[576];
        v69 = v64 - (_QWORD)v114;
        v124 = 0;
        v70 = 4LL;
        v71 = v63 - (_QWORD)v114;
        do
        {
          *v68 = *(_DWORD *)((char *)v68 + v69);
          *(v68 - 4) = *(_DWORD *)((char *)v68 + v71);
          ++v68;
          --v70;
        }
        while ( v70 );
        v58 = 72LL;
        v60 = 1567LL;
        v61 = v113;
      }
      v43(v60, v61, v58, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v1, 3LL);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v1 + 128);
    }
    else
    {
      *(_QWORD *)(v1 + 128) = 0LL;
      TcpCleanupListenerWorkQueueRoutine();
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  *((_DWORD *)SpinLock + 145) ^= (*((_DWORD *)SpinLock + 145) ^ ((unsigned __int8)v90[0] << 12)) & 0x1000;
  if ( v38 < 0 )
  {
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v82 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v82 )
        v83 = 23;
      else
        v83 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v84 = v82 != 0;
      if ( !v82 )
        v93 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v85 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v82 != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v146[0] = SpinLock;
      v146[1] = 0LL;
      v86 = SOCKADDR_SIZE(v83);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v84,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v87 = SOCKADDR_SIZE(v93);
      Template_qbqbqqqp(
        v89,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v146,
        v87,
        v88,
        v86,
        v85,
        v38,
        0,
        0,
        (char)SpinLock);
    }
    if ( (SpinLock[120] & 2) == 0 )
      TcpShutdownTcb((unsigned __int16 *)SpinLock, 0xC0000236, 0);
    TcpLeaveTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 43);
    TcpDereferenceTcb(SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v133;
    *((_QWORD *)SpinLock + 11) = v134;
    if ( dword_1C01C00E4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v72 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      v73 = v72 != 0;
      if ( v72 )
        v74 = 23;
      else
        v74 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v75 = v72 != 0;
      if ( !v72 )
        v93 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      v77 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v73,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v147[0] = SpinLock;
      v147[1] = 0LL;
      v78 = SOCKADDR_SIZE(v74);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v75,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v79 = SOCKADDR_SIZE(v93);
      Template_qbqbqqqp(
        v80,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v147,
        v79,
        v81,
        v78,
        v77,
        0,
        ProcessId,
        0,
        (char)SpinLock);
    }
    TcpLeaveTcbDelivery(SpinLock, (KSPIN_LOCK *)SpinLock + 43);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[578] & 0x10) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return (unsigned int)v38;
}
