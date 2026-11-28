/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0023B20
 * Callers:
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C0117D88 (InetInspectAccept.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     CheckAcceptBypass @ 0x1C00276C0 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B0AE0 (CheckAcceptBypassOnListeningSocket.c)
 *     IsLayerBypassAllowed @ 0x1C00B0C60 (IsLayerBypassAllowed.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0143EAC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0143FA0 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C0147FE0 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C014D318 (WfpAleAuditEvent.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        _DWORD *a13)
{
  NET_BUFFER_LIST *v13; // r14
  int **v16; // r12
  unsigned int ProfileIdFromPacketInbound; // r15d
  int v18; // r13d
  __int64 v19; // rdi
  char *v20; // rbx
  int v21; // edx
  _DWORD *v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rcx
  __int64 v24; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v25; // rbx
  unsigned int NonEmptyBuckets; // r8d
  char v27; // r9
  volatile signed __int32 v28; // edx
  __int64 v29; // r14
  unsigned int v30; // edi
  bool v31; // zf
  void *v32; // r12
  __int64 v33; // rcx
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  char v42; // r13
  __int64 v43; // r8
  __int64 v44; // rdx
  int v45; // edi
  int v46; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v48; // r12
  _QWORD **v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // r14
  KIRQL v52; // r12
  _QWORD *v53; // rax
  volatile signed __int32 *v54; // rbx
  int v55; // ebx
  KIRQL v56; // r12
  _QWORD **v57; // rcx
  _QWORD *v58; // rax
  _QWORD *v59; // r14
  KIRQL v60; // r12
  _QWORD *v61; // rax
  volatile signed __int32 *v62; // rbx
  int v63; // ecx
  unsigned int v64; // eax
  int *v65; // rbx
  int v66; // eax
  unsigned int v67; // ecx
  __int64 result; // rax
  __int64 v69; // r14
  __int64 v70; // r13
  unsigned __int16 v71; // di
  int v72; // r9d
  int v73; // ecx
  int v74; // eax
  __int64 v75; // rcx
  NTSTATUS v76; // edx
  NTSTATUS v77; // eax
  int v78; // r8d
  int v79; // ecx
  int v80; // eax
  __int64 v81; // rcx
  int v82; // eax
  __int64 v83; // rcx
  void *v84; // r8
  __int64 v85; // rax
  __int64 v86; // rdx
  __int64 v87; // rax
  __int64 v88; // r8
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // r9
  __int64 v94; // rbx
  __int64 v95; // r12
  __int16 v96; // di
  __int16 v97; // r15
  __int64 v98; // r9
  int context; // [rsp+28h] [rbp-120h]
  int v100; // [rsp+40h] [rbp-108h]
  __int64 v101; // [rsp+98h] [rbp-B0h]
  __int64 v102; // [rsp+98h] [rbp-B0h]
  char v103; // [rsp+C8h] [rbp-80h]
  char v104; // [rsp+C9h] [rbp-7Fh]
  char v106; // [rsp+CCh] [rbp-7Ch]
  char v107; // [rsp+CDh] [rbp-7Bh]
  volatile signed __int32 *v108; // [rsp+D0h] [rbp-78h]
  __int64 v109; // [rsp+D0h] [rbp-78h]
  unsigned __int16 v110; // [rsp+E0h] [rbp-68h]
  int v113; // [rsp+104h] [rbp-44h]
  unsigned int v114; // [rsp+108h] [rbp-40h]
  __int64 v115; // [rsp+110h] [rbp-38h]
  volatile signed __int32 *v116; // [rsp+118h] [rbp-30h] BYREF
  volatile signed __int32 *v117; // [rsp+120h] [rbp-28h]
  __int64 v118; // [rsp+128h] [rbp-20h]
  int v119; // [rsp+130h] [rbp-18h] BYREF
  __int64 v120; // [rsp+138h] [rbp-10h] BYREF
  __int64 v121; // [rsp+140h] [rbp-8h] BYREF
  int v122; // [rsp+148h] [rbp+0h] BYREF
  __int64 v123; // [rsp+150h] [rbp+8h]
  int v124; // [rsp+158h] [rbp+10h] BYREF
  unsigned int *v125; // [rsp+160h] [rbp+18h]
  UINT64 v126; // [rsp+168h] [rbp+20h] BYREF
  _DWORD *v127; // [rsp+170h] [rbp+28h]
  UINT64 v128; // [rsp+178h] [rbp+30h] BYREF
  int v129; // [rsp+180h] [rbp+38h] BYREF
  __int64 v130; // [rsp+188h] [rbp+40h]
  int v131; // [rsp+190h] [rbp+48h] BYREF
  __int64 v132; // [rsp+198h] [rbp+50h]
  struct _KLOCK_QUEUE_HANDLE v133; // [rsp+1A0h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+1B8h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v135; // [rsp+1D0h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+1E8h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+B8h] BYREF
  _OWORD v138[21]; // [rsp+218h] [rbp+D0h] BYREF
  _QWORD v139[5]; // [rsp+368h] [rbp+220h] BYREF
  int v140; // [rsp+418h] [rbp+2D0h]

  v13 = netBufferList;
  v16 = a9;
  ProfileIdFromPacketInbound = 0;
  v127 = a13;
  v110 = 0;
  LODWORD(v139[0]) = 0;
  memset(&v139[1], 0, 0x20uLL);
  v18 = a7 - a8;
  v117 = 0LL;
  v118 = 0LL;
  v103 = 0;
  v106 = 0;
  v104 = 0;
  v107 = *(_BYTE *)(a2 + 24);
  v116 = 0LL;
  v140 = a7 - a8;
  v121 = 0LL;
  v120 = 0LL;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x200) == 0 )
    {
      v109 = InitializeEndpointContextFromParentContext(a1);
      if ( v109 )
        goto LABEL_224;
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x1000000u);
    v75 = *(_QWORD *)(a1 + 448);
    if ( *(_QWORD *)(v75 + 160) && (*(_DWORD *)(v75 + 148) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
    v76 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v126);
    if ( !v76 && (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 && (_DWORD)v126 == *(_DWORD *)(*(_QWORD *)(a1 + 448) + 152LL) )
    {
      v103 = 1;
    }
    else
    {
      v103 = 0;
      if ( v76 == -1073741275 && (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 )
      {
        v104 = 0;
LABEL_126:
        v106 = 1;
        goto LABEL_2;
      }
      if ( v76 )
      {
LABEL_170:
        v104 = 0;
        v106 = 0;
        goto LABEL_2;
      }
    }
    if ( (*(_DWORD *)(a1 + 32) & 0x2000000) == 0 && (v126 & 0x4000000000000000LL) != 0 )
    {
      v104 = 1;
      goto LABEL_126;
    }
    goto LABEL_170;
  }
LABEL_2:
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  v19 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v20 = (char *)endpointHandleTable + v19;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v19 + 64), &LockHandle);
  v21 = 0;
  if ( *((int *)v20 + 18) >= 0 )
  {
    v22 = v20 + 128;
    do
    {
      while ( *v22 )
        ;
      ++v21;
      v22 += 16;
    }
    while ( v21 <= *((_DWORD *)v20 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v19 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v19 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    if ( !*(_QWORD *)(a1 + 488) )
      *(_QWORD *)(a1 + 488) = -1LL;
    if ( !RtlInsertEntryHashTable(v23, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 472), *(_QWORD *)(a1 + 488), 0LL) )
    {
      v89 = WfpReportSysErrorAsNtStatus(v24, (int)"RtlCreateHashTable", -1073741801);
      if ( v89 )
        WfpReportError(v89, (int)"WfpHashtableInsert");
    }
    v25 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v19 + 384);
    NonEmptyBuckets = v25->NonEmptyBuckets;
    if ( v25->NumEntries > 8 * NonEmptyBuckets )
    {
      while ( RtlExpandHashTable(v25) && v25->NumEntries > 8 * v25->NonEmptyBuckets )
        ;
    }
    else if ( NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
    {
      while ( RtlContractHashTable(v25) && v25->NonEmptyBuckets < 25 * v25->TableSize / 0x64 )
        ;
    }
    v108 = (volatile signed __int32 *)(a1 + 104);
    v27 = *(_BYTE *)(a1 + 109);
    do
      v28 = *v108;
    while ( (*v108 & 2) == 0
         && ((v28 & 1) != 0 || !v27 && (v28 & 0xFFFFFFFC) != 0)
         && v28 != _InterlockedCompareExchange(v108, *v108 & 3 ^ ((*v108 & 0xFFFFFFFC) + 4), *v108) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v29 = *(_QWORD *)(a1 + 496);
  v115 = v29;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    v30 = 44;
    v117 = &dword_1C01C7584;
    v110 = 44;
    v116 = &dword_1C01C7588;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
      goto LABEL_186;
    v31 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v32 = &unk_1C01900EC;
    v122 = 3;
    LODWORD(v123) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    v124 = 3;
    LODWORD(v125) = _byteswap_ulong(*a4);
    if ( !v31 )
      goto LABEL_19;
    v109 = InitializeEndpointContextFromParentContext(a1);
    if ( v109 )
      goto LABEL_223;
    v69 = *(_QWORD *)(a1 + 504);
    LODWORD(v70) = 0;
    memset(v139, 0, sizeof(v139));
    v71 = 46;
    if ( *(_WORD *)(a1 + 40) == 2 )
      v71 = 44;
    KfdGetLayerCacheEpoch(v71, &v119);
    if ( v119 == *(_DWORD *)(v69 + 376) )
    {
      if ( *(_DWORD *)(v69 + 380) != 1 )
      {
        LODWORD(v139[0]) = 7;
LABEL_102:
        v73 = 0;
        if ( a1 != -136 )
        {
          v74 = *(_DWORD *)(a1 + 168);
          if ( (v74 & 1) != 0 )
            v73 = 2;
          if ( (v74 & 0x800) != 0 )
            v73 |= 0x10000u;
        }
        if ( a5 )
          v73 |= 1u;
        v42 = v103;
        if ( v103 )
          v73 |= 0x400000u;
        if ( v106 )
          v73 |= 0x800000u;
        if ( v104 )
          v73 |= 0x1000000u;
        v109 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 2, a2, a3, 6, (__int64)a9, v73, v139);
        if ( !v109 )
        {
          if ( LODWORD(v139[0]) != 4097 )
          {
            if ( LODWORD(v139[0]) == 4098 )
            {
              *(_WORD *)(a1 + 384) = 44;
              KfdGetLayerCacheEpoch(44LL, a1 + 376);
              _InterlockedIncrement((volatile signed __int32 *)&v116);
              v13 = netBufferList;
              LODWORD(v109) = 0;
              goto LABEL_27;
            }
            v29 = v115;
            v18 = v140;
            goto LABEL_19;
          }
          WfpAlepAuthorizeAccept(
            a1,
            44,
            (unsigned int)&unk_1C01900EC,
            (unsigned int)&v122,
            a3,
            v107,
            *(_QWORD *)(a2 + 8),
            v100,
            (__int64)&v124,
            a6,
            v140,
            a8,
            (__int64)a9,
            a10,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v115,
            a12,
            v103,
            v106,
            v104,
            (__int64)v139);
          v91 = WfpReportSysErrorAsNtStatus(v90, (int)"WfpAleAuthorizeAccept", -1073741790);
          v13 = netBufferList;
LABEL_198:
          LODWORD(v109) = v91;
          if ( !v91 )
            goto LABEL_27;
          goto LABEL_224;
        }
LABEL_223:
        v13 = netBufferList;
        goto LABEL_224;
      }
      LODWORD(v139[0]) = 4098;
LABEL_188:
      *(_WORD *)(a1 + 384) = 44;
      KfdGetLayerCacheEpoch(44LL, a1 + 376);
      _InterlockedIncrement((volatile signed __int32 *)&v116);
      v13 = netBufferList;
      LODWORD(v109) = 0;
      goto LABEL_26;
    }
    v81 = *(_QWORD *)(v69 + 440);
    v132 = *(_QWORD *)(v81 + 16);
    v82 = *(unsigned __int16 *)(v81 + 10);
    v83 = *(_QWORD *)(v69 + 448);
    v131 = v82;
    v130 = v83 + 104;
    v129 = *(_DWORD *)(v83 + 48);
    if ( *(_QWORD *)(v69 + 432) )
      v70 = *(_QWORD *)(v69 + 432);
    v84 = *(void **)(v83 + 160);
    if ( !v84 )
      v84 = &gAleNullSid;
    v85 = *(_QWORD *)(v83 + 96);
    if ( v85 )
      v86 = *(_QWORD *)(*(_QWORD *)(v85 + 8) + 32LL);
    else
      v86 = 0LL;
    v87 = IsLayerBypassAllowed(
            v71,
            v70,
            a3,
            v72,
            (__int64)&v131,
            (__int64)&v129,
            (__int64)v84,
            v86,
            (*(_DWORD *)(v69 + 32) & 0x2000) != 0,
            *(_DWORD *)(v69 + 468),
            (__int64)v139);
    v109 = v87;
    v88 = v87;
    if ( v87 )
    {
      WfpReportError(v87, (int)"CheckAcceptBypassOnListeningSocket");
    }
    else
    {
      *(_DWORD *)(v69 + 376) = v119;
      if ( LODWORD(v139[0]) != 4098 )
      {
        *(_DWORD *)(v69 + 380) = 0;
        goto LABEL_161;
      }
      *(_DWORD *)(v69 + 380) = 1;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
LABEL_161:
        if ( v88 )
          goto LABEL_223;
        if ( LODWORD(v139[0]) != 4098 )
          goto LABEL_102;
        goto LABEL_188;
      }
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids, a3, 6);
    }
    v88 = v109;
    goto LABEL_161;
  }
  v30 = 46;
  v117 = &dword_1C01C75A8;
  v110 = 46;
  v116 = &dword_1C01C75AC;
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
  {
    v31 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    v32 = &unk_1C019013A;
    v122 = 11;
    v33 = **(_QWORD **)(a2 + 16);
    v125 = a4;
    v123 = v33;
    v124 = 11;
    if ( !v31 )
      goto LABEL_19;
    v109 = InitializeEndpointContextFromParentContext(a1);
    if ( !v109 )
    {
      v109 = CheckAcceptBypassOnListeningSocket(
               *(_QWORD *)(a1 + 504),
               *(unsigned __int16 *)(a1 + 40),
               v78,
               a3,
               context,
               v139);
      if ( !v109 )
      {
        if ( LODWORD(v139[0]) == 4098 )
        {
LABEL_151:
          *(_WORD *)(a1 + 384) = 46;
          KfdGetLayerCacheEpoch(46LL, a1 + 376);
          _InterlockedIncrement((volatile signed __int32 *)&v116);
          v13 = netBufferList;
          LODWORD(v109) = 0;
LABEL_26:
          v42 = v103;
LABEL_27:
          v16 = a9;
          goto LABEL_28;
        }
        v79 = 0;
        if ( a1 != -136 )
        {
          v80 = *(_DWORD *)(a1 + 168);
          if ( (v80 & 1) != 0 )
            v79 = 2;
          if ( (v80 & 0x800) != 0 )
            v79 |= 0x10000u;
        }
        if ( a5 )
          v79 |= 1u;
        if ( v103 )
          v79 |= 0x400000u;
        if ( v106 )
          v79 |= 0x800000u;
        if ( v104 )
          v79 |= 0x1000000u;
        v109 = CheckAcceptBypass(*(_QWORD *)(a1 + 504), a1, 23, a2, a3, 6, (__int64)a9, v79, v139);
        if ( !v109 )
        {
          if ( LODWORD(v139[0]) != 4097 )
          {
            if ( LODWORD(v139[0]) == 4098 )
              goto LABEL_151;
LABEL_19:
            memset(v138, 0, sizeof(v138));
            v31 = *(_WORD *)(a1 + 40) == 2;
            LOWORD(v138[13]) = *(_WORD *)(a1 + 40);
            HIDWORD(v138[0]) = 3;
            *(_QWORD *)&v138[1] = 0LL;
            *((_QWORD *)&v138[13] + 1) = a2;
            LOWORD(v138[14]) = a3;
            if ( v31 )
              *(_DWORD *)((char *)&v138[14] + 2) = *a4;
            else
              *(_OWORD *)((char *)&v138[14] + 2) = *(_OWORD *)a4;
            v34 = *(_OWORD *)(a1 + 136);
            *((_QWORD *)&v138[1] + 1) = WfpAlepAuthorizeReceiveCompletion;
            v35 = *(_OWORD *)(a1 + 152);
            v101 = v29;
            v13 = netBufferList;
            v36 = *(_QWORD *)(a2 + 8);
            v138[5] = v34;
            v37 = *(_OWORD *)(a1 + 168);
            v138[6] = v35;
            v38 = *(_OWORD *)(a1 + 184);
            v138[7] = v37;
            v39 = *(_OWORD *)(a1 + 200);
            v138[8] = v38;
            v40 = *(_OWORD *)(a1 + 216);
            WORD1(v138[15]) = a6;
            v138[9] = v39;
            v41 = *(_OWORD *)(a1 + 232);
            BYTE8(v138[4]) = 1;
            v138[10] = v40;
            *(_QWORD *)&v40 = *(_QWORD *)(a1 + 248);
            v138[11] = v41;
            *(_QWORD *)&v138[12] = v40;
            LODWORD(v139[0]) = 4097;
            v109 = WfpAlepAuthorizeAccept(
                     a1,
                     v110,
                     (_DWORD)v32,
                     (unsigned int)&v122,
                     a3,
                     v107,
                     v36,
                     v100,
                     (__int64)&v124,
                     a6,
                     v18,
                     a8,
                     (__int64)a9,
                     a10,
                     a5,
                     0,
                     (__int64)v138,
                     (__int64)netBufferList,
                     v101,
                     a12,
                     v103,
                     v106,
                     v104,
                     (__int64)v139);
            if ( !v109 )
            {
              if ( v139[1] == 267455193LL )
              {
                _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000u);
              }
              else if ( v139[1] == 267455184LL )
              {
                _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x80000u);
              }
              _InterlockedIncrement(v116);
              goto LABEL_26;
            }
LABEL_224:
            LODWORD(v139[0]) = 4097;
            goto LABEL_225;
          }
          v102 = v29;
          v13 = netBufferList;
          WfpAlepAuthorizeAccept(
            a1,
            46,
            (unsigned int)&unk_1C019013A,
            (unsigned int)&v122,
            a3,
            v107,
            *(_QWORD *)(a2 + 8),
            v100,
            (__int64)&v124,
            a6,
            v18,
            a8,
            (__int64)a9,
            a10,
            a5,
            1,
            0LL,
            (__int64)netBufferList,
            v102,
            a12,
            v103,
            v106,
            v104,
            (__int64)v139);
          v91 = WfpReportSysErrorAsNtStatus(v92, (int)"WfpAleAuthorizeAccept", -1073741790);
          v42 = v103;
          goto LABEL_198;
        }
      }
    }
    goto LABEL_223;
  }
