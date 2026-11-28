/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C002DB50
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAlepFreePeerInformation @ 0x1C0002F1C (WfpAlepFreePeerInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C002D41C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C002D7AC (WfpAleProcessPostClassifySocketOptions.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAleClassify @ 0x1C009B4F0 (WfpAleClassify.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0141A50 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C0141AA8 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01493E4 (WfpAleReleasePeerInformation.c)
 *     WfpQueryForSingleProfile @ 0x1C018E6AC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C018E748 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        ...)
{
  _SLIST_ENTRY *v7; // rsi
  char v8; // di
  __int64 v10; // rax
  __int64 v13; // r15
  PSLIST_ENTRY OriginalRedirectRecordInList; // r13
  __int64 LayerCacheEpoch; // rax
  char v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  PSLIST_ENTRY v19; // rdi
  int v20; // ecx
  __int64 v21; // r9
  int v22; // ecx
  void *v23; // r11
  int v24; // r8d
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  void *v28; // rcx
  __int64 v29; // rax
  bool v30; // zf
  __int16 v31; // cx
  int v32; // r13d
  __int64 v33; // r10
  __int64 v34; // r15
  PVOID v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // edx
  __int64 v41; // rcx
  int v42; // edx
  int v43; // ecx
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r15
  __int64 v48; // rsi
  char *v49; // rdi
  int v50; // edx
  _DWORD *v51; // rcx
  _SLIST_ENTRY *v52; // rcx
  int v53; // eax
  _SLIST_ENTRY *v54; // rax
  _SLIST_ENTRY *v55; // rax
  __int64 v56; // r12
  int v57; // eax
  __int64 v58; // rcx
  _BYTE *v59; // rsi
  KIRQL v60; // si
  PSLIST_ENTRY *v61; // rcx
  _DWORD *v62; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v64; // rcx
  __int64 v65; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v66; // rdi
  unsigned int NonEmptyBuckets; // r8d
  char v68; // r9
  volatile signed __int32 v69; // edx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdi
  int v73; // r8d
  __int64 v74; // rax
  int v75; // ecx
  unsigned int *v76; // rax
  PSLIST_ENTRY v77; // rcx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v79; // r8
  __int64 OriginalAppId; // rax
  __int64 *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  int v84; // r8d
  const char *v85; // rdx
  void (__fastcall *v86)(__int64, _QWORD); // rax
  __int64 v87; // rax
  void *v88; // rdx
  __int64 v89; // rcx
  __int16 v90; // cx
  __int64 v91; // rcx
  int v92; // r9d
  __int64 v93; // rdx
  __int64 v94; // rax
  PSLIST_ENTRY v95; // rcx
  _SLIST_ENTRY v96; // xmm0
  __int64 v97; // rax
  __int64 v98; // rbx
  __int64 v99; // rax
  __int64 v100; // rbx
  KIRQL v101; // [rsp+60h] [rbp-A0h]
  char v102; // [rsp+61h] [rbp-9Fh]
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h] BYREF
  PSLIST_ENTRY v104; // [rsp+70h] [rbp-90h] BYREF
  int v105; // [rsp+78h] [rbp-88h]
  int v106; // [rsp+7Ch] [rbp-84h]
  PSLIST_ENTRY v107; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v108; // [rsp+88h] [rbp-78h]
  _WORD v109[2]; // [rsp+90h] [rbp-70h] BYREF
  int v110; // [rsp+94h] [rbp-6Ch]
  _SLIST_ENTRY *v111; // [rsp+98h] [rbp-68h]
  int v112; // [rsp+A0h] [rbp-60h]
  volatile signed __int32 *v113; // [rsp+A8h] [rbp-58h]
  __int64 v114; // [rsp+B0h] [rbp-50h]
  __int64 *v115; // [rsp+B8h] [rbp-48h]
  int v116; // [rsp+C0h] [rbp-40h]
  _SLIST_ENTRY *v117; // [rsp+C8h] [rbp-38h] BYREF
  int v118; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v119; // [rsp+D8h] [rbp-28h]
  int v120; // [rsp+E0h] [rbp-20h] BYREF
  void *v121; // [rsp+E8h] [rbp-18h] BYREF
  PVOID Context; // [rsp+F0h] [rbp-10h] BYREF
  PSLIST_ENTRY v123; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v124[3]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v125; // [rsp+118h] [rbp+18h] BYREF
  __int64 v126; // [rsp+120h] [rbp+20h] BYREF
  int v127; // [rsp+128h] [rbp+28h] BYREF
  __int64 v128; // [rsp+130h] [rbp+30h]
  int v129; // [rsp+138h] [rbp+38h] BYREF
  __int64 v130; // [rsp+140h] [rbp+40h]
  int v131; // [rsp+148h] [rbp+48h] BYREF
  __int64 v132; // [rsp+150h] [rbp+50h]
  int v133; // [rsp+158h] [rbp+58h] BYREF
  __int64 v134; // [rsp+160h] [rbp+60h]
  int v135; // [rsp+168h] [rbp+68h] BYREF
  __int64 v136; // [rsp+170h] [rbp+70h]
  _QWORD v137[6]; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B0h] [rbp+B0h] BYREF
  char v139; // [rsp+210h] [rbp+110h]
  __int64 v141; // [rsp+248h] [rbp+148h] BYREF
  va_list va; // [rsp+248h] [rbp+148h]
  unsigned __int8 *v143; // [rsp+250h] [rbp+150h]
  int *v144; // [rsp+258h] [rbp+158h]
  __int64 v145; // [rsp+260h] [rbp+160h]
  __int64 v146; // [rsp+268h] [rbp+168h]
  __int64 v147; // [rsp+270h] [rbp+170h]
  __int64 v148; // [rsp+278h] [rbp+178h]
  __int64 v149; // [rsp+280h] [rbp+180h]
  __int64 v150; // [rsp+288h] [rbp+188h]
  _SLIST_ENTRY *v151; // [rsp+290h] [rbp+190h]
  _BYTE *v152; // [rsp+298h] [rbp+198h]
  _SLIST_ENTRY *v153; // [rsp+2A0h] [rbp+1A0h]
  _DWORD *v154; // [rsp+2A8h] [rbp+1A8h]
  va_list va1; // [rsp+2B0h] [rbp+1B0h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v141 = va_arg(va1, _QWORD);
  v143 = va_arg(va1, unsigned __int8 *);
  v144 = va_arg(va1, int *);
  v145 = va_arg(va1, _QWORD);
  v146 = va_arg(va1, _QWORD);
  v147 = va_arg(va1, _QWORD);
  v148 = va_arg(va1, _QWORD);
  v149 = va_arg(va1, _QWORD);
  v150 = va_arg(va1, _QWORD);
  v151 = va_arg(va1, _SLIST_ENTRY *);
  v152 = va_arg(va1, _BYTE *);
  v153 = va_arg(va1, _SLIST_ENTRY *);
  v154 = va_arg(va1, _DWORD *);
  v7 = 0LL;
  v121 = 0LL;
  v8 = 0;
  v10 = *(_QWORD *)(a1 + 416);
  v108 = (__int64 *)v10;
  v13 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  v104 = 0LL;
  LODWORD(v113) = 0;
  v102 = 0;
  v114 = 0LL;
  v120 = 0;
  if ( (_BYTE)v150 && v10 && (!*(_DWORD *)(v10 + 312) || !*(_QWORD *)(v10 + 320)) )
  {
    *v154 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAlepAuthorizeConnect", -1073741790);
    v60 = v150;
    v13 = LayerCacheEpoch;
    goto LABEL_88;
  }
  *(_WORD *)(a1 + 384) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 376);
  if ( (_DWORD)v149 && (*(_DWORD *)(a1 + 32) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
  {
    v60 = v150;
    goto LABEL_88;
  }
  v109[0] = 0;
  v110 = 0;
  v111 = 0LL;
  memset(v137, 0, sizeof(v137));
  v16 = 1;
  v117 = 0LL;
  v139 = 1;
  v115 = 0LL;
  v112 = 0;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v17 = (unsigned __int8)v150;
    v101 = v150;
  }
  else
  {
    v101 = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v18 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(v17) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v18 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v18 = 5;
    }
    v102 = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v17 + 32) )
  {
    v7 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + 9 * v17 + 3);
    v19 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v17 + 2);
    ListEntry = v7;
    v107 = v19;
    *((_BYTE *)gPerProcessorContext + 72 * v17 + 32) = 1;
    v139 = 1;
    goto LABEL_9;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v107) )
    {
      v19 = v107;
      v7 = ListEntry;
      goto LABEL_145;
    }
    v71 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v71 >= *(_DWORD *)gIncomingValuesLookasideList )
      v71 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v72 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v71);
    if ( !*(_BYTE *)(v72 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v71));
    ++*(_DWORD *)(v72 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v72) < *(_WORD *)(v72 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v72, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v72 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v72 + 56))(ListEntry, v72);
    }
  }
  v19 = 0LL;
  ListEntry = 0LL;
  v16 = 0;
  v107 = 0LL;
  v139 = 0;
  if ( v102 )
    WfpLowerIrqlFromDispatchLevel(v101);
