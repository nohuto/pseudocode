/*
 * XREFs of WfpAleInsertRemoteEndpoint @ 0x1C002BC1C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAlepIsSameEndpoint @ 0x1C000A630 (WfpAlepIsSameEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002D7AC (WfpAleProcessPostClassifySocketOptions.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     WfpAleDisableWaitRef @ 0x1C005A548 (WfpAleDisableWaitRef.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0146248 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C01462D0 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     IppCleanupCompartment @ 0x1C0163A54 (IppCleanupCompartment.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x1C017219C (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C018E5F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpAleInsertRemoteEndpoint(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        int **a4,
        __int64 a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned int a16,
        int a17,
        char a18,
        char a19,
        __int64 a20,
        PSLIST_ENTRY *a21,
        _BYTE *a22)
{
  __int64 v22; // r14
  int v23; // ebx
  _SLIST_ENTRY *v25; // r13
  __int64 v26; // rax
  __int64 v27; // rbx
  PSLIST_ENTRY v28; // rax
  __int64 v29; // rcx
  PSLIST_ENTRY v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r9
  PSLIST_ENTRY v35; // r8
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // r13
  __int64 v39; // rcx
  int v40; // eax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  int v47; // ecx
  bool v48; // bl
  ULONG_PTR v49; // rdx
  unsigned __int8 *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  unsigned __int8 *v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned __int8 *v57; // rcx
  __int64 v58; // rax
  unsigned __int8 *v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PSLIST_ENTRY v63; // rsi
  bool v64; // zf
  char v65; // r15
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rcx
  _OWORD *v69; // rcx
  __int64 v70; // rdx
  _OWORD *v71; // rax
  __int128 v72; // xmm1
  __int64 v73; // rcx
  char v74; // r9
  signed __int32 v75; // edx
  __int64 v76; // r14
  int v77; // eax
  int v78; // ebx
  __int64 v79; // rcx
  unsigned __int16 v80; // r12
  unsigned __int16 v81; // r15
  __int64 v82; // rcx
  int LayerCacheEpoch; // eax
  __int64 v84; // rcx
  unsigned int v85; // r12d
  __int64 v86; // rcx
  __int64 v87; // rcx
  _QWORD *v88; // rax
  unsigned int *v89; // rbx
  volatile signed __int32 *v90; // rax
  int v91; // ecx
  unsigned __int64 v92; // rdx
  int v93; // ecx
  KSPIN_LOCK *v94; // rcx
  char v95; // r9
  volatile signed __int32 v96; // edx
  unsigned __int64 *v97; // r8
  int **v98; // r13
  __int64 v100; // rcx
  _QWORD *v101; // r15
  _SLIST_ENTRY *v102; // rbx
  int v103; // eax
  char v104; // bl
  _DWORD *v105; // rcx
  int v107; // eax
  unsigned int v108; // edx
  int v109; // r8d
  int v110; // r9d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v112; // r13
  _QWORD **v113; // rcx
  _QWORD *v114; // rax
  KIRQL v115; // r13
  _QWORD *v116; // rax
  volatile signed __int32 *v117; // rbx
  int v118; // ebx
  KIRQL v119; // r13
  _QWORD **v120; // rcx
  _QWORD *v121; // rax
  KIRQL v122; // r13
  _QWORD *v123; // rax
  volatile signed __int32 *v124; // rbx
  char v125; // cl
  __int64 v126; // rbx
  PSLIST_ENTRY v127; // rax
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rbx
  __int64 v131; // rcx
  _DWORD *v132; // r15
  unsigned __int64 v133; // kr00_8
  __int32 v134; // eax
  unsigned __int64 v135; // r10
  unsigned int v136; // r8d
  __int64 v137; // rdx
  char *v138; // rcx
  __int64 v139; // r9
  __int64 v140; // rax
  __int64 v141; // rbx
  _QWORD *v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rbx
  int v145; // ecx
  __int64 v146; // rcx
  unsigned int v147; // r8d
  KSPIN_LOCK *v148; // rcx
  PSLIST_ENTRY v149; // rcx
  __int64 v150; // rax
  __int64 v151; // rdx
  _SLIST_ENTRY *v152; // rcx
  __int64 v153; // rax
  volatile signed __int32 *Next; // rcx
  __int64 v155; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r15d
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 v158; // rax
  __int64 v159; // rbx
  void (__fastcall *v160)(_SLIST_ENTRY *, __int64); // rax
  char v161; // [rsp+48h] [rbp-C0h]
  char v162; // [rsp+49h] [rbp-BFh]
  volatile signed __int32 *v163; // [rsp+50h] [rbp-B8h]
  volatile signed __int32 *v164; // [rsp+50h] [rbp-B8h]
  char v165; // [rsp+58h] [rbp-B0h]
  __int16 v166; // [rsp+59h] [rbp-AFh]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-A8h]
  int v168; // [rsp+68h] [rbp-A0h]
  int v169; // [rsp+68h] [rbp-A0h]
  _SLIST_ENTRY *v170; // [rsp+70h] [rbp-98h] BYREF
  int v171; // [rsp+7Ch] [rbp-8Ch]
  int v172; // [rsp+80h] [rbp-88h]
  struct _LOCK_STATE_EX LockState; // [rsp+84h] [rbp-84h] BYREF
  PSLIST_ENTRY v174; // [rsp+88h] [rbp-80h]
  BOOL v175; // [rsp+90h] [rbp-78h]
  PVOID v176; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v177[73]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v178; // [rsp+2E8h] [rbp+1E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v179; // [rsp+300h] [rbp+1F8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+318h] [rbp+210h] BYREF
  struct _KLOCK_QUEUE_HANDLE v181; // [rsp+330h] [rbp+228h] BYREF
  struct _KLOCK_QUEUE_HANDLE v182; // [rsp+348h] [rbp+240h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+360h] [rbp+258h] BYREF

  v22 = 0LL;
  v23 = a2;
  v162 = 0;
  v165 = 0;
  *a21 = 0LL;
  v25 = 0LL;
  v166 = 0;
  memset(v177, 0, sizeof(v177));
  v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( v23 == 2 )
  {
    if ( (unsigned int)v26 >= *(_DWORD *)v4AddressLookasideList )
      v26 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
    v27 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v26);
    if ( !*(_BYTE *)(v27 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)v4AddressLookasideList,
        *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v26));
    ++*(_DWORD *)(v27 + 20);
    v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
    ListEntry = v28;
    if ( !v28 )
    {
      ++*(_DWORD *)(v27 + 24);
      v28 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v27 + 48))(
                            *(unsigned int *)(v27 + 36),
                            *(unsigned int *)(v27 + 44),
                            *(unsigned int *)(v27 + 40),
                            v27);
      ListEntry = v28;
    }
    v30 = v28;
    if ( !v28 )
      v22 = WfpReportSysErrorAsNtStatus(v29, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( !v22 )
    {
      v31 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v31 >= *(_DWORD *)v4AddressLookasideList )
        v31 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
      v32 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v31);
      v22 = 0LL;
      if ( !*(_BYTE *)(v32 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)v4AddressLookasideList,
          *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v31));
      ++*(_DWORD *)(v32 + 20);
      v174 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v32);
      v25 = v174;
      if ( !v174 )
      {
        ++*(_DWORD *)(v32 + 24);
        v25 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v32 + 48))(
                                *(unsigned int *)(v32 + 36),
                                *(unsigned int *)(v32 + 44),
                                *(unsigned int *)(v32 + 40),
                                v32);
        v174 = v25;
      }
      if ( !v25 )
        v22 = WfpReportSysErrorAsNtStatus(v33, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
      if ( !v22 )
      {
        v34 = a5;
        v35 = ListEntry;
        LODWORD(ListEntry->Next) = ***(_DWORD ***)(a5 + 16);
        LODWORD(v25->Next) = *a7;
        LODWORD(v177[56]) = 4;
        goto LABEL_21;
      }
      goto LABEL_277;
    }
LABEL_276:
    WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
    goto LABEL_256;
  }
  if ( (unsigned int)v26 >= *(_DWORD *)v6AddressLookasideList )
    v26 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
  v126 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v26);
  if ( !*(_BYTE *)(v126 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)v6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v26));
  ++*(_DWORD *)(v126 + 20);
  v127 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v126);
  ListEntry = v127;
  if ( !v127 )
  {
    ++*(_DWORD *)(v126 + 24);
    v127 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v126 + 48))(
                           *(unsigned int *)(v126 + 36),
                           *(unsigned int *)(v126 + 44),
                           *(unsigned int *)(v126 + 40),
                           v126);
    ListEntry = v127;
  }
  v30 = v127;
  if ( !v127 )
    v22 = WfpReportSysErrorAsNtStatus(v128, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  if ( v22 )
    goto LABEL_276;
  v129 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v129 >= *(_DWORD *)v6AddressLookasideList )
    v129 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
  v130 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v129);
  v22 = 0LL;
  if ( !*(_BYTE *)(v130 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)v6AddressLookasideList,
      *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v129));
  ++*(_DWORD *)(v130 + 20);
  v174 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v130);
  v25 = v174;
  if ( !v174 )
  {
    ++*(_DWORD *)(v130 + 24);
    v25 = (_SLIST_ENTRY *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v130 + 48))(
                            *(unsigned int *)(v130 + 36),
                            *(unsigned int *)(v130 + 44),
                            *(unsigned int *)(v130 + 40),
                            v130);
    v174 = v25;
  }
  if ( !v25 )
    v22 = WfpReportSysErrorAsNtStatus(v131, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
  if ( v22 )
  {
LABEL_277:
    WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
    v30 = ListEntry;
LABEL_256:
    if ( a2 == 2 )
    {
      if ( v30 )
      {
        v158 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v158 >= *(_DWORD *)v4AddressLookasideList )
          v158 = (unsigned int)(*(_DWORD *)v4AddressLookasideList - 1);
        v159 = *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v158);
        if ( !*(_BYTE *)(v159 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)v4AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)v4AddressLookasideList + 4) + 8 * v158));
        ++*(_DWORD *)(v159 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v159) < *(_WORD *)(v159 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v159, ListEntry);
        }
        else
        {
          ++*(_DWORD *)(v159 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v159 + 56))(ListEntry, v159);
        }
      }
      if ( !v25 )
        goto LABEL_153;
      v142 = v4AddressLookasideList;
    }
    else
    {
      if ( v30 )
      {
        v140 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v140 >= *(_DWORD *)v6AddressLookasideList )
          v140 = (unsigned int)(*(_DWORD *)v6AddressLookasideList - 1);
        v141 = *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v140);
        if ( !*(_BYTE *)(v141 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)v6AddressLookasideList,
            *(_QWORD *)(*((_QWORD *)v6AddressLookasideList + 4) + 8 * v140));
        ++*(_DWORD *)(v141 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v141) >= *(_WORD *)(v141 + 16) )
        {
          ++*(_DWORD *)(v141 + 32);
          (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v141 + 56))(ListEntry, v141);
        }
        else
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v141, ListEntry);
        }
      }
      if ( !v25 )
        goto LABEL_153;
      v142 = v6AddressLookasideList;
    }
    v143 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v143 >= *(_DWORD *)v142 )
      v143 = (unsigned int)(*(_DWORD *)v142 - 1);
    v144 = *(_QWORD *)(v142[4] + 8 * v143);
    if ( !*(_BYTE *)(v144 + 112) )
      PplpLazyInitializeLookasideList((__int64)v142, *(_QWORD *)(v142[4] + 8 * v143));
    ++*(_DWORD *)(v144 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v144) >= *(_WORD *)(v144 + 16) )
    {
      v160 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v144 + 56);
      ++*(_DWORD *)(v144 + 32);
      v160(v25, v144);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v144, v25);
    }
    goto LABEL_153;
  }
  v34 = a5;
  v35 = ListEntry;
  *ListEntry = *(PSLIST_ENTRY)**(_QWORD **)(a5 + 16);
  *v25 = *(_SLIST_ENTRY *)a7;
  LODWORD(v177[56]) = 16;
LABEL_21:
  v36 = LODWORD(v177[4]) | 2;
  BYTE2(v177[71]) = 0;
  LODWORD(v177[4]) |= 2u;
  if ( a12 )
    LODWORD(v177[4]) = v36 | 0x100000;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&v177[4], 0x10u);
  BYTE4(v177[56]) = a18;
  BYTE5(v177[56]) = a19;
  v37 = *(_QWORD *)(v34 + 8);
  v177[57] = a1;
  v177[55] = v35;
  v177[2] = v25;
  v38 = a15;
  LOBYTE(v177[71]) = a12;
  LOWORD(v177[5]) = a2;
  LODWORD(v177[3]) = a3;
  v39 = *(_QWORD *)(v37 + 16);
  v40 = 16;
  if ( a2 == 2 )
    v40 = 4;
  v177[54] = v39;
  LODWORD(v177[56]) = v40;
  if ( a15 )
  {
    v41 = *(_OWORD *)(a15 + 152);
    *(_OWORD *)&v177[17] = *(_OWORD *)(a15 + 136);
    v42 = *(_OWORD *)(a15 + 168);
    *(_OWORD *)&v177[19] = v41;
    v43 = *(_OWORD *)(a15 + 184);
    *(_OWORD *)&v177[21] = v42;
    v44 = *(_OWORD *)(a15 + 200);
    *(_OWORD *)&v177[23] = v43;
    v45 = *(_OWORD *)(a15 + 216);
    *(_OWORD *)&v177[25] = v44;
    v46 = *(_OWORD *)(a15 + 232);
    *(_OWORD *)&v177[27] = v45;
    *(_QWORD *)&v45 = *(_QWORD *)(a15 + 248);
    *(_OWORD *)&v177[29] = v46;
    v177[31] = v45;
    if ( (*(_DWORD *)(a15 + 32) & 0x8000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v177[4], 0x8000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x10000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v177[4], 0x10000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x2000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v177[4], 0x2000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x4000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v177[4], 0x4000000u);
    if ( (*(_DWORD *)(a15 + 32) & 0x8000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)&v177[4], 0x8000000u);
  }
  v47 = v177[33];
  if ( a17 )
    v47 = a17;
  LODWORD(v177[33]) = v47;
  if ( a3 == 1 && a2 == 2 || a2 == 23 && a3 == 58 )
  {
    v125 = *(_BYTE *)(a9 + 4);
    HIDWORD(v177[5]) = *(_DWORD *)a9;
    BYTE1(v177[65]) = *(_BYTE *)(a9 + 5);
    LOBYTE(v177[65]) = v125;
    BYTE2(v177[65]) = v125;
  }
  else
  {
    WORD1(v177[5]) = a6;
    WORD2(v177[5]) = a8;
  }
  v48 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(remoteEndpointTableLock, &LockState, 0);
  if ( !v48 && gWfpPerProContext )
  {
    v146 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v146 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v146 = 4;
  }
  v49 = 0LL;
  if ( LODWORD(v177[56]) )
  {
    v50 = (unsigned __int8 *)v177[2];
    v51 = LODWORD(v177[56]);
    do
    {
      v52 = *v50++;
      v49 = v52 + 37 * v49;
      --v51;
    }
    while ( v51 );
  }
  v53 = (unsigned __int8 *)&v177[5] + 4;
  v54 = 4LL;
  do
  {
    v55 = *v53++;
    v49 = v55 + 37 * v49;
    --v54;
  }
  while ( v54 );
  v56 = 2LL;
  v57 = (unsigned __int8 *)&v177[5] + 2;
  do
  {
    v58 = *v57++;
    v49 = v58 + 37 * v49;
    --v56;
  }
  while ( v56 );
  v170 = (_SLIST_ENTRY *)v49;
  if ( LODWORD(v177[3]) == 58 )
  {
    if ( LOWORD(v177[5]) != 23
      || (unsigned __int8)(LOBYTE(v177[65]) + 123) <= 3u
      || (unsigned __int8)(LOBYTE(v177[65]) + 0x80) <= 1u )
    {
      goto LABEL_53;
    }
  }
  else
  {
    if ( LODWORD(v177[3]) != 1 )
      goto LABEL_53;
    if ( LOWORD(v177[5]) != 2 )
      goto LABEL_53;
    if ( LOBYTE(v177[65]) <= 0x12u )
    {
      v145 = 419585;
      if ( _bittest(&v145, LOBYTE(v177[65])) )
        goto LABEL_53;
    }
  }
  WfpUpdateHash((unsigned __int8 *)&v177[65], 1u, &v170);
  WfpUpdateHash((unsigned __int8 *)&v177[65] + 1, 1u, &v170);
  v49 = (ULONG_PTR)v170;
LABEL_53:
  v59 = (unsigned __int8 *)&v177[57];
  v60 = 8LL;
  do
  {
    v61 = *v59++;
    v49 = v61 + 37 * v49;
    --v60;
  }
  while ( v60 );
  v170 = (_SLIST_ENTRY *)v49;
  if ( !v49 )
    v49 = -1LL;
  for ( i = RtlLookupEntryHashTable(&remoteEndpointTable, v49, &Context);
        ;
        i = RtlGetNextEntryHashTable(&remoteEndpointTable, &Context) )
  {
    if ( !i )
      goto LABEL_59;
    v63 = (PSLIST_ENTRY)&i[-22];
    if ( WfpAlepIsSameEndpoint((__int64)&i[-22], (__int64)v177) )
      break;
  }
  if ( !v63 || (v132 = &v63[6].Next + 1, !(unsigned __int8)WfpAleIncrementWaitRefEx(&v63[6].Next + 1, 1LL)) )
  {
LABEL_59:
    v63 = 0LL;
    goto LABEL_60;
  }
  v133 = MEMORY[0xFFFFF78000000008];
  v134 = _InterlockedExchange((volatile __int32 *)&v63[32].Next + 1, HIDWORD(v63[32].Next));
  v135 = v133 / 0x2710;
  if ( v134 != 1 )
  {
    if ( v134 == 2 )
      v63 = 0LL;
    goto LABEL_246;
  }
  v136 = dword_1C01936A0[currentLruLevel];
  if ( (unsigned int)((v135
                     - _InterlockedExchange64((volatile __int64 *)&v63[31].Next + 1, *((_QWORD *)&v63[31].Next + 1)))
                    / 0x3E8) >= *((_DWORD *)&v63[30].Next + 3) / v136 )
  {
    v147 = dword_1C01936A0[currentLruLevel];
    if ( (unsigned int)((v135
                       - _InterlockedExchange64((volatile __int64 *)&v63[31].Next + 1, *((_QWORD *)&v63[31].Next + 1)))
                      / 0x3E8) >= *((_DWORD *)&v63[30].Next + 3) / v147 )
    {
      v148 = &LruContext;
      if ( (BYTE4(v63[28].Next) & 2) != 0 )
        v148 = &LruContextLoose;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v148, &LockHandle);
      if ( (*v132 & 1) != 0 )
      {
        v149 = v63 + 29;
        if ( (BYTE4(v63[28].Next) & 2) == 0 )
        {
          WfpLruProcessExpiredEndpoint(v149, &LruContext, WfpAlePreprocessLruEntryDelete, 0LL);
LABEL_290:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_246;
        }
        WfpLruProcessExpiredEndpoint(v149, &LruContextLoose, 0LL, WfpAleDeleteRemoteEndpointLru);
      }
      v63 = 0LL;
      goto LABEL_290;
    }
  }
LABEL_246:
  WfpAleDecrementWaitRef(v132);
LABEL_60:
  WfpLruQueueLruCleanupWorkItemForContext(&LruContext, 1LL);
  WfpLruQueueLruCleanupWorkItemForContext(&LruContextLoose, 1LL);
  if ( !v63
    || ((v177[4] & 0x8000) != 0
      ? (char *)(v138 = (char *)(&v63[6].Next + 1), v137 = 2LL)
      : (v137 = 1LL, v138 = (char *)(&v63[6].Next + 1)),
        !(unsigned __int8)WfpAleIncrementWaitRefEx(v138, v137)) )
  {
    v22 = 0LL;
    v161 = 1;
    v64 = currentLruLevel == 4;
    v65 = 1;
    *(_QWORD *)(a15 + 216) = 0LL;
    *(_QWORD *)(a15 + 224) = 0LL;
    if ( v64 && !a12 )
      WfpScavangeLeastRecentlyUsedList(&LruContext);
    v66 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v66 >= *(_DWORD *)remoteEndpointLookasideList )
      v66 = (unsigned int)(*(_DWORD *)remoteEndpointLookasideList - 1);
    v67 = *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v66);
    if ( !*(_BYTE *)(v67 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)remoteEndpointLookasideList,
        *(_QWORD *)(*((_QWORD *)remoteEndpointLookasideList + 4) + 8 * v66));
    ++*(_DWORD *)(v67 + 20);
    v63 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v67);
    if ( !v63 )
    {
      ++*(_DWORD *)(v67 + 24);
      v63 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v67 + 48))(
                            *(unsigned int *)(v67 + 36),
                            *(unsigned int *)(v67 + 44),
                            *(unsigned int *)(v67 + 40),
                            v67);
    }
    if ( !v63 )
      v22 = WfpReportSysErrorAsNtStatus(v68, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v22 )
    {
      WfpReportError(v22, (int)"WfpAllocateFromPerProcessorLookasideList");
      goto LABEL_314;
    }
    memset(v63, 0, 0x248uLL);
    v69 = v63;
    v70 = 4LL;
    v71 = v177;
    do
    {
      *v69 = *v71;
      v69[1] = v71[1];
      v69[2] = v71[2];
      v69[3] = v71[3];
      v69[4] = v71[4];
      v69[5] = v71[5];
      v69[6] = v71[6];
      v69 += 8;
      v72 = v71[7];
      v71 += 8;
      *(v69 - 1) = v72;
      --v70;
    }
    while ( v70 );
    v22 = 0LL;
    *v69 = *v71;
    v69[1] = v71[1];
    v69[2] = v71[2];
    v69[3] = v71[3];
    *((_QWORD *)v69 + 8) = *((_QWORD *)v71 + 8);
    v63[34].Next = v170;
    if ( !v63[34].Next )
      v63[34].Next = (_SLIST_ENTRY *)-1LL;
    if ( !RtlInsertEntryHashTable(
            &remoteEndpointTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v63[33],
            (ULONG_PTR)v63[34].Next,
            0LL) )
    {
      v150 = WfpReportSysErrorAsNtStatus(v73, (int)"RtlCreateHashTable", -1073741801);
      v22 = v150;
      if ( v150 )
        WfpReportError(v150, (int)"WfpHashtableInsert");
    }
    if ( v22 )
      goto LABEL_314;
    HIBYTE(v166) = 1;
    v163 = (volatile signed __int32 *)(a1 + 104);
    v74 = *(_BYTE *)(a1 + 109);
    do
    {
      v75 = *v163;
      if ( (*v163 & 2) != 0 || (v75 & 1) == 0 && (v74 || (v75 & 0xFFFFFFFC) == 0) )
      {
        v22 = WfpReportSysErrorAsNtStatus(v73, (int)"WfpAleInsertRemoteEndpoint", -1073741823);
        v104 = 1;
        goto LABEL_148;
      }
      v73 = *v163 & 3 ^ ((*v163 & 0xFFFFFFFC) + 4);
    }
    while ( v75 != _InterlockedCompareExchange(v163, v73, v75) );
    v76 = 0LL;
    v77 = *(_DWORD *)(a1 + 24);
    v78 = (*(unsigned __int8 *)(a1 + 32) >> 4) & 1;
    v162 = 1;
    v168 = v77;
    if ( a2 == 2 )
    {
      v79 = 12LL;
      v80 = 16;
      if ( v77 != 6 || (v81 = 20, v78) )
        v81 = 24;
    }
    else
    {
      v79 = 14LL;
      if ( v77 != 6 || (v81 = 22, v78) )
        v81 = 26;
      v80 = 18;
    }
    LOWORD(v63[24].Next) = a10;
    *((_DWORD *)&v63[23].Next + 2) = a11;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v79, &v63[21].Next + 1) )
    {
      LayerCacheEpoch = KfdGetLayerCacheEpoch(v80, &v63[20].Next + 1);
      v85 = 0;
      if ( LayerCacheEpoch )
      {
        if ( (unsigned int)KfdGetLayerCacheEpoch(v81, &v63[22].Next + 1) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((char *)&v63[24].Next + 4)
            && (unsigned int)KfdGetOffloadEpoch(&v63[24].Next + 1) )
          {
            if ( v168 != 6 || v78 )
            {
              v88 = &v63[20].Next + 1;
              --*((_DWORD *)&v63[21].Next + 2);
              --*((_DWORD *)&v63[20].Next + 2);
            }
            else
            {
              v88 = &v63[20].Next + 1;
            }
            --*((_DWORD *)&v63[22].Next + 2);
            --HIDWORD(v63[24].Next);
            --*((_DWORD *)&v63[24].Next + 2);
            v88[3] = -1LL;
            v88[1] = -1LL;
            v88[5] = -1LL;
          }
          else
          {
            v76 = WfpReportSysErrorAsNtStatus(v87, (int)"KfdGetOffloadEpoch", -1073741823);
          }
          v38 = a15;
          goto LABEL_94;
        }
        v38 = a15;
        v76 = WfpReportSysErrorAsNtStatus(v86, (int)"KfdGetLayerCacheEpoch", -1073741823);
      }
      else
      {
        v76 = WfpReportSysErrorAsNtStatus(v84, (int)"KfdGetLayerCacheEpoch", -1073741823);
      }
LABEL_95:
      if ( v76 )
        WfpReportError(v76, (int)"WfpAleInitializeEpochContext");
      _InterlockedOr((volatile signed __int32 *)&v63[2], 0x1000u);
      v89 = (unsigned int *)(&v63[6].Next + 1);
      *((_DWORD *)&v63[6].Next + 2) = 1;
      *((_WORD *)&v63[6].Next + 6) = 256;
      v63[7].Next = v63;
      *((_QWORD *)&v63[7].Next + 1) = WfpAleFreeRemoteEndpoint;
      if ( *(_QWORD *)(v38 + 72) )
      {
        KfdAleRemoveFlowContextTable();
        v22 = KfdAleInitializeFlowTable(&v63[3], *(_QWORD *)(v38 + 72));
        if ( !v22 )
        {
          *((_QWORD *)&v63[5].Next + 1) = *(_QWORD *)(v38 + 88);
          *(_QWORD *)(v38 + 88) = 0LL;
          *(_QWORD *)(v38 + 72) = 0LL;
          goto LABEL_100;
        }
      }
      else
      {
        v22 = KfdAleInitializeFlowTable(&v63[3], 0LL);
        if ( !v22 )
        {
LABEL_100:
          v165 = 1;
          v162 = 0;
          *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
          KeInitializeSpinLock((PKSPIN_LOCK)v63);
          *((_DWORD *)&v63->Next + 2) = 0;
          v22 = 0LL;
          if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
            IPSecSetRequireSecurityOnEndpoint(v63);
          *((_DWORD *)&v63[10].Next + 2) |= *(_DWORD *)(a1 + 168) & 0x7000884;
          if ( (*(_DWORD *)(a1 + 32) & 0x4000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x4000u);
          if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2].Next + 1, 1u);
          if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2].Next + 1, 2u);
          if ( (*(_DWORD *)(a1 + 168) & 4) != 0 )
            IPSecSetRequireSecurityOnEndpoint(v63);
          if ( (*(_DWORD *)(a1 + 168) & 0x1000000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[10].Next + 2, 0x1000000u);
          if ( (*(_DWORD *)(a1 + 168) & 0x10) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[10].Next + 2, 0x10u);
          if ( (*(_DWORD *)(a1 + 32) & 0x10000) != 0 )
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x10000u);
          v90 = *(volatile signed __int32 **)(a1 + 128);
          if ( v90 )
          {
            v63[8].Next = (_SLIST_ENTRY *)v90;
            _InterlockedAdd(v90, 1u);
            if ( !v63[14].Next )
            {
              v153 = *(_QWORD *)(a1 + 224);
              if ( v153 )
              {
                v63[14].Next = (_SLIST_ENTRY *)v153;
                _InterlockedAdd((volatile signed __int32 *)(v153 + 24), 1u);
              }
            }
            Next = (volatile signed __int32 *)v63[8].Next[7].Next;
            if ( Next )
              _InterlockedAdd(Next, 1u);
          }
          if ( a20 )
          {
            v22 = WfpAleProcessPostClassifySocketOptions(v63);
            if ( v22 )
              goto LABEL_385;
          }
          _InterlockedAdd(&numRemoteEndpointTableEntries, 1u);
          v91 = currentLruLevel;
          v92 = 0x1C0000000uLL;
          if ( numRemoteEndpointTableEntries > dword_1C0193678[currentLruLevel] && (unsigned int)currentLruLevel <= 3 )
          {
            ++currentLruLevel;
            WfpSetBucketsToEmptyLru(&LruContext, (unsigned int)dword_1C01936A0[v91 + 1]);
          }
          LOBYTE(v92) = a12;
          if ( !a12 || a18 != 1 || (v93 = 1, ((__int64)v63[2].Next & 0x4000) == 0) )
            v93 = 0;
          if ( ((__int64)v63[2].Next & 0x8000) != 0 || v93 )
          {
            *((_DWORD *)&v63[35].Next + 3) = a16;
          }
          else
          {
            v94 = &LruContext;
            if ( (BYTE4(v63[28].Next) & 2) != 0 )
              v94 = &LruContextLoose;
            WfpInsertEntryLru(v94, a16, &v63[29]);
            v164 = (volatile signed __int32 *)(&v63[6].Next + 1);
            v95 = *((_BYTE *)&v63[6].Next + 13);
            do
              v96 = *v164;
            while ( (*v164 & 2) == 0
                 && ((v96 & 1) != 0 || !v95 && (v96 & 0xFFFFFFFC) != 0)
                 && v96 != _InterlockedCompareExchange(v164, *v164 & 3 ^ ((*v164 & 0xFFFFFFFC) + 4), *v164) );
            LOBYTE(v166) = 1;
            v97 = *(unsigned __int64 **)(a1 + 520);
            v92 = (unsigned __int64)(&v63[34].Next + 1);
            *((_QWORD *)&v63[34].Next + 1) = a1 + 512;
            v63[35].Next = (_SLIST_ENTRY *)v97;
            if ( *v97 != a1 + 512 )
              __fastfail(3u);
            *v97 = v92;
            *(_QWORD *)(a1 + 520) = v92;
            _InterlockedOr((volatile signed __int32 *)&v63[2], 0x20000u);
            LOBYTE(v92) = a12;
          }
          v98 = a4;
          if ( !a4 )
            goto LABEL_141;
          if ( (_BYTE)v92 )
          {
            v100 = 0LL;
          }
          else
          {
            v100 = a14;
            a13 = 0LL;
          }
          v176 = 0LL;
          v175 = (_BYTE)v92 == 0;
          if ( a4[5][5] == 131 )
          {
            if ( a13 )
            {
              OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                     (_DWORD)a4,
                                                     a5,
                                                     0,
                                                     a13,
                                                     (__int64)&v176,
                                                     0LL);
              if ( v176 )
              {
                v85 = *((_DWORD *)v176 + 12);
                IppDereferenceInterface(v176);
              }
              if ( OutgoingPhysicalInterfaceForTunnel == -1073741802
                || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
              {
                LOBYTE(v155) = 1;
                IppResolveNeighbor(a13, 0LL, v155);
              }
              if ( v85 || a4[5][6] != 14 )
                goto LABEL_140;
              ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
            }
            else
            {
              if ( !v100 )
                goto LABEL_140;
              ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a4, v92, v100);
            }
            v85 = ProfileIdFromPacketInbound;
            goto LABEL_140;
          }
          v101 = 0LL;
          if ( a13 || !v100 )
            goto LABEL_139;
          v107 = *(_DWORD *)(v100 + 272);
          v108 = 0;
          v171 = 0;
          v85 = 0;
          v169 = 0;
          v109 = 0;
          v172 = v107;
          v110 = 0;
          if ( !v107 )
          {
LABEL_204:
            v85 = v108;
LABEL_205:
            if ( v109 )
            {
              v98 = a4;
              goto LABEL_140;
            }
            goto LABEL_365;
          }
          ThreadObjectCompartmentId = **a4;
          if ( !ThreadObjectCompartmentId )
            ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v112 = KfRaiseIrql(2u);
          _InterlockedAdd(&dword_1C01BD950, 1u);
          if ( !KeTestSpinLock(&SpinLock) )
          {
            _InterlockedDecrement(&dword_1C01BD950);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v178);
            _InterlockedAdd(&dword_1C01BD950, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v178);
          }
          v113 = (_QWORD **)(qword_1C01BD940 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01BD93C - 1)));
          v114 = *v113;
          if ( *v113 != v113 )
          {
            do
            {
              v101 = v114 - 3;
              if ( *((_DWORD *)v114 - 6) == ThreadObjectCompartmentId )
              {
                _InterlockedAdd((volatile signed __int32 *)v101 + 4, 1u);
                goto LABEL_164;
              }
              v114 = (_QWORD *)*v114;
            }
            while ( v114 != v113 );
            v101 = 0LL;
          }
LABEL_164:
          _InterlockedDecrement(&dword_1C01BD950);
          KeLowerIrql(v112);
          if ( !v101 )
            goto LABEL_356;
          v115 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
          if ( !KeTestSpinLock(v101 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v101 + 16, &v182);
            _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v182);
          }
          v116 = (_QWORD *)v101[18];
          if ( v116 == v101 + 18 )
          {
LABEL_355:
            v117 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v117 = (volatile signed __int32 *)(v116 - 21);
              if ( *((_DWORD *)v116 - 40) == v172 )
                break;
              v116 = (_QWORD *)*v116;
              if ( v116 == v101 + 18 )
                goto LABEL_355;
            }
            _InterlockedAdd(v117 + 36, 1u);
          }
          _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
          KeLowerIrql(v115);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v101);
          v101 = 0LL;
          if ( !v117 )
LABEL_356:
            v117 = 0LL;
          if ( v117 )
          {
            v85 = *((_DWORD *)v117 + 12);
            v169 = 1;
            if ( _InterlockedExchangeAdd(v117 + 36, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v117 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v117);
          }
          v118 = **a4;
          if ( !v118 )
            v118 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
          v119 = KfRaiseIrql(2u);
          _InterlockedAdd(&dword_1C01B8610, 1u);
          if ( !KeTestSpinLock(&qword_1C01B8608) )
          {
            _InterlockedDecrement(&dword_1C01B8610);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B8608, &v179);
            _InterlockedAdd(&dword_1C01B8610, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v179);
          }
          v120 = (_QWORD **)(qword_1C01B8600 + 16LL * (v118 & (unsigned int)(dword_1C01B85FC - 1)));
          v121 = *v120;
          if ( *v120 != v120 )
          {
            do
            {
              v101 = v121 - 3;
              if ( *((_DWORD *)v121 - 6) == v118 )
              {
                _InterlockedAdd((volatile signed __int32 *)v101 + 4, 1u);
                goto LABEL_185;
              }
              v121 = (_QWORD *)*v121;
            }
            while ( v121 != v120 );
            v101 = 0LL;
          }
LABEL_185:
          _InterlockedDecrement(&dword_1C01B8610);
          KeLowerIrql(v119);
          if ( !v101 )
            goto LABEL_360;
          v122 = KfRaiseIrql(2u);
          _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
          if ( !KeTestSpinLock(v101 + 16) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v101 + 16, &v181);
            _InterlockedAdd((volatile signed __int32 *)v101 + 34, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v181);
          }
          v123 = (_QWORD *)v101[18];
          if ( v123 == v101 + 18 )
          {
LABEL_359:
            v124 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v124 = (volatile signed __int32 *)(v123 - 21);
              if ( *((_DWORD *)v123 - 40) == v172 )
                break;
              v123 = (_QWORD *)*v123;
              if ( v123 == v101 + 18 )
                goto LABEL_359;
            }
            _InterlockedAdd(v124 + 36, 1u);
          }
          _InterlockedDecrement((volatile signed __int32 *)v101 + 34);
          KeLowerIrql(v122);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v101 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v101);
          if ( !v124 )
LABEL_360:
            v124 = 0LL;
          if ( v124 )
          {
            v108 = *((_DWORD *)v124 + 12);
            v110 = 1;
            v171 = v108;
            if ( _InterlockedExchangeAdd(v124 + 36, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem(
                *((PIO_WORKITEM *)v124 + 17),
                IppCleanupInterfaceWorkerRoutine,
                DelayedWorkQueue,
                (PVOID)v124);
              v108 = v171;
              v110 = 1;
            }
          }
          else
          {
            v108 = v171;
            v110 = v171;
          }
          v109 = v169;
          if ( v169 )
          {
            if ( !v110 )
              goto LABEL_205;
          }
          else if ( !v110 )
          {
            goto LABEL_203;
          }
          if ( !v169 )
          {
            v85 = v108;
LABEL_365:
            v98 = a4;
            if ( v110 )
              goto LABEL_140;
LABEL_139:
            v85 = *((_DWORD *)v98 + 12);
LABEL_140:
            v102 = (_SLIST_ENTRY *)v98[2];
            memset(&v63[17], 0, 0x28uLL);
            v63[17].Next = v102;
            v89 = (unsigned int *)(&v63[6].Next + 1);
            LOWORD(v63[18].Next) = 257;
            *((_DWORD *)&v63[18].Next + 3) = v85;
            v103 = *((_DWORD *)&v63[23].Next + 2);
            *((_BYTE *)&v63[18].Next + 8) |= 1u;
            LODWORD(v63[19].Next) = v103;
LABEL_141:
            *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
            if ( ((__int64)v63[2].Next & 0x8000) != 0 )
              *v89 = *v89 & 3 ^ ((*v89 & 0xFFFFFFFC) + 4);
            v104 = 1;
            if ( a22 )
              *a22 = 1;
            goto LABEL_145;
          }
LABEL_203:
          if ( v85 < v108 )
            goto LABEL_205;
          goto LABEL_204;
        }
      }
      v65 = 1;
      goto LABEL_314;
    }
    v76 = WfpReportSysErrorAsNtStatus(v82, (int)"KfdGetLayerCacheEpoch", -1073741823);
LABEL_94:
    v85 = 0;
    goto LABEL_95;
  }
  v104 = 0;
  v161 = 0;
  if ( ((__int64)v63[2].Next & 0x8000) == 0 )
    WfpRefreshEntryLru(&v63[29], 0LL, a16, v139);
  if ( !*((_QWORD *)&v63[13].Next + 1) && v177[27] )
  {
    *((_QWORD *)&v63[13].Next + 1) = v177[27];
    *(_QWORD *)(a15 + 216) = 0LL;
  }
LABEL_145:
  *a21 = v63;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
        **(_QWORD **)(a5 + 16),
        *(_WORD *)(a1 + 42),
        (__int64)a7,
        a8,
        *(_DWORD *)(a1 + 24));
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF__IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      11,
      (unsigned int)&WPP_a0c0d6998b50a69151acf0915323415f_Traceguids,
      **(_QWORD **)(a5 + 16),
      *(_WORD *)(a1 + 42),
      (__int64)a7);
  }
LABEL_148:
  if ( v22 )
  {
    v65 = v161;
LABEL_314:
    if ( v63 && v65 )
    {
      if ( HIBYTE(v166) )
        RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&v63[33], 0LL);
      if ( (_BYTE)v166 )
      {
        WfpDeleteEntryLru(&v63[29]);
        WfpAleDecrementWaitRef(&v63[6].Next + 1);
      }
      if ( ((__int64)v63[2].Next & 0x20000) != 0 )
      {
        v151 = *((_QWORD *)&v63[34].Next + 1);
        v152 = v63[35].Next;
        if ( *(PSLIST_ENTRY *)(v151 + 8) != (PSLIST_ENTRY)(&v63[34].Next + 1)
          || v152->Next != (_SLIST_ENTRY *)(&v63[34].Next + 1) )
        {
          __fastfail(3u);
        }
        v152->Next = (_SLIST_ENTRY *)v151;
        *(_QWORD *)(v151 + 8) = v152;
        _InterlockedAnd((volatile signed __int32 *)&v63[2], 0xFFFDFFFF);
      }
      if ( v165 )
      {
        WfpAleDisableWaitRef(&v63[6].Next + 1);
        WfpAleDecrementWaitRef(&v63[6].Next + 1);
      }
      if ( v162 )
        WfpAleDecrementWaitRef(a1 + 104);
    }
    v104 = v161;
  }
  if ( gWfpPerProContext )
  {
    v105 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v105 == 4 )
      *v105 = 0;
  }
  NdisReleaseRWLock(remoteEndpointTableLock, &LockState);
  if ( !v104 )
  {
    v25 = v174;
    v30 = ListEntry;
    goto LABEL_256;
  }
LABEL_153:
  if ( v22 )
LABEL_385:
    WfpReportError(v22, (int)"WfpAleInsertRemoteEndpoint");
  return v22;
}