LABEL_186:
  *(_WORD *)(a1 + 384) = v30;
  KfdGetLayerCacheEpoch(v30, a1 + 376);
  _InterlockedIncrement((volatile signed __int32 *)&v116);
  v42 = v103;
  v13 = netBufferList;
  LODWORD(v109) = 0;
LABEL_28:
  if ( LODWORD(v139[0]) != 4097 )
  {
    *(_QWORD *)(a1 + 432) = a2;
    v43 = *(_QWORD *)(a2 + 32);
    v44 = (unsigned int)(*(_DWORD *)(v43 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v43 + 20)));
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v43 + v44), 2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 24), 2uLL);
    *(_WORD *)(a1 + 42) = a3;
    if ( v42 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x4000000u);
    }
    else if ( v106 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000000u);
    }
    if ( v104 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x80000000);
    if ( v16[5][5] == 131 )
    {
      if ( v13 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v16, v44, v13);
      goto LABEL_85;
    }
    if ( !v13 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v16 + 12);
LABEL_85:
      v65 = v16[2];
      memset((void *)(a1 + 272), 0, 0x28uLL);
      *(_QWORD *)(a1 + 272) = v65;
      *(_WORD *)(a1 + 288) = 257;
      *(_DWORD *)(a1 + 300) = ProfileIdFromPacketInbound;
      v66 = *(_DWORD *)(a1 + 376);
      *(_BYTE *)(a1 + 296) |= 1u;
      v31 = (_BYTE)auditInformation == 0;
      *(_DWORD *)(a1 + 304) = v66;
      if ( !v31 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(a1, &v121, &v120);
        if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
          v93 = *(_QWORD *)(a1 + 440);
        else
          v93 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
        WfpAleAuditEvent(
          5156,
          8,
          v110,
          *(_QWORD *)(v93 + 16),
          *(unsigned __int16 *)(v93 + 10),
          *(_WORD *)(a1 + 40),
          a2,
          a3,
          (__int64)a4,
          a6,
          *(_WORD *)(a1 + 24),
          *(_QWORD *)(v93 + 32),
          v121,
          v120,
          v139[2],
          v139[0]);
      }
      goto LABEL_86;
    }
    v45 = (int)v13->NetBufferListInfo[16];
    v46 = 0;
    v114 = 0;
    v113 = 0;
    if ( v45 )
    {
      ThreadObjectCompartmentId = **v16;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v48 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01BD950);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C01BD950);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v133);
        _InterlockedIncrement(&dword_1C01BD950);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v133);
      }
      v49 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
      v50 = *v49;
      if ( *v49 == v49 )
      {
LABEL_205:
        v51 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v51 = v50 - 3;
          if ( *((_DWORD *)v50 - 6) == ThreadObjectCompartmentId )
            break;
          v50 = (_QWORD *)*v50;
          if ( v50 == v49 )
            goto LABEL_205;
        }
        _InterlockedIncrement((volatile signed __int32 *)v51 + 4);
      }
      _InterlockedDecrement(&dword_1C01BD950);
      KeLowerIrql(v48);
      if ( v51 )
      {
        v52 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v51 + 34);
        if ( !KeTestSpinLock(v51 + 16) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v51 + 34);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v51 + 16, &v136);
          _InterlockedIncrement((volatile signed __int32 *)v51 + 34);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v136);
        }
        v53 = (_QWORD *)v51[18];
        if ( v53 == v51 + 18 )
        {
LABEL_206:
          v54 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v54 = (volatile signed __int32 *)(v53 - 21);
            if ( *((_DWORD *)v53 - 40) == v45 )
              break;
            v53 = (_QWORD *)*v53;
            if ( v53 == v51 + 18 )
              goto LABEL_206;
          }
          _InterlockedIncrement(v54 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v51 + 34);
        KeLowerIrql(v52);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v51 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v51);
        if ( v54 )
        {
          v114 = *((_DWORD *)v54 + 12);
          v113 = 1;
          if ( _InterlockedExchangeAdd(v54 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v54 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v54);
        }
      }
      v55 = **a9;
      if ( !v55 )
        v55 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v56 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01B8610);
      if ( !KeTestSpinLock(&qword_1C01B8608) )
      {
        _InterlockedDecrement(&dword_1C01B8610);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v134);
        _InterlockedIncrement(&dword_1C01B8610);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v134);
      }
      v57 = (_QWORD **)(qword_1C01B8600 + 16LL * (v55 & (unsigned int)(dword_1C01B85FC - 1)));
      v58 = *v57;
      if ( *v57 == v57 )
      {
LABEL_209:
        v59 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v59 = v58 - 3;
          if ( *((_DWORD *)v58 - 6) == v55 )
            break;
          v58 = (_QWORD *)*v58;
          if ( v58 == v57 )
            goto LABEL_209;
        }
        _InterlockedIncrement((volatile signed __int32 *)v59 + 4);
      }
      _InterlockedDecrement(&dword_1C01B8610);
      KeLowerIrql(v56);
      if ( !v59 )
        goto LABEL_211;
      v60 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v59 + 34);
      if ( !KeTestSpinLock(v59 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v59 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v59 + 16, &v135);
        _InterlockedIncrement((volatile signed __int32 *)v59 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v135);
      }
      v61 = (_QWORD *)v59[18];
      if ( v61 == v59 + 18 )
      {
LABEL_210:
        v62 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v62 = (volatile signed __int32 *)(v61 - 21);
          if ( *((_DWORD *)v61 - 40) == v45 )
            break;
          v61 = (_QWORD *)*v61;
          if ( v61 == v59 + 18 )
            goto LABEL_210;
        }
        _InterlockedIncrement(v62 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v59 + 34);
      KeLowerIrql(v60);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v59);
      if ( v62 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v62 + 12);
        v46 = 1;
        if ( _InterlockedExchangeAdd(v62 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v62 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v62);
          v46 = 1;
        }
      }
      else
      {
LABEL_211:
        v46 = 0;
      }
      v63 = v113;
      if ( v113 )
      {
        if ( !v46 )
        {
          v64 = v114;
          v13 = netBufferList;
          v16 = a9;
LABEL_83:
          if ( v63 )
          {
LABEL_84:
            ProfileIdFromPacketInbound = v64;
            goto LABEL_85;
          }
LABEL_215:
          if ( !v46 )
            v64 = *((_DWORD *)v16 + 12);
          goto LABEL_84;
        }
      }
      else if ( v46 )
      {
        v13 = netBufferList;
        v64 = ProfileIdFromPacketInbound;
        v16 = a9;
        goto LABEL_215;
      }
      v64 = v114;
      v13 = netBufferList;
      v16 = a9;
      if ( v114 < ProfileIdFromPacketInbound )
        goto LABEL_83;
    }
    else
    {
      v63 = 0;
    }
    v64 = ProfileIdFromPacketInbound;
    goto LABEL_83;
  }