LABEL_145:
  if ( !v16 )
  {
    v73 = -1073741670;
LABEL_150:
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v70, (int)"WfpAlepAuthorizeConnect", v73);
    v13 = LayerCacheEpoch;
    goto LABEL_151;
  }
LABEL_9:
  memset(v7, 0, 0x230uLL);
  v20 = *(_DWORD *)(a1 + 36);
  v110 = *a3;
  v109[0] = a2;
  v111 = v7;
  if ( (v20 & 0x10000) == 0 || (v20 & 0x2000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1000000) != 0 )
  {
    if ( (v20 & 0x12000) == 0x2000 )
    {
      OriginalRedirectRecordInList = (PSLIST_ENTRY)v108;
      v21 = v114;
    }
    else
    {
      v21 = 0LL;
    }
    goto LABEL_12;
  }
  v70 = *(_QWORD *)(a1 + 416);
  if ( !v70 )
  {
    v73 = -1073741790;
    *v154 = 4097;
    goto LABEL_150;
  }
  OriginalRedirectRecordInList = (PSLIST_ENTRY)AleFindOriginalRedirectRecordInList();
  v74 = KfdAleAcquireEndpointContextFromFlow(OriginalRedirectRecordInList[22].Next);
  v114 = v74;
  v21 = v74;
  if ( v74 )
    OriginalRedirectRecordInList = *(PSLIST_ENTRY *)(v74 + 416);
