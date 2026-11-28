/*
 * XREFs of IpFlcReceivePreValidatedPackets @ 0x1400D5AA0
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlpFlushPackets @ 0x14014E2E0 (FlpFlushPackets.c)
 *     FlsReceiveCalloutRoutine @ 0x1401B21C0 (FlsReceiveCalloutRoutine.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppFindAddressInAddressSet @ 0x140059200 (IppFindAddressInAddressSet.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppReceivePackets @ 0x14005C4E0 (IppReceivePackets.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1400606E0 (IppIndicatePrevalidatedPacketsToIpsServiceChain.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 *     HasPrefix @ 0x14008C350 (HasPrefix.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppDeliverPreValidatedListToProtocol @ 0x1400DAF10 (IppDeliverPreValidatedListToProtocol.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

void __fastcall IpFlcReceivePreValidatedPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  _QWORD *v3; // r12
  _QWORD *v5; // r14
  _QWORD *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int8 *v9; // rax
  __int16 v10; // r15
  __int64 v11; // rcx
  char v12; // bl
  ULONG v13; // r15d
  unsigned __int16 v14; // bx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  signed __int32 v19; // eax
  __int64 (__fastcall *v20)(__int64); // rax
  char *v21; // r15
  int v22; // r12d
  KIRQL v23; // r13
  _QWORD *p_Parent; // rdi
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rsi
  PRTL_AVL_TABLE Parent; // rbx
  char *v30; // rax
  size_t v31; // r14
  TABLE_SEARCH_RESULT v32; // eax
  unsigned int v33; // eax
  __int64 v34; // r8
  _DWORD *v35; // r13
  __int64 v36; // r13
  int v37; // ecx
  __int64 v38; // rax
  int v39; // ecx
  _DWORD *v40; // rbx
  unsigned int v41; // ebx
  int v42; // edi
  unsigned int v43; // esi
  __int64 v44; // rdx
  __int64 v45; // r14
  unsigned int v46; // edi
  int NextHopAtDpc; // eax
  _QWORD *v48; // rsi
  _QWORD *v49; // rax
  unsigned int j; // ebx
  __int64 v51; // rcx
  _BYTE *v52; // rdx
  int v53; // ebx
  unsigned int v54; // edi
  __int64 v55; // rax
  __int64 v56; // r14
  _QWORD *v57; // rax
  unsigned __int64 v58; // r9
  __int64 v59; // r12
  __int64 v60; // r15
  unsigned __int8 v61; // r8
  bool v62; // al
  __int64 v63; // rdi
  int v64; // eax
  __int64 v65; // rdx
  char v66; // al
  _DWORD *v67; // rbx
  char *v68; // r12
  _QWORD **v69; // rax
  _QWORD *v70; // rcx
  bool v71; // al
  char v72; // r15
  _QWORD *v73; // r14
  int *v74; // rdi
  int v75; // eax
  __int64 *v76; // rsi
  __int64 v77; // rcx
  _QWORD *v78; // r12
  __int64 v79; // rdi
  _QWORD *v80; // rdx
  int v81; // eax
  char *v82; // r12
  _DWORD *v83; // rcx
  bool v84; // zf
  __int64 v85; // r14
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rcx
  KIRQL v89; // cl
  _BYTE *v90; // rsi
  __int64 v91; // r8
  int v92; // eax
  int v93; // edi
  __int64 v94; // r15
  int *NextHopInFwdCacheOrRouteTable; // rax
  int v96; // eax
  PNET_BUFFER v97; // r10
  int v98; // edx
  ULONG DataLength; // ecx
  int v100; // esi
  ULONG v101; // edx
  ULONG v102; // r8d
  __int64 v103; // r8
  unsigned int v104; // r12d
  _BYTE *v105; // rcx
  __int64 v106; // rdi
  char v107; // al
  int v108; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *v110; // rsi
  _QWORD *v111; // rsi
  unsigned __int8 v112; // al
  unsigned __int8 v113; // r11
  int v114; // ecx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rcx
  unsigned __int64 v118; // r9
  __int64 v119; // rcx
  _QWORD *i; // rdi
  struct _NET_BUFFER *v121; // rcx
  ULONG v122; // edx
  _QWORD *v123; // rax
  int v124; // [rsp+28h] [rbp-160h]
  int v125; // [rsp+30h] [rbp-158h]
  bool v126; // [rsp+60h] [rbp-128h]
  char v127; // [rsp+61h] [rbp-127h]
  unsigned __int8 v128; // [rsp+61h] [rbp-127h]
  char v129; // [rsp+62h] [rbp-126h]
  unsigned __int8 v130; // [rsp+63h] [rbp-125h]
  unsigned __int8 v131; // [rsp+64h] [rbp-124h]
  unsigned __int8 v132; // [rsp+65h] [rbp-123h]
  unsigned __int8 v133; // [rsp+66h] [rbp-122h]
  unsigned __int8 v134; // [rsp+67h] [rbp-121h]
  unsigned int v135; // [rsp+6Ch] [rbp-11Ch]
  __int64 v136; // [rsp+70h] [rbp-118h]
  __int16 v137; // [rsp+78h] [rbp-110h]
  unsigned int LockArray_high; // [rsp+7Ch] [rbp-10Ch]
  _BYTE *v139; // [rsp+80h] [rbp-108h]
  _QWORD *v140; // [rsp+88h] [rbp-100h] BYREF
  unsigned int v141; // [rsp+90h] [rbp-F8h]
  _QWORD *v142; // [rsp+98h] [rbp-F0h] BYREF
  unsigned int v143; // [rsp+A0h] [rbp-E8h]
  PVOID Context; // [rsp+A8h] [rbp-E0h]
  _QWORD *v145; // [rsp+B0h] [rbp-D8h]
  PVOID P; // [rsp+B8h] [rbp-D0h]
  __int64 v147; // [rsp+C0h] [rbp-C8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C8h] [rbp-C0h] BYREF
  int v149; // [rsp+CCh] [rbp-BCh] BYREF
  __int64 v150; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v151; // [rsp+D8h] [rbp-B0h]
  int v152; // [rsp+E0h] [rbp-A8h]
  void *v153; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v154; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v155; // [rsp+F8h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+100h] [rbp-88h] BYREF
  _BYTE *v157; // [rsp+108h] [rbp-80h]
  __int128 v158; // [rsp+110h] [rbp-78h] BYREF
  _QWORD *v159; // [rsp+120h] [rbp-68h]
  __int64 v160; // [rsp+128h] [rbp-60h]
  __int64 v161; // [rsp+130h] [rbp-58h]
  char *v162; // [rsp+138h] [rbp-50h]
  PNET_BUFFER NetBuffer; // [rsp+140h] [rbp-48h]
  __int64 v164; // [rsp+148h] [rbp-40h]
  _QWORD *v166; // [rsp+198h] [rbp+10h] BYREF
  KIRQL v167; // [rsp+1A0h] [rbp+18h]
  unsigned __int8 v168; // [rsp+1A8h] [rbp+20h]

  v166 = a2;
  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  v145 = a2;
  v5 = 0LL;
  v142 = 0LL;
  v6 = a2;
  v140 = 0LL;
  v7 = *(_QWORD *)v2;
  v154 = 0LL;
  v129 = 0;
  v136 = v2;
  v8 = *(_QWORD *)(v7 + 40);
  v9 = *(unsigned __int8 **)(v2 + 48);
  v147 = v8;
  v10 = *(_WORD *)(v8 + 28);
  v134 = *v9;
  v11 = *(_QWORD *)(v2 + 96);
  v137 = v10;
  if ( v11
    && !*(_BYTE *)(v11 + 40)
    && ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 16), 1u) )
  {
    IppIndicatePrevalidatedPacketsToIpsServiceChain(a1, &v166);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v2 + 96) + 16LL), 1u);
    v6 = v166;
    v145 = v166;
    if ( !v166 )
      return;
    v129 = 1;
  }
  v12 = v10;
  v13 = v134;
  v14 = v12 & 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v126 = 0;
    v167 = KfRaiseIrql(2u);
  }
  else
  {
    v167 = 0;
    v126 = 1;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = 9LL * v14;
  if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v15 + 4)) )
    goto LABEL_79;
  v139 = (_BYTE *)*((_QWORD *)qword_1402309E8 + LockArray_high);
  if ( *v139 || *(_DWORD *)(v2 + 416) || (*(_BYTE *)(v2 + 392) & 1) != 0 )
    goto LABEL_79;
  v16 = v6[14];
  v17 = *((unsigned __int8 *)&AddressFamilyInformation + 2 * v15 + 7);
  v131 = *((_BYTE *)&AddressFamilyInformation + 2 * v15 + 2);
  v133 = *((_BYTE *)&AddressFamilyInformation + 2 * v15 + 6);
  v132 = *((_BYTE *)&AddressFamilyInformation + 2 * v15 + 5);
  v160 = *((unsigned __int8 *)&AddressFamilyInformation + 2 * v15 + 4);
  v168 = *(_BYTE *)(v160 + v16);
  v18 = 9LL * v168;
  Context = *(PVOID *)(v8 + 72LL * v168 + 560);
  v151 = v18;
  do
  {
    v19 = *(_DWORD *)(v8 + 8 * v18 + 556);
    if ( (v19 & 1) != 0 )
      goto LABEL_79;
  }
  while ( v19 != _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8 * v18 + 556), v19 + 2, v19) );
  v20 = *(__int64 (__fastcall **)(__int64))(v8 + 176);
  v21 = (char *)(v17 + v16);
  v161 = v17;
  v22 = v20(v17 + v16);
  if ( !*(_BYTE *)(v8 + 19729) || ((v22 - 1) & 0xFFFFFFFD) != 0 )
    goto LABEL_47;
  v23 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 376));
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  switch ( v22 )
  {
    case 1:
      v25 = 600LL;
      p_Parent = (_QWORD *)(v2 + 592);
      v27 = 240LL;
      v28 = 168LL;
      goto LABEL_27;
    case 2:
      v25 = 624LL;
      p_Parent = (_QWORD *)(v2 + 616);
      v27 = 112LL;
      v28 = 40LL;
LABEL_27:
      v26 = v136;
      break;
    case 4:
      v26 = v2;
      v27 = 104LL;
      v28 = 32LL;
      v25 = 648LL;
      p_Parent = (_QWORD *)(v136 + 640);
      break;
    default:
      p_Parent = (_QWORD *)(v2 + 664);
      v25 = 672LL;
      v26 = v2;
      if ( v22 == 3 )
      {
        v27 = 224LL;
        v28 = 152LL;
      }
      else
      {
        v27 = 0LL;
        v28 = -72LL;
      }
      break;
  }
  Parent = (PRTL_AVL_TABLE)*p_Parent;
  if ( *(_QWORD *)(v25 + v26) )
  {
    if ( Parent == (PRTL_AVL_TABLE)p_Parent )
    {
LABEL_36:
      Parent = 0LL;
      v32 = TableInsertAsLeft;
    }
    else
    {
      v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v26 + 40LL) + 16LL) + 6LL);
      while ( memcmp((char *)Parent + v28, v21, v31) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)p_Parent )
          goto LABEL_36;
      }
      v32 = TableFoundNode;
      p_Parent = &Parent->BalancedRoot.Parent;
    }
    NodeOrParent = p_Parent;
    SearchResult = v32;
  }
  else
  {
    v30 = (char *)RtlLookupElementGenericTableFullAvl(
                    (PRTL_AVL_TABLE)*p_Parent,
                    &v21[-v27 + 104],
                    &NodeOrParent,
                    &SearchResult);
    if ( !v30 )
    {
      v2 = v136;
      _InterlockedDecrement((volatile signed __int32 *)(v136 + 384));
      KeLowerIrql(v23);
LABEL_47:
      v36 = *(_QWORD *)v2;
      v149 = 0;
      v37 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(v36 + 40) + 168LL))(v21);
      v38 = v37 & 0xF;
      v39 = v37 << 28;
      if ( (unsigned int)v38 > 1 )
      {
        if ( (unsigned int)v38 < 0xE )
        {
          _mm_lfence();
          v40 = (_DWORD *)(v2 + 4 * (v38 | 0xC0));
        }
        else
        {
          v40 = *(_DWORD **)v2;
        }
      }
      else
      {
        v40 = (_DWORD *)(v2 + 8);
      }
      v41 = v39 | *v40 & 0xFFFFFFF;
      if ( (*(_BYTE *)(v2 + 392) & 0x50) != 0 )
        v42 = 0;
      else
        v42 = *(_DWORD *)(v2 + 8);
      v43 = *(_DWORD *)(v2 + 1012);
      v141 = v42;
      if ( v22 == 1 && (P = (PVOID)IppFindNextHopInForwardPathSet(v36, 0LL, v21, v41, v43, 0, v42)) != 0LL )
      {
        if ( (byte_140236825 & 0x20) != 0 )
        {
          v44 = v136;
          if ( !v42 )
            v44 = 0LL;
          IppLogRouteLookupEvent(
            v36,
            (unsigned int)"IppFindNextHopInForwardPathSet",
            (_DWORD)v21,
            0,
            v44,
            v43,
            (__int64)P,
            0,
            0,
            0);
        }
      }
      else
      {
        if ( (*(_BYTE *)(v136 + 392) & 0x50) != 0 && (unsigned int)(v22 - 3) > 1 )
          v45 = 0LL;
        else
          v45 = v136;
        v153 = 0LL;
        v46 = v43 & 0xFFFFFFFE;
        if ( (v43 & 0xFFFFFFFE) == 0 || (v43 & 1) == 0 )
          v46 = v43;
        NextHopAtDpc = IppFindNextHopAtDpc(
                         v36,
                         (__int16 *)v21,
                         0LL,
                         v45,
                         v41,
                         v46,
                         0,
                         0LL,
                         (__int64 *)&v153,
                         (char *)&v149,
                         0LL);
        if ( (byte_140236825 & 0x20) != 0 )
          IppLogRouteLookupEvent(
            v36,
            (unsigned int)"IppFindNextHopInFwdCacheOrRouteTable",
            (_DWORD)v21,
            0,
            v45,
            v46,
            (__int64)v153,
            v45 != v136,
            v149,
            NextHopAtDpc);
        P = v153;
        if ( !v153 )
          goto LABEL_76;
        if ( v22 == 1 )
        {
          LOBYTE(v124) = 0;
          IppCreateForwardPath(v36, 0LL, v21, v41, v46, v124, v141, v153);
        }
      }
      v35 = P;
      if ( *(_DWORD *)P != 1634496585 )
      {
        if ( *(_DWORD *)P == 1701736521 )
          IppDereferenceNeighbor((volatile signed __int64 *)P);
        goto LABEL_76;
      }
      v2 = v136;
      goto LABEL_84;
    }
    Parent = (PRTL_AVL_TABLE)(v30 - 32);
  }
  P = 0LL;
  if ( Parent )
  {
    v33 = HIDWORD(KeGetPcr()[1].LockArray);
    v34 = *(_QWORD *)&Parent[-1].DeleteCount;
    P = &Parent[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v34 + *(_DWORD *)(v34 + 16) * (v33 % *(_DWORD *)(v34 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v34 + 24), 2uLL);
  }
  v2 = v136;
  _InterlockedDecrement((volatile signed __int32 *)(v136 + 384));
  KeLowerIrql(v23);
  v35 = P;
  if ( !P )
    goto LABEL_47;
  if ( v22 == 1 && *((int *)P + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)P);
    goto LABEL_47;
  }
LABEL_84:
  if ( ((v35[6] - 1) & 0xFFFFFFFD) != 0 )
  {
    IppDereferenceLocalAddress((__int64)v35);
LABEL_76:
    IppDereferenceNlClient((PIO_WORKITEM *)Context);
    goto LABEL_77;
  }
  v51 = v147;
  v52 = v139;
  v53 = 0;
  v141 = 0;
  v54 = 0;
  v55 = v151 + 63;
  v135 = 0;
  v143 = 0;
  v56 = 0LL;
  *v139 = 1;
  v155 = v51 + 8 * v55;
  v57 = v145;
  while ( 1 )
  {
    LODWORD(v58) = v133;
    v151 = (__int64)v57;
    v59 = v57[14];
    NetBuffer = (PNET_BUFFER)v57[1];
    v164 = v59;
    v60 = v133 + v59;
    v127 = *(_BYTE *)(v59 + v132);
    v152 = HIDWORD(NetBuffer->ProtocolReserved[1]);
    v157 = (_BYTE *)v60;
    v61 = *(_BYTE *)(v59 + v160);
    v130 = v61;
    if ( !v56
      || (v137 != 23
        ? (v62 = *(_DWORD *)v56 == *(_DWORD *)v60)
        : *(_QWORD *)(v56 + 8) != *(_QWORD *)(v60 + 8) || *(_QWORD *)v56 != *(_QWORD *)v60
        ? (v62 = 0)
        : (v62 = 1),
          !v62) )
    {
      v53 = 0;
      v63 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
      v64 = (*(__int64 (__fastcall **)(__int64))(v63 + 168))(v133 + v59);
      v65 = v64;
      if ( v64 != 14 )
      {
        v66 = *(_WORD *)(v63 + 28) == 23 ? IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)v60) : *(_BYTE *)v60 == 127;
        if ( !v66 )
        {
          if ( (int)v65 > 1 )
          {
            if ( (int)v65 < 14 )
              v67 = (_DWORD *)(v2 + 4 * (v65 + 192));
            else
              v67 = *(_DWORD **)v2;
          }
          else
          {
            v67 = (_DWORD *)(v2 + 8);
          }
          v53 = *v67 & 0xFFFFFFF;
        }
      }
      v52 = v139;
      v56 = v133 + v59;
      v61 = v130;
      v54 = v135;
    }
    v68 = (char *)(v161 + v59);
    v69 = (_QWORD **)*((_QWORD *)v35 + 2);
    v162 = v68;
    v70 = *v69;
    if ( v137 == 23 )
      v71 = v70[1] == *((_QWORD *)v68 + 1) && *v70 == *(_QWORD *)v68;
    else
      v71 = *(_DWORD *)v70 == *(_DWORD *)v68;
    if ( !v71 )
      break;
    v72 = 0;
    if ( v61 != v168 || v54 == 32 )
      goto LABEL_117;
LABEL_173:
    v94 = v136;
LABEL_170:
    v97 = NetBuffer;
    v98 = (unsigned __int16)v152 >> 10;
    DataLength = NetBuffer->DataLength;
    v143 += DataLength - v134;
    v100 = v131 + v98;
    v101 = v134 + v131 + v98;
    if ( v101 )
    {
      v102 = v101 + NetBuffer->CurrentMdlOffset;
      if ( v102 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(NetBuffer, v101, 0, 0LL);
      }
      else
      {
        NetBuffer->DataOffset += v101;
        v97->CurrentMdlOffset = v102;
        v97->DataLength = DataLength - v101;
      }
    }
    v52 = v139;
    v103 = v151;
    v104 = v135 + 1;
    v105 = v157;
    ++v135;
    v106 = 160LL * v54;
    *(_QWORD *)&v139[v106 + 8] = &v139[v106 + 168];
    v107 = v139[v106 + 24];
    *(_QWORD *)&v139[v106 + 16] = v103;
    v139[v106 + 25] = 0;
    v139[v106 + 24] = v107 & 0xF6 | 8;
    *(_DWORD *)&v139[v106 + 28] = v53;
    *(_QWORD *)&v139[v106 + 32] = v105;
    *(_QWORD *)&v139[v106 + 40] = v35;
    if ( v35[6] == 1 )
      v108 = v35[47];
    else
      v108 = 0;
    *(_DWORD *)&v139[v106 + 48] = v108;
    *(_DWORD *)&v139[v106 + 52] = v168;
    *(_DWORD *)&v139[v106 + 56] = v100;
    *(_QWORD *)&v139[v106 + 64] = v94;
    *(_DWORD *)&v139[v106 + 72] = *(_DWORD *)(a1 + 24);
    if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
    }
    else
    {
      IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v105, v139, v103);
      v52 = v139;
      v105 = v157;
      v103 = v151;
    }
    if ( IsEnabledDeviceUsageNoInline )
      *(_QWORD *)&v52[v106 + 80] = v164;
    v110 = v145;
    *(_QWORD *)&v52[v106 + 88] = *(_QWORD *)(v103 + 112) + v131;
    *(_QWORD *)&v52[v106 + 96] = 0LL;
    v111 = (_QWORD *)*v110;
    v57 = v111;
    *(_QWORD *)v103 = 0LL;
    *(_QWORD *)(v103 + 112) = 0LL;
    *(_DWORD *)(v103 + 140) = 261;
    v84 = v35[6] == 1;
    v145 = v111;
    if ( v84 )
    {
      v112 = v127 & 0x1F;
      v128 = v112;
      if ( v112 < *(_BYTE *)(v94 + 451) && v112 )
      {
        if ( *v35 != 1634496585 )
          goto LABEL_191;
        if ( !HasPrefix(v105, **((_BYTE ***)v35 + 2), v35[47]) )
        {
          v112 = v128;
          goto LABEL_191;
        }
        v112 = 31;
        if ( v113 > 0x1Fu )
LABEL_191:
          *(_BYTE *)(v94 + 451) = v112;
      }
      v57 = v145;
      v52 = v139;
    }
    if ( !v111 )
    {
      v114 = v155;
      *(_QWORD *)&v52[v106 + 8] = 0LL;
      IppDeliverPreValidatedListToProtocol(
        v114,
        (_DWORD)v52 + 8,
        v104,
        v58,
        (__int64)&v142,
        (__int64)&v140,
        v125,
        (__int64)&v154);
      if ( v129 )
      {
        v119 = v147;
      }
      else
      {
        v115 = v143;
        v116 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * LockArray_high);
        *(_QWORD *)(v116 + 48) += v104;
        v117 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * LockArray_high);
        v118 = (unsigned __int64)LockArray_high << 8;
        *(_QWORD *)(v117 + 56) += v115;
        v119 = v147;
        *(_QWORD *)(*(_QWORD *)(v147 + 20264) + v118) += v104;
        *(_QWORD *)(*(_QWORD *)(v119 + 20264) + v118 + 8) += v115;
      }
      *(_QWORD *)(*(_QWORD *)(v119 + 20264) + ((unsigned __int64)LockArray_high << 8) + 24) += v104;
      IppDereferenceLocalAddress((__int64)v35);
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      v3 = v142;
      *v139 = 0;
      if ( v3 )
        goto LABEL_78;
      if ( !v126 )
        KeLowerIrql(v167);
      return;
    }
    v2 = v136;
    v54 = v104;
  }
  v72 = 1;
LABEL_117:
  v73 = v52 + 8;
  v158 = 0LL;
  *(_QWORD *)&v52[160 * v54 - 152] = 0LL;
  v159 = 0LL;
  v74 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v75 = *v74;
  if ( *v74 )
  {
    if ( v75 == 1 )
    {
      ++v74[32];
    }
    else if ( v75 == 2 )
    {
      ++v74[28];
    }
  }
  else
  {
    if ( KeQueryDpcWatchdogInformation((PKDPC_WATCHDOG_INFORMATION)(v74 + 2)) )
    {
      *((_QWORD *)v74 + 1) = MEMORY[0xFFFFF78000000008];
      *v74 = 2;
      *((_OWORD *)v74 + 1) = 0LL;
      *((_OWORD *)v74 + 2) = 0LL;
      *((_OWORD *)v74 + 3) = 0LL;
      *((_OWORD *)v74 + 4) = 0LL;
      *((_OWORD *)v74 + 5) = 0LL;
      *((_OWORD *)v74 + 6) = 0LL;
    }
    else
    {
      *v74 = 1;
      *((_OWORD *)v74 + 2) = 0LL;
      *((_OWORD *)v74 + 3) = 0LL;
      *((_OWORD *)v74 + 4) = 0LL;
      *((_OWORD *)v74 + 5) = 0LL;
      *((_OWORD *)v74 + 6) = 0LL;
      *((_OWORD *)v74 + 7) = 0LL;
      v74[32] = 1;
    }
    v74[28] = 1;
  }
  v76 = &v150;
  v150 = 0LL;
  v77 = *(_QWORD *)(v155 + 56);
  *(_QWORD *)&v158 = *(_QWORD *)(v77 + 32);
  *((_QWORD *)&v158 + 1) = v154;
  v159 = v73;
  (*(void (__fastcall **)(__int128 *, _QWORD))(*(_QWORD *)(v77 + 40) + 24LL))(&v158, v135);
  v78 = v140;
  v154 = *((_QWORD *)&v158 + 1);
  while ( 2 )
  {
    v79 = v73[1];
    v80 = v73;
    v73 = (_QWORD *)*v73;
    if ( v79 )
    {
      v81 = *(_DWORD *)(v79 + 140);
      switch ( v81 )
      {
        case -1073741249:
        case 1073741862:
          goto LABEL_136;
        case -1073700844:
          *(_DWORD *)(v79 + 140) = 0;
          break;
        case -1073741250:
        case -1073741790:
        case -1071513340:
LABEL_136:
          *(_QWORD *)(v79 + 112) = 255LL;
          break;
        default:
          *v76 = v79;
          v76 = (__int64 *)v79;
          *(_DWORD *)(v79 + 140) = 0;
          goto LABEL_141;
      }
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v79 + 8), *((_DWORD *)v80 + 12), 0);
      v140 = (_QWORD *)v79;
      if ( v78 )
        *v78 = v79;
      else
        v142 = (_QWORD *)v79;
      v78 = (_QWORD *)v79;
    }
LABEL_141:
    if ( v73 )
      continue;
    break;
  }
  v35 = P;
  v82 = v162;
  if ( v150 )
  {
    *v76 = 0LL;
    LOBYTE(v80) = 1;
    NetioDereferenceNetBufferListChain(v150, v80);
  }
  v83 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  if ( *v83 == 1 )
  {
    v84 = v83[32]-- == 1;
    if ( !v84 )
      goto LABEL_150;
LABEL_149:
    *v83 = 0;
    goto LABEL_150;
  }
  if ( *v83 == 2 )
  {
    v84 = v83[28]-- == 1;
    if ( v84 )
      goto LABEL_149;
  }
LABEL_150:
  v85 = v147;
  if ( !v129 )
  {
    v86 = v143;
    v87 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * LockArray_high);
    *(_QWORD *)(v87 + 48) += v135;
    v88 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * LockArray_high);
    v58 = (unsigned __int64)LockArray_high << 8;
    *(_QWORD *)(v88 + 56) += v86;
    *(_QWORD *)(v58 + *(_QWORD *)(v85 + 20264)) += v135;
    *(_QWORD *)(v58 + *(_QWORD *)(v85 + 20264) + 8) += v86;
  }
  *(_QWORD *)(((unsigned __int64)LockArray_high << 8) + *(_QWORD *)(v85 + 20264) + 24) += v135;
  if ( v142 )
  {
    IppDereferenceNlClient((PIO_WORKITEM *)Context);
    IppDereferenceLocalAddress((__int64)v35);
    *v139 = 0;
    goto LABEL_77;
  }
  if ( v126 || (v141 += v135, v141 < 0x20) || !KeShouldYieldProcessor() )
  {
    v90 = v139;
LABEL_159:
    if ( v130 != v168 )
    {
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      Context = *(PVOID *)(v85 + 72LL * v130 + 560);
      if ( !RoReferenceEx((volatile signed __int32 *)(v85 + 72LL * v130 + 556)) )
      {
        IppDereferenceLocalAddress((__int64)v35);
        *v90 = 0;
        goto LABEL_77;
      }
      v168 = v130;
      v155 = v85 + 8 * (v91 + 63);
    }
    v56 = 0LL;
    v54 = 0;
    v143 = 0;
    v135 = 0;
    if ( v72 )
    {
      IppDereferenceLocalAddress((__int64)v35);
      v92 = (*(__int64 (__fastcall **)(char *))(v147 + 176))(v82);
      v93 = v92;
      v94 = v136;
      if ( !*(_BYTE *)(v147 + 19729)
        || ((v92 - 1) & 0xFFFFFFFD) != 0
        || (P = IppFindAddressInAddressSet(v136, v82, v92), (v35 = P) == 0LL) )
      {
        NextHopInFwdCacheOrRouteTable = (int *)IppFindNextHopInFwdCacheOrRouteTable(
                                                 *(_QWORD *)v136,
                                                 (_QWORD *)v136,
                                                 0LL,
                                                 (__int64)v82,
                                                 v93);
        P = NextHopInFwdCacheOrRouteTable;
        v35 = NextHopInFwdCacheOrRouteTable;
        if ( !NextHopInFwdCacheOrRouteTable )
          goto LABEL_197;
        v96 = *NextHopInFwdCacheOrRouteTable;
        if ( v96 != 1634496585 )
        {
          if ( v96 == 1701736521 )
            IppDereferenceNeighbor((volatile signed __int64 *)v35);
          goto LABEL_197;
        }
      }
      if ( ((v35[6] - 1) & 0xFFFFFFFD) == 0 )
      {
        v54 = 0;
        goto LABEL_170;
      }
      IppDereferenceLocalAddress((__int64)v35);
LABEL_197:
      IppDereferenceNlClient((PIO_WORKITEM *)Context);
      *v90 = 0;
      goto LABEL_77;
    }
    goto LABEL_173;
  }
  v89 = v167;
  *v139 = 0;
  KeLowerIrql(v89);
  v167 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v90 = (_BYTE *)*((_QWORD *)qword_1402309E8 + LockArray_high);
  v139 = v90;
  if ( !*v90 )
  {
    *v90 = 1;
    v141 = 0;
    goto LABEL_159;
  }
LABEL_77:
  v3 = v142;
LABEL_78:
  v13 = v134;
  v5 = v140;
LABEL_79:
  v48 = v145;
  if ( v134 )
  {
    j = 0;
    for ( i = v145; i; ++j )
    {
      v121 = (struct _NET_BUFFER *)i[1];
      i[14] = 0LL;
      v122 = v13 + v121->CurrentMdlOffset;
      if ( v122 >= *(_DWORD *)(v121->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v121, v13, 0, 0LL);
      }
      else
      {
        v121->DataOffset += v13;
        v121->DataLength -= v13;
        v121->CurrentMdlOffset = v122;
      }
      i = (_QWORD *)*i;
    }
  }
  else
  {
    v49 = v145;
    for ( j = 0; v49; v49 = (_QWORD *)*v49 )
    {
      v49[14] = 0LL;
      ++j;
    }
  }
  if ( v3 )
  {
    v123 = v3;
    do
    {
      v123 = (_QWORD *)*v123;
      ++j;
    }
    while ( v123 );
    *v5 = v48;
    v48 = v3;
  }
  if ( TcpipGlobalCounters && v137 == 2 )
    *((_QWORD *)TcpipGlobalCounters + 40 * LockArray_high + 3) += j;
  if ( !v126 )
    KeLowerIrql(v167);
  IppReceivePackets(a1, v48, v126, 0);
}