LABEL_225:
  _InterlockedIncrement(v117);
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v94 = a2;
      v95 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v96 = a6;
        v97 = a3;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *(_DWORD *)(a1 + 24));
        goto LABEL_236;
      }
      goto LABEL_235;
    }
    goto LABEL_234;
  }
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
  {
LABEL_234:
    v95 = (__int64)a4;
    v94 = a2;
    goto LABEL_235;
  }
  v94 = a2;
  v95 = (__int64)a4;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v96 = a6;
    v97 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_e3e3523bc33011da527a6c413f4c32aa_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(a1 + 24));
    goto LABEL_236;
  }
LABEL_235:
  v97 = a3;
  v96 = a6;
LABEL_236:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v121, &v120);
    if ( (*(_DWORD *)(a1 + 32) & 0x200) != 0 )
      v98 = *(_QWORD *)(a1 + 440);
    else
      v98 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 440LL);
    WfpAleAuditEvent(
      5157,
      16,
      v110,
      *(_QWORD *)(v98 + 16),
      *(unsigned __int16 *)(v98 + 10),
      *(_WORD *)(a1 + 40),
      v94,
      v97,
      v95,
      v96,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(v98 + 32),
      v121,
      v120,
      v139[2],
      v139[0]);
  }
LABEL_86:
  *v127 = v139[4];
  v67 = v109;
  if ( (_DWORD)v109 == 259 )
  {
    v67 = -1073741790;
    LODWORD(v109) = -1073741790;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 && !v67 )
  {
    v77 = FwpsNetBufferListRetrieveContext0(v13, 5uLL, 1u, 0, &v128);
    v67 = v109;
    if ( !v77 )
      *(_QWORD *)(a1 + 416) = v128;
  }
  result = v67;
  if ( v13 )
    v13->Flags &= ~0x800000u;
  return result;
}