LABEL_12:
  v22 = *(_DWORD *)(a1 + 36);
  if ( (v22 & 0x12000) == 0x2000 && (*(_DWORD *)(a1 + 32) & 0x1000000) == 0 && OriginalRedirectRecordInList )
  {
    v106 = 1;
    v23 = 0LL;
  }
  else
  {
    v23 = 0LL;
    v106 = 0;
  }
  if ( (v22 & 0x10000) == 0
    || (*(_DWORD *)(a1 + 32) & 0x1000000) != 0
    || !v21
    || (v24 = 1, !OriginalRedirectRecordInList) )
  {
    v24 = 0;
  }
  v25 = *(_QWORD *)(a1 + 440);
  v105 = v24;
  v128 = *(_QWORD *)(v25 + 16);
  v127 = *(unsigned __int16 *)(v25 + 10);
  LODWORD(v7[a3[1]].Next) = 12;
  *((_QWORD *)&v7[a3[1]].Next + 1) = &v127;
  if ( v24 )
  {
    v27 = *(_QWORD *)(v21 + 448) + 104LL;
    v119 = v27;
    v118 = *(_DWORD *)(*(_QWORD *)(v21 + 448) + 48LL);
    v28 = *(void **)(*(_QWORD *)(v21 + 448) + 160LL);
  }
  else
  {
    v26 = *(_QWORD *)(a1 + 448);
    v27 = v26 + 104;
    v119 = v26 + 104;
    v118 = *(_DWORD *)(v26 + 48);
    v28 = *(void **)(v26 + 160);
  }
  if ( v28 )
  {
    if ( (*(_DWORD *)(v27 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000000u);
      v19 = v107;
      v7 = ListEntry;
    }
  }
  else
  {
    v28 = &gAleNullSid;
  }
  LODWORD(v7[a3[2]].Next) = 16;
  *((_QWORD *)&v7[a3[2]].Next + 1) = &v118;
  LODWORD(v7[a3[37]].Next) = 13;
  *((_QWORD *)&v7[a3[37]].Next + 1) = v28;
  v29 = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 96LL);
  if ( v29 )
  {
    LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v29 + 8) + 32LL), &v120);
    v13 = LayerCacheEpoch;
    if ( !LayerCacheEpoch )
    {
      v24 = v105;
      v23 = 0LL;
      goto LABEL_21;
    }
LABEL_151:
    OriginalRedirectRecordInList = v104;
    goto LABEL_152;
  }
LABEL_21:
  LODWORD(v7[a3[38]].Next) = 12;
  *((_QWORD *)&v7[a3[38]].Next + 1) = &v120;
  v30 = v106 == 0;
  v7[a3[3]] = *a5;
  if ( !v30 || v24 )
  {
    v30 = *((_WORD *)&OriginalRedirectRecordInList[3].Next + 4) == 23;
    v112 = (unsigned __int8)v150;
    if ( v30 )
      LOBYTE(v150) = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&OriginalRedirectRecordInList[4]);
    else
      LOBYTE(v150) = *((_BYTE *)&OriginalRedirectRecordInList[3].Next + 12) == 127;
    v75 = *v144;
    LODWORD(v7[a3[7]].Next) = *v144;
    if ( v75 == 3 )
    {
      v76 = (unsigned int *)&OriginalRedirectRecordInList[4];
      if ( *((_WORD *)&OriginalRedirectRecordInList[3].Next + 4) != 23 )
        v76 = (unsigned int *)&OriginalRedirectRecordInList[3].Next + 3;
      *((_DWORD *)&v7[a3[7]].Next + 2) = _byteswap_ulong(*v76);
    }
    else if ( v75 == 11 )
    {
      v77 = OriginalRedirectRecordInList + 4;
      if ( *((_WORD *)&OriginalRedirectRecordInList[3].Next + 4) != 23 )
        v77 = (PSLIST_ENTRY)((char *)OriginalRedirectRecordInList + 60);
      *((_QWORD *)&v7[a3[7]].Next + 1) = v77;
    }
    LODWORD(v7[a3[8]].Next) = 2;
    v31 = *((_WORD *)&OriginalRedirectRecordInList[3].Next + 5);
  }
  else
  {
    v31 = v145;
    v7[a3[7]] = *(_SLIST_ENTRY *)v144;
    LODWORD(v7[a3[8]].Next) = 2;
  }
  v32 = (int)v23;
  v33 = a4;
  v34 = v147;
  *((_WORD *)&v7[a3[8]].Next + 4) = __ROR2__(v31, 8);
  LODWORD(v7[a3[6]].Next) = 1;
  *((_BYTE *)&v7[a3[6]].Next + 8) = *(_BYTE *)(a1 + 24);
  LODWORD(v7[a3[5]].Next) = 2;
  *((_WORD *)&v7[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v7[a3[4]].Next) = 1;
  *((_BYTE *)&v7[a3[4]].Next + 8) = a7;
  LODWORD(v7[a3[11]].Next) = 1;
  *((_BYTE *)&v7[a3[11]].Next + 8) = a7;
  LODWORD(v7[a3[12]].Next) = 4;
  *((_QWORD *)&v7[a3[12]].Next + 1) = va;
  LODWORD(v7[a3[13]].Next) = 3;
  *((_DWORD *)&v7[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 20LL);
  LODWORD(v7[a3[14]].Next) = 3;
  *((_DWORD *)&v7[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 40LL) + 24LL);
  LODWORD(v7[a3[19]].Next) = 3;
  v35 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v7[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v34 )
    goto LABEL_191;
  v36 = *(_QWORD *)(v34 + 40);
  Context = v23;
  v30 = *(_DWORD *)(v36 + 20) == 131;
  v37 = v146;
  if ( !v30 )
  {
    v32 = *(_DWORD *)(v34 + 48);
    goto LABEL_27;
  }
  if ( v146 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v34,
                                           a4,
                                           0,
                                           v146,
                                           (__int64)&Context,
                                           (__int64)v23);
    v35 = Context;
    v116 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v32 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
      OutgoingPhysicalInterfaceForTunnel = v116;
    }
    if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    {
      LOBYTE(v79) = 1;
      IppResolveNeighbor(v146, 0LL, v79);
    }
    if ( !v32 && *(_DWORD *)(*(_QWORD *)(v34 + 40) + 24LL) == 14 )
      v32 = WfpQueryForSingleProfile();
    v33 = a4;
    LODWORD(v23) = 0;
LABEL_191:
    v37 = v146;
  }
LABEL_27:
  AlepFillEdgeInterfaceRelatedFields(
    (__int64)v35,
    a3,
    0LL,
    0LL,
    v34,
    v33,
    v37,
    (int)v23,
    (int)v23,
    v32,
    (unsigned int)v23,
    (__int64)v7);
  v40 = 0;
  LODWORD(v7[a3[34]].Next) = 0;
  if ( v34 )
  {
    LODWORD(v7[a3[35]].Next) = 4;
    *((_QWORD *)&v7[a3[35]].Next + 1) = v34 + 72;
  }
  else
  {
    LODWORD(v7[a3[35]].Next) = 0;
  }
  v41 = *(_QWORD *)(a1 + 416);
  if ( v41
    && (*(_DWORD *)(a1 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(v41, 0LL, v38, v39), (v115 = (__int64 *)OriginalAppId) != 0LL) )
  {
    v132 = *(_QWORD *)(OriginalAppId + 8);
    v131 = *(unsigned __int16 *)(OriginalAppId + 2);
    LODWORD(v7[a3[36]].Next) = 12;
    *((_QWORD *)&v7[a3[36]].Next + 1) = &v131;
  }
  else
  {
    LODWORD(v7[a3[36]].Next) = v40;
  }
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v143, v145, (ULONG_PTR **)&v104);
  v13 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_151;
  OriginalRedirectRecordInList = v104;
  if ( v104 )
  {
    LODWORD(v7[a3[33]].Next) = 12;
    *((_QWORD *)&v7[a3[33]].Next + 1) = OriginalRedirectRecordInList[4].Next;
    v42 = BYTE2(OriginalRedirectRecordInList->Next);
  }
  else
  {
    v42 = (int)v113;
  }
  v43 = 0;
  LODWORD(v7[a3[16]].Next) = 3;
  if ( a1 != -136 )
  {
    v44 = *(_DWORD *)(a1 + 168);
    if ( (v44 & 1) != 0 )
      v43 = 2;
    if ( (v44 & 0x800) != 0 )
      v43 |= 0x10000u;
  }
  if ( (_BYTE)v150 )
    v43 |= 1u;
  if ( v42 )
    v43 |= 0x4000u;
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    v43 |= 0x100000u;
  if ( v115 )
    v43 |= 0x200000u;
  v30 = v106 == 0;
  *((_DWORD *)&v7[a3[16]].Next + 2) = v43;
  if ( !v30 || v105 )
    *((_DWORD *)&v7[a3[16]].Next + 2) |= 0x2000000u;
  v124[0] = a1;
  v124[1] = 1LL;
  v124[2] = 0LL;
  memset(v19, 0, 0x250uLL);
  v19[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 640) == 1 )
    HIDWORD(v19->Next) |= 0x80000u;
  LODWORD(v19->Next) |= 0x80u;
  *((_QWORD *)&v19->Next + 1) = v124;
  LODWORD(v19->Next) |= 0x20u;
  v19[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 440) + 32LL);
  LODWORD(v19->Next) |= 0x800u;
  v45 = v148;
  LODWORD(v19[5].Next) = *(_DWORD *)(a1 + 572);
  LODWORD(v19->Next) |= 0x4000u;
  *((_QWORD *)&v19[6].Next + 1) = v45;
  v46 = *(_QWORD *)(a1 + 440);
  v115 = (__int64 *)(&v19[6].Next + 1);
  v136 = *(_QWORD *)(v46 + 16);
  v135 = *(unsigned __int16 *)(v46 + 10);
  LODWORD(v19->Next) |= 8u;
  v19[3].Next = (_SLIST_ENTRY *)&v135;
  LODWORD(v19->Next) |= 0x10u;
  *((_QWORD *)&v19[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
  if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
  {
    v81 = v108;
    LODWORD(v19->Next) |= 0x20000000u;
    v19[13].Next = (_SLIST_ENTRY *)(v81 + 7);
    if ( *((_DWORD *)v81 + 78) )
    {
      LODWORD(v19->Next) |= 0x10000000u;
      *((_DWORD *)&v19[12].Next + 3) = *((_DWORD *)v81 + 78);
    }
    LODWORD(v19->Next) |= 0x40000000u;
    *((_QWORD *)&v19[13].Next + 1) = v81;
  }
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v125, &v126);
    if ( v126 )
    {
      v134 = v126 + 104;
      v133 = *(_DWORD *)(v126 + 48);
      LODWORD(v7[a3[9]].Next) = 16;
      *((_QWORD *)&v7[a3[9]].Next + 1) = &v133;
    }
    if ( v125 )
    {
      v130 = v125 + 104;
      v129 = *(_DWORD *)(v125 + 48);
      LODWORD(v7[a3[10]].Next) = 16;
      *((_QWORD *)&v7[a3[10]].Next + 1) = &v129;
    }
  }
  v47 = *(_QWORD *)(a1 + 504);
  if ( v47 )
  {
    v48 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v49 = (char *)endpointHandleTable + v48;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v48 + 64), &LockHandle);
    v50 = 0;
    if ( *((int *)v49 + 18) >= 0 )
    {
      v51 = v49 + 128;
      do
      {
        while ( *v51 )
          ;
        ++v50;
        v51 += 16;
      }
      while ( v50 <= *((_DWORD *)v49 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v47 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v48 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v48 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v47 + 488) = *(_QWORD *)(v47 + 496);
      v64 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
      if ( !*(_QWORD *)(v47 + 488) )
        *(_QWORD *)(v47 + 488) = -1LL;
      if ( !RtlInsertEntryHashTable(v64, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v47 + 472), *(_QWORD *)(v47 + 488), 0LL) )
      {
        v82 = WfpReportSysErrorAsNtStatus(v65, (int)"RtlCreateHashTable", -1073741801);
        if ( v82 )
          WfpReportError(v82, (int)"WfpHashtableInsert");
      }
      v66 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v48 + 384);
      NonEmptyBuckets = v66->NonEmptyBuckets;
      if ( v66->NumEntries > 8 * NonEmptyBuckets )
      {
        while ( RtlExpandHashTable(v66) && v66->NumEntries > 8 * v66->NonEmptyBuckets )
          ;
      }
      else if ( NonEmptyBuckets < 25 * v66->TableSize / 0x64 )
      {
        while ( RtlContractHashTable(v66) && v66->NonEmptyBuckets < 25 * v66->TableSize / 0x64 )
          ;
      }
      v108 = (__int64 *)(v47 + 104);
      v113 = (volatile signed __int32 *)(v47 + 104);
      v68 = *(_BYTE *)(v47 + 109);
      do
        v69 = *v113;
      while ( (*v113 & 2) == 0
           && ((v69 & 1) != 0 || !v68 && (v69 & 0xFFFFFFFC) != 0)
           && v69 != _InterlockedCompareExchange(v113, *v113 & 3 ^ ((*v113 & 0xFFFFFFFC) + 4), *v113) );
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v52 = *(_SLIST_ENTRY **)(v47 + 496);
    OriginalRedirectRecordInList = v104;
    v19 = v107;
    v7 = ListEntry;
  }
  else
  {
    v52 = 0LL;
  }
  LODWORD(v19->Next) |= 0x8000u;
  v137[5] = v52;
  v19[7].Next = v151;
  if ( v52 )
  {
    LODWORD(v19->Next) |= 0x4000000u;
    v19[12].Next = v52;
  }
  v53 = v137[0];
  if ( LODWORD(v137[0]) )
  {
    LODWORD(v19->Next) |= 0x20000u;
    *((_DWORD *)&v19[7].Next + 2) = v53;
  }
  v54 = (_SLIST_ENTRY *)v137[1];
  if ( v137[1] )
  {
    LODWORD(v19->Next) |= 0x10000u;
    v19[8].Next = v54;
    *((_DWORD *)&v19[8].Next + 2) = v137[2];
  }
  v55 = (_SLIST_ENTRY *)v137[3];
  if ( v137[3] )
  {
    LODWORD(v19->Next) |= 0x800000u;
    v19[9].Next = v55;
    *((_DWORD *)&v19[9].Next + 2) = v137[4];
  }
  v19[17].Next = v153;
  *((_QWORD *)&v19[31].Next + 1) = *(_QWORD *)(a1 + 320);
  v108 = (__int64 *)(&v19[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v117) )
  {
    LODWORD(v19->Next) |= 2u;
    v19[2].Next = v117;
    if ( (*(_DWORD *)(a1 + 36) & 0x2000) != 0 )
    {
      v83 = *(_QWORD *)(a1 + 416);
      if ( v83 )
        *(_QWORD *)(v83 + 352) = v117;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v56 = (__int64)v154;
  v13 = 0LL;
  v57 = KfdClassify(v109[0], v109, v19, 0LL, 0LL, v154);
  if ( v57 )
  {
    v84 = v57;
    v85 = "KfdClassify";
LABEL_226:
    v87 = WfpReportSysErrorAsNtStatus(v58, (int)v85, v84);
    goto LABEL_227;
  }
  v58 = *v115;
  if ( !*v115 || !*(_BYTE *)(v58 + 73) )
  {
    if ( *(_DWORD *)v56 != 4097 )
      goto LABEL_75;
    v84 = -1073741790;
    v85 = "WfpAleClassify";
    goto LABEL_226;
  }
  if ( v152 )
    *v152 = 1;
  if ( !*(_DWORD *)(v58 + 8) )
    v58 = *(_QWORD *)(v58 + 328);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 76), 0xFFFFFFFF) == 1 )
  {
    v86 = *(void (__fastcall **)(__int64, _QWORD))(v58 + 24);
    *(_BYTE *)(v58 + 73) = 0;
    v86(v58, 0LL);
  }
  v87 = WfpReportSysErrorAsNtStatus(v58, (int)"WfpAleClassify", 259);
  OriginalRedirectRecordInList = v104;
  v19 = v107;
  v7 = ListEntry;
LABEL_227:
  v13 = v87;
  if ( v87 && (_DWORD)v87 != 259 )
  {
    LayerCacheEpoch = WfpShimIndicateDiscardGeneral(v109[0], (unsigned int)v109, (_DWORD)v19, 0, 0, v56);
    goto LABEL_77;
  }
LABEL_75:
  LayerCacheEpoch = KfdIsDiagnoseEventEnabled(0LL, 16LL);
  if ( (_DWORD)LayerCacheEpoch )
    LayerCacheEpoch = IndicateAleSuccessAudit(v109[0], (unsigned int)v109, (_DWORD)v19, *(_QWORD *)(v56 + 16), *v108);
LABEL_77:
  if ( v13 )
  {
    LayerCacheEpoch = (__int64)WfpReportError(v13, (int)"WfpAleClassify");
    goto LABEL_152;
  }
  if ( *(_DWORD *)v56 != 4097 && (v106 || v105) )
  {
    if ( v112 )
      *((_DWORD *)&v7[a3[16]].Next + 2) |= 1u;
    v88 = &gAleNullSid;
    *((_DWORD *)&v7[a3[16]].Next + 2) &= ~0x2000000u;
    v89 = *(_QWORD *)(a1 + 448);
    v119 = v89 + 104;
    v118 = *(_DWORD *)(v89 + 48);
    LODWORD(v7[a3[2]].Next) = 16;
    *((_QWORD *)&v7[a3[2]].Next + 1) = &v118;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 160LL) )
      v88 = *(void **)(*(_QWORD *)(a1 + 448) + 160LL);
    LODWORD(v7[a3[37]].Next) = 13;
    *((_QWORD *)&v7[a3[37]].Next + 1) = v88;
    LODWORD(v7[a3[38]].Next) = 12;
    *((_QWORD *)&v7[a3[38]].Next + 1) = &v120;
    v90 = __ROR2__(v145, 8);
    v7[a3[7]] = *(_SLIST_ENTRY *)v144;
    LODWORD(v7[a3[8]].Next) = 2;
    *((_WORD *)&v7[a3[8]].Next + 4) = v90;
    v59 = v152;
    LayerCacheEpoch = WfpAleClassify((unsigned int)v109, (_DWORD)v19, 0, 0, (__int64)v152, v56);
    v13 = LayerCacheEpoch;
  }
  else
  {
    v59 = v152;
  }
  if ( v13 )
    goto LABEL_152;
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v19);
  v13 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_152;
  if ( OriginalRedirectRecordInList && gAleEnableNameOnSecureSocket && BYTE1(OriginalRedirectRecordInList->Next) )
  {
    v91 = *(_QWORD *)(a1 + 224);
    if ( v91 )
      WfpAleDereferencePeerInformation(v91);
    *(_QWORD *)(a1 + 224) = OriginalRedirectRecordInList;
    _InterlockedIncrement((volatile signed __int32 *)&OriginalRedirectRecordInList[1].Next + 2);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFFFFE);
    OriginalRedirectRecordInList = v104;
  }
  v13 = 0LL;
  if ( (*(_DWORD *)(a1 + 32) & 0x4000) == 0 )
    goto LABEL_86;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v123);
  v13 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_152;
  v92 = (int)v123;
  v93 = 2LL;
  v94 = v148;
  v95 = v123;
  do
  {
    v95 += 8;
    v96 = *(_SLIST_ENTRY *)v94;
    v94 += 128LL;
    v95[-8] = v96;
    v95[-7] = *(PSLIST_ENTRY)(v94 - 112);
    v95[-6] = *(PSLIST_ENTRY)(v94 - 96);
    v95[-5] = *(PSLIST_ENTRY)(v94 - 80);
    v95[-4] = *(PSLIST_ENTRY)(v94 - 64);
    v95[-3] = *(PSLIST_ENTRY)(v94 - 48);
    v95[-2] = *(PSLIST_ENTRY)(v94 - 32);
    v95[-1] = *(PSLIST_ENTRY)(v94 - 16);
    --v93;
  }
  while ( v93 );
  *v95 = *(PSLIST_ENTRY)v94;
  v95[1] = *(PSLIST_ENTRY)(v94 + 16);
  v95[2] = *(PSLIST_ENTRY)(v94 + 32);
  v95[3] = *(PSLIST_ENTRY)(v94 + 48);
  v95[4].Next = *(_SLIST_ENTRY **)(v94 + 64);
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 40),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v92,
                      0LL);
  v13 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_152:
    v60 = v101;
    v8 = v139;
    goto LABEL_88;
  }
  *v59 = 1;
LABEL_86:
  LayerCacheEpoch = *(unsigned int *)(a1 + 32);
  v8 = v139;
  v60 = v101;
  if ( (LayerCacheEpoch & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40u);
    OriginalRedirectRecordInList = v104;
  }
LABEL_88:
  if ( v121 )
    LayerCacheEpoch = WfpPoolFree(&v121);
  if ( v114 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v114);
  if ( OriginalRedirectRecordInList )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    {
      LayerCacheEpoch = WfpAleReleasePeerInformation(OriginalRedirectRecordInList);
    }
    else
    {
      LayerCacheEpoch = (unsigned int)_InterlockedExchangeAdd(
                                        (volatile signed __int32 *)&OriginalRedirectRecordInList[1].Next + 2,
                                        0xFFFFFFFF);
      if ( (_DWORD)LayerCacheEpoch == 1 )
        LayerCacheEpoch = (__int64)WfpAlepFreePeerInformation(v104);
    }
  }
  if ( v8 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v61 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * LayerCacheEpoch);
    if ( ListEntry == v61[3] )
    {
      *((_BYTE *)v61 + 32) = 0;
    }
    else
    {
      v97 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v97 >= *(_DWORD *)gMetadataLookasideList )
        v97 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v98 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v97);
      if ( !*(_BYTE *)(v98 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v97));
      ++*(_DWORD *)(v98 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v98) < *(_WORD *)(v98 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v98, v107);
      }
      else
      {
        ++*(_DWORD *)(v98 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v98 + 56))(v107, v98);
      }
      v99 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v99 >= *(_DWORD *)gIncomingValuesLookasideList )
        v99 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v100 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v99);
      if ( !*(_BYTE *)(v100 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v99));
      ++*(_DWORD *)(v100 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v100) < *(_WORD *)(v100 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v100, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v100 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v100 + 56))(ListEntry, v100);
      }
    }
    if ( v102 )
    {
      if ( gWfpPerProContext )
      {
        v62 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v62 == 5 || *v62 == 4 )
          *v62 = 0;
      }
      KeLowerIrql(v60);
    }
  }
  if ( v13 )
    WfpReportError(v13, (int)"WfpAlepAuthorizeConnect");
  return v13;
}
