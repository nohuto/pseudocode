/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C006E118
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C006DED0 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00270E0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1C0078060 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00780AC (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     WfpAleClassify @ 0x1C009B4F0 (WfpAleClassify.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0141A50 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        __int64 a10,
        int *a11,
        __int16 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        int **a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28)
{
  bool v28; // zf
  __int64 v30; // r14
  char v31; // di
  __int64 v32; // rdx
  __int64 OriginalRedirectRecordInList; // r13
  int v34; // eax
  int v35; // ecx
  int v36; // ecx
  __int64 CurrentIrql; // rax
  char v38; // si
  __int64 v39; // rdx
  __int64 v40; // rax
  PSLIST_ENTRY v41; // rsi
  __int64 v42; // rbx
  PSLIST_ENTRY v43; // rdi
  __int64 v44; // rax
  int v45; // r8d
  __int64 v46; // rcx
  __int64 v47; // rcx
  void *v48; // rdx
  void *v49; // rcx
  __int64 v50; // rax
  int v51; // r10d
  int **v52; // r11
  __int16 v53; // cx
  __int64 v54; // r9
  int v55; // r13d
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // ecx
  int v61; // eax
  __int64 v62; // rcx
  int **v63; // r8
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // r14
  int v67; // eax
  __int64 IsDiagnoseEventEnabled; // rax
  __int64 v69; // rdx
  __int64 v70; // r9
  __int64 v71; // rbx
  void *v72; // rcx
  char v74; // al
  __int64 v75; // rax
  __int64 EndpointHandle; // rax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rbx
  int v82; // ecx
  unsigned int *v83; // rax
  __int64 v84; // rcx
  int v85; // ecx
  int v86; // r8d
  const char *v87; // rdx
  __int64 v88; // rax
  void (*v89)(void); // rax
  __int64 v90; // rax
  void *v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // rax
  __int64 v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rbx
  char v98; // [rsp+68h] [rbp-A0h]
  char v99; // [rsp+69h] [rbp-9Fh]
  char v100; // [rsp+6Ah] [rbp-9Eh]
  int v101; // [rsp+6Ch] [rbp-9Ch]
  int v102; // [rsp+70h] [rbp-98h]
  unsigned __int8 v103; // [rsp+74h] [rbp-94h]
  PSLIST_ENTRY ListEntry; // [rsp+78h] [rbp-90h] BYREF
  PSLIST_ENTRY v105; // [rsp+80h] [rbp-88h] BYREF
  _WORD v106[2]; // [rsp+88h] [rbp-80h] BYREF
  int v107; // [rsp+8Ch] [rbp-7Ch]
  PSLIST_ENTRY v108; // [rsp+90h] [rbp-78h]
  int v109; // [rsp+98h] [rbp-70h]
  __int64 v110; // [rsp+A0h] [rbp-68h]
  __int64 v111; // [rsp+B0h] [rbp-58h]
  int v112; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v113; // [rsp+C0h] [rbp-48h]
  int v114; // [rsp+C8h] [rbp-40h] BYREF
  void *v115; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v116; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v117; // [rsp+E0h] [rbp-28h]
  __int64 v118; // [rsp+E8h] [rbp-20h]
  __int64 v119; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v120; // [rsp+F8h] [rbp-10h] BYREF
  int v121; // [rsp+100h] [rbp-8h] BYREF
  __int64 v122; // [rsp+108h] [rbp+0h]
  int v123; // [rsp+110h] [rbp+8h] BYREF
  __int64 v124; // [rsp+118h] [rbp+10h]
  int v125; // [rsp+120h] [rbp+18h] BYREF
  __int64 v126; // [rsp+128h] [rbp+20h]
  int v127; // [rsp+130h] [rbp+28h] BYREF
  __int64 v128; // [rsp+138h] [rbp+30h]
  __int64 v129; // [rsp+188h] [rbp+80h]
  __int64 v132; // [rsp+208h] [rbp+100h]

  v129 = a1;
  v28 = *(_DWORD *)(a1 + 24) == 6;
  v30 = a1;
  v114 = 0;
  v115 = 0LL;
  v31 = 0;
  v106[0] = 0;
  v32 = 0LL;
  v107 = 0;
  OriginalRedirectRecordInList = 0LL;
  v108 = 0LL;
  v100 = 0;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v111 = 0LL;
  v109 = 0;
  if ( !v28 || (v34 = *(_DWORD *)(a1 + 32), (v34 & 0x10) != 0) )
  {
    a1 = a15;
    v103 = HIBYTE(*(_DWORD *)(a15 + 32)) & 1;
  }
  else
  {
    v103 = HIBYTE(v34) & 1;
  }
  v110 = a1;
  v35 = *(_DWORD *)(v30 + 36);
  if ( (v35 & 0x10000) == 0 || (v35 & 0x2000) != 0 && (*(_DWORD *)(v30 + 32) & 0x1000000) != 0 )
  {
    if ( (v35 & 0x12000) == 0x2000 )
      OriginalRedirectRecordInList = *(_QWORD *)(v30 + 416);
  }
  else
  {
    v77 = *(_QWORD *)(v30 + 416);
    if ( !v77 )
    {
      *(_DWORD *)a28 = 4097;
      IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(
                                 0LL,
                                 (int)"WfpAlepReauthorizeOutboundConnection",
                                 -1073741790);
      v38 = v129;
      v66 = IsDiagnoseEventEnabled;
      goto LABEL_92;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v77);
    v78 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
    v111 = v78;
    v32 = v78;
    if ( v78 )
      OriginalRedirectRecordInList = *(_QWORD *)(v78 + 416);
  }
  v36 = *(_DWORD *)(v30 + 36);
  if ( (v36 & 0x12000) != 0x2000
    || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
    || (v101 = 1, !OriginalRedirectRecordInList) )
  {
    v101 = 0;
  }
  if ( (v36 & 0x10000) == 0
    || (*(_DWORD *)(v30 + 32) & 0x1000000) != 0
    || !v32
    || (v102 = 1, !OriginalRedirectRecordInList) )
  {
    v102 = 0;
  }
  v31 = 1;
  v98 = 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    CurrentIrql = WfpRaiseIrqlToDispatchLevel(2LL, v32);
    v38 = CurrentIrql;
    v99 = CurrentIrql;
    v100 = 1;
  }
  else
  {
    v38 = v129;
    v99 = v129;
  }
  LODWORD(CurrentIrql) = HIDWORD(KeGetPcr()[1].LockArray);
  v39 = 9 * CurrentIrql;
  if ( !*((_BYTE *)gPerProcessorContext + 72 * CurrentIrql + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 3);
    v40 = *((_QWORD *)gPerProcessorContext + 9 * CurrentIrql + 2);
    v105 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v39 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v39 + 32) = 1;
    v98 = 1;
    goto LABEL_15;
  }
  v40 = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry);
  if ( !v40 )
  {
    v40 = WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v105);
    if ( !v40 )
      goto LABEL_149;
    v80 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v80 >= *(_DWORD *)gIncomingValuesLookasideList )
      v80 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    v81 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v80);
    if ( !*(_BYTE *)(v81 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)gIncomingValuesLookasideList,
        *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v80));
    ++*(_DWORD *)(v81 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v81) < *(_WORD *)(v81 + 16) )
    {
      v40 = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v81, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v81 + 32);
      v40 = (*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v81 + 56))(ListEntry, v81);
    }
  }
  v31 = 0;
  v98 = 0;
  v105 = 0LL;
  ListEntry = 0LL;
  if ( v100 )
  {
    LOBYTE(v79) = v38;
    v40 = WfpLowerIrqlFromDispatchLevel(v79);
  }
LABEL_149:
  if ( v31 )
  {
LABEL_15:
    LODWORD(v40) = HIDWORD(KeGetPcr()[1].LockArray);
    v41 = ListEntry;
    v42 = *((_QWORD *)gPerProcessorContext + 9 * v40 + 5);
    memset(ListEntry, 0, 0x230uLL);
    v43 = v105;
    memset(v105, 0, 0x250uLL);
    memset((void *)v42, 0, 0x150uLL);
    *(_DWORD *)(v42 + 8) = 0;
    v44 = a17;
    v45 = v102;
    *(_BYTE *)(v42 + 72) = 0;
    v46 = *(_QWORD *)(v30 + 440);
    if ( !a17 )
      v44 = v42;
    v132 = v44;
    v106[0] = a2;
    v107 = *a3;
    v108 = v41;
    v128 = *(_QWORD *)(v46 + 16);
    v127 = *(unsigned __int16 *)(v46 + 10);
    LODWORD(v41[a3[1]].Next) = 12;
    *((_QWORD *)&v41[a3[1]].Next + 1) = &v127;
    if ( v102 )
    {
      v113 = *(_QWORD *)(v111 + 448) + 104LL;
      v112 = *(_DWORD *)(*(_QWORD *)(v111 + 448) + 48LL);
      v48 = *(void **)(*(_QWORD *)(v111 + 448) + 160LL);
    }
    else
    {
      v47 = *(_QWORD *)(v30 + 448);
      v113 = v47 + 104;
      v112 = *(_DWORD *)(v47 + 48);
      v48 = *(void **)(v47 + 160);
    }
    v49 = &gAleNullSid;
    if ( v48 )
      v49 = v48;
    LODWORD(v41[a3[2]].Next) = 16;
    *((_QWORD *)&v41[a3[2]].Next + 1) = &v112;
    LODWORD(v41[a3[37]].Next) = 13;
    *((_QWORD *)&v41[a3[37]].Next + 1) = v49;
    v50 = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 96LL);
    if ( v50 )
    {
      IsDiagnoseEventEnabled = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), &v114);
      v66 = IsDiagnoseEventEnabled;
      if ( IsDiagnoseEventEnabled )
        goto LABEL_113;
      v30 = v129;
      v45 = v102;
    }
    v51 = v101;
    v52 = 0LL;
    LODWORD(v41[a3[38]].Next) = 12;
    *((_QWORD *)&v41[a3[38]].Next + 1) = &v114;
    v41[a3[3]] = *a7;
    if ( v101 || v45 )
    {
      v28 = *(_WORD *)(OriginalRedirectRecordInList + 56) == 23;
      v109 = v103;
      if ( v28 )
        v103 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(OriginalRedirectRecordInList + 64));
      else
        v103 = *(_BYTE *)(OriginalRedirectRecordInList + 60) == 127;
      v82 = *a11;
      LODWORD(v41[a3[7]].Next) = *a11;
      if ( v82 == 3 )
      {
        v83 = (unsigned int *)(OriginalRedirectRecordInList + 64);
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v83 = (unsigned int *)(OriginalRedirectRecordInList + 60);
        *((_DWORD *)&v41[a3[7]].Next + 2) = _byteswap_ulong(*v83);
      }
      else if ( v82 == 11 )
      {
        v84 = OriginalRedirectRecordInList + 64;
        if ( *(_WORD *)(OriginalRedirectRecordInList + 56) != 23 )
          v84 = OriginalRedirectRecordInList + 60;
        *((_QWORD *)&v41[a3[7]].Next + 1) = v84;
      }
      if ( a4 == 2 && a5 == 1 || a4 == 23 && a5 == 58 )
      {
LABEL_26:
        v54 = v110;
        LODWORD(v41[a3[6]].Next) = 1;
        *((_BYTE *)&v41[a3[6]].Next + 8) = a5;
        if ( *(int ***)(v54 + 224) == v52 )
        {
          v55 = (int)v52;
        }
        else
        {
          LODWORD(v41[a3[33]].Next) = 12;
          *((_QWORD *)&v41[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v54 + 224) + 64LL);
          v55 = *(unsigned __int8 *)(*(_QWORD *)(v54 + 224) + 2LL);
        }
        if ( *(int ***)(v54 + 216) != v52 )
        {
          WfpAleQueryPeerTokenInformation(v54, &v120, &v119);
          v52 = 0LL;
          if ( v119 )
          {
            v122 = v119 + 104;
            v121 = *(_DWORD *)(v119 + 48);
            LODWORD(v41[a3[9]].Next) = 16;
            *((_QWORD *)&v41[a3[9]].Next + 1) = &v121;
          }
          v54 = v110;
          v51 = v101;
          if ( v120 )
          {
            v126 = v120 + 104;
            v125 = *(_DWORD *)(v120 + 48);
            LODWORD(v41[a3[10]].Next) = 16;
            *((_QWORD *)&v41[a3[10]].Next + 1) = &v125;
          }
        }
        v56 = (int)v52;
        LODWORD(v41[a3[16]].Next) = 3;
        v57 = a15 + 136;
        if ( !a15 )
          v57 = v30 + 136;
        if ( v57 )
        {
          v58 = a15 + 136;
          if ( !a15 )
            v58 = v30 + 136;
          if ( (*(_BYTE *)(v58 + 32) & 1) != 0 )
            v56 = 2;
          v59 = a15 + 136;
          if ( !a15 )
            v59 = v30 + 136;
          if ( (*(_DWORD *)(v59 + 32) & 0x800) != 0 )
            v56 |= 0x10000u;
        }
        if ( v103 != (_BYTE)v52 )
          v56 |= 1u;
        v60 = v56 | 4;
        if ( (*(_DWORD *)(v30 + 32) & 0x10) != 0 )
          v60 |= 0x10u;
        if ( v55 )
          v60 |= 0x4000u;
        v61 = *(_DWORD *)(v54 + 36);
        if ( (v61 & 0x2000) != 0 )
          v60 |= 0x100000u;
        if ( (v61 & 0x10000) != 0 )
          v60 |= 0x200000u;
        *((_DWORD *)&v41[a3[16]].Next + 2) = v60;
        if ( v51 || v102 != (_DWORD)v52 )
          *((_DWORD *)&v41[a3[16]].Next + 2) |= 0x2000000u;
        if ( (a4 != 2 || a5 != 1) && (a5 != 58 || a4 != 23) )
        {
          LODWORD(v41[a3[5]].Next) = 2;
          *((_WORD *)&v41[a3[5]].Next + 4) = __ROR2__(a8, 8);
          LODWORD(v41[a3[34]].Next) = (_DWORD)v52;
          goto LABEL_55;
        }
        LODWORD(v41[a3[5]].Next) = 2;
        *((_WORD *)&v41[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
        LODWORD(v41[a3[8]].Next) = 2;
        *((_WORD *)&v41[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
        LODWORD(v41[a3[34]].Next) = 2;
        v75 = 16LL * a3[34];
        *(_WORD *)((char *)&v41->Next + v75 + 8) = *(unsigned __int8 *)(a15 + 522);
        LOBYTE(v75) = *(_BYTE *)(a13 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v75 > 0x11u || (v85 = 155905, !_bittest(&v85, v75)) )
          {
LABEL_55:
            LODWORD(v41[a3[4]].Next) = 1;
            *((_BYTE *)&v41[a3[4]].Next + 8) = a9;
            LODWORD(v41[a3[12]].Next) = 4;
            *((_QWORD *)&v41[a3[12]].Next + 1) = a10 + 16;
            LODWORD(v41[a3[13]].Next) = 3;
            *((_DWORD *)&v41[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 20LL);
            LODWORD(v41[a3[14]].Next) = 3;
            *((_DWORD *)&v41[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a10 + 40) + 24LL);
            LODWORD(v41[a3[19]].Next) = 3;
            *((_DWORD *)&v41[a3[19]].Next + 2) = *(_DWORD *)(a10 + 8);
            if ( a23 )
            {
              v62 = (__int64)v52;
              if ( a23 == 1 )
              {
                v63 = a20;
LABEL_58:
                AlepFillEdgeInterfaceRelatedFields(
                  v62,
                  a3,
                  v63,
                  a25,
                  v62,
                  a6,
                  a24,
                  a21,
                  a21,
                  *(_DWORD *)(v54 + 300),
                  a22,
                  (__int64)v41);
                if ( a20 )
                {
                  LODWORD(v41[a3[35]].Next) = 4;
                  *((_QWORD *)&v41[a3[35]].Next + 1) = a20 + 9;
                }
                else
                {
                  LODWORD(v41[a3[35]].Next) = 0;
                }
                if ( *(_DWORD *)(v30 + 640) == 1 )
                  HIDWORD(v43->Next) |= 0x80000u;
                LODWORD(v43->Next) |= 0x80u;
                *((_QWORD *)&v43->Next + 1) = &v116;
                LODWORD(v43->Next) |= 0x20u;
                v43[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v30 + 440) + 32LL);
                LODWORD(v43->Next) |= 0x800u;
                LODWORD(v43[5].Next) = *(_DWORD *)(v30 + 572);
                LODWORD(v43->Next) |= 4u;
                *((_DWORD *)&v43[2].Next + 2) = a18;
                LODWORD(v43->Next) |= 0x400u;
                *((_DWORD *)&v43[2].Next + 3) = a19;
                v64 = *(_QWORD *)(v30 + 440);
                v124 = *(_QWORD *)(v64 + 16);
                v123 = *(unsigned __int16 *)(v64 + 10);
                LODWORD(v43->Next) |= 8u;
                v43[3].Next = (_SLIST_ENTRY *)&v123;
                LODWORD(v43->Next) |= 0x10u;
                *((_QWORD *)&v43[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v30 + 448) + 40LL);
                LODWORD(v43->Next) |= 2u;
                v43[2].Next = a14;
                LODWORD(v43->Next) |= 0x4000u;
                *((_QWORD *)&v43[6].Next + 1) = v132;
                LODWORD(v43->Next) |= 0x40000u;
                *((_DWORD *)&v43[8].Next + 3) = a23;
                if ( a27 )
                {
                  LODWORD(v43->Next) |= 0x20000000u;
                  v43[13].Next = (_SLIST_ENTRY *)(a27 + 56);
                  if ( *(_DWORD *)(a27 + 312) )
                  {
                    LODWORD(v43->Next) |= 0x10000000u;
                    *((_DWORD *)&v43[12].Next + 3) = *(_DWORD *)(a27 + 312);
                  }
                  LODWORD(v43->Next) |= 0x40000000u;
                  *((_QWORD *)&v43[13].Next + 1) = a27;
                }
                v65 = a15;
                if ( a15 )
                {
                  v116 = a15;
                }
                else
                {
                  v116 = v30;
                  if ( a26 )
                  {
                    v65 = *(_QWORD *)(v30 + 504);
                    if ( v65 )
                      EndpointHandle = WfpAleQueryEndpointHandle(v65);
                    else
                      EndpointHandle = 0LL;
                    *(_QWORD *)(a26 + 48) = EndpointHandle;
                  }
                }
                LOBYTE(v117) = 0;
                if ( a26 )
                {
                  LODWORD(v43->Next) |= 0x8000u;
                  v43[7].Next = *(_SLIST_ENTRY **)a26;
                  if ( *(_QWORD *)(a26 + 48) )
                  {
                    LODWORD(v43->Next) |= 0x4000000u;
                    v43[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
                  }
                  if ( *(_DWORD *)(a26 + 8) )
                  {
                    LODWORD(v43->Next) |= 0x20000u;
                    *((_DWORD *)&v43[7].Next + 2) = *(_DWORD *)(a26 + 8);
                  }
                  if ( *(_QWORD *)(a26 + 16) )
                  {
                    LODWORD(v43->Next) |= 0x10000u;
                    v43[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
                    *((_DWORD *)&v43[8].Next + 2) = *(_DWORD *)(a26 + 24);
                  }
                  if ( *(_QWORD *)(a26 + 32) )
                  {
                    LODWORD(v43->Next) |= 0x800000u;
                    v43[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
                    *((_DWORD *)&v43[9].Next + 2) = *(_DWORD *)(a26 + 40);
                  }
                }
                if ( *(_DWORD *)(v30 + 24) == 6 && (*(_DWORD *)(v30 + 32) & 0x10) == 0 )
                  *((_QWORD *)&v43[31].Next + 1) = *(_QWORD *)(v30 + 320);
                v66 = 0LL;
                if ( a16 )
                {
                  *(_DWORD *)a28 = 4097;
                }
                else
                {
                  v67 = KfdClassify(v106[0], v106, v43, a25, 0LL, a28);
                  if ( v67 )
                  {
                    v86 = v67;
                    v87 = "KfdClassify";
                    goto LABEL_184;
                  }
                  v65 = *((_QWORD *)&v43[6].Next + 1);
                  if ( v65 && *(_BYTE *)(v65 + 73) )
                  {
                    if ( !*(_DWORD *)(v65 + 8) )
                      v65 = *(_QWORD *)(v65 + 328);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v65 + 76), 0xFFFFFFFF) == 1 )
                    {
                      v89 = *(void (**)(void))(v65 + 24);
                      *(_BYTE *)(v65 + 73) = 0;
                      v89();
                    }
                    v88 = WfpReportSysErrorAsNtStatus(v65, (int)"WfpAleClassify", 259);
                    v43 = v105;
                    v41 = ListEntry;
LABEL_185:
                    v66 = v88;
                    if ( v88 && (_DWORD)v88 != 259 )
                    {
                      IsDiagnoseEventEnabled = WfpShimIndicateDiscardGeneral(
                                                 v106[0],
                                                 (unsigned int)v106,
                                                 (_DWORD)v43,
                                                 a25,
                                                 0,
                                                 a28);
                      goto LABEL_83;
                    }
LABEL_82:
                    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, 16LL);
                    if ( (_DWORD)IsDiagnoseEventEnabled )
                    {
                      if ( a25 )
                        v90 = *(_QWORD *)(a25 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v90 = *((_QWORD *)&v43[31].Next + 1);
                      IsDiagnoseEventEnabled = IndicateAleSuccessAudit(
                                                 v106[0],
                                                 (unsigned int)v106,
                                                 (_DWORD)v43,
                                                 *(_QWORD *)(a28 + 16),
                                                 v90);
                    }
LABEL_83:
                    if ( v66 )
                    {
                      IsDiagnoseEventEnabled = (__int64)WfpReportError(v66, (int)"WfpAleClassify");
                    }
                    else
                    {
                      if ( *(_DWORD *)a28 != 4097 && (v101 || v102) )
                      {
                        if ( v109 )
                          *((_DWORD *)&v41[a3[16]].Next + 2) |= 1u;
                        v91 = &gAleNullSid;
                        v71 = v129;
                        LOBYTE(v70) = a16;
                        *((_DWORD *)&v41[a3[16]].Next + 2) &= ~0x2000000u;
                        v92 = *(_QWORD *)(v129 + 448);
                        v113 = v92 + 104;
                        v112 = *(_DWORD *)(v92 + 48);
                        LODWORD(v41[a3[2]].Next) = 16;
                        *((_QWORD *)&v41[a3[2]].Next + 1) = &v112;
                        if ( *(_QWORD *)(*(_QWORD *)(v129 + 448) + 160LL) )
                          v91 = *(void **)(*(_QWORD *)(v129 + 448) + 160LL);
                        LODWORD(v41[a3[37]].Next) = 13;
                        *((_QWORD *)&v41[a3[37]].Next + 1) = v91;
                        LODWORD(v41[a3[38]].Next) = 12;
                        *((_QWORD *)&v41[a3[38]].Next + 1) = &v114;
                        v41[a3[7]] = *(PSLIST_ENTRY)a11;
                        LODWORD(v41[a3[8]].Next) = 2;
                        *((_WORD *)&v41[a3[8]].Next + 4) = __ROR2__(a12, 8);
                        IsDiagnoseEventEnabled = WfpAleClassify((unsigned int)v106, (_DWORD)v43, a25, v70, 0LL, a28);
                        v66 = IsDiagnoseEventEnabled;
                      }
                      else
                      {
                        v71 = v129;
                      }
                      if ( v66 )
                        goto LABEL_91;
                      if ( *(_DWORD *)(v71 + 24) == 6 )
                      {
                        IsDiagnoseEventEnabled = *(unsigned int *)(v71 + 32);
                        if ( (IsDiagnoseEventEnabled & 0x10) == 0 )
                          goto LABEL_91;
                      }
                      v74 = *(_BYTE *)(a15 + 452);
                      if ( v74 == 1 && LODWORD(v43[21].Next) == 3 )
                      {
                        v93 = *((unsigned int *)&v43[21].Next + 2);
LABEL_206:
                        LOBYTE(v69) = 1;
                        IsDiagnoseEventEnabled = WfpRefreshEntryLru(a15 + 464, v69, v93, v70);
                        goto LABEL_91;
                      }
                      v69 = 2LL;
                      if ( (v74 & 2) != 0 )
                      {
                        if ( LODWORD(v43[22].Next) != 3 )
                        {
LABEL_113:
                          v38 = v99;
                          v31 = v98;
                          goto LABEL_92;
                        }
                        v93 = *((unsigned int *)&v43[22].Next + 2);
                        goto LABEL_206;
                      }
                    }
LABEL_91:
                    v38 = v99;
                    v31 = v98;
                    goto LABEL_92;
                  }
                  if ( *(_DWORD *)a28 != 4097 )
                    goto LABEL_82;
                }
                v86 = -1073741790;
                v87 = "WfpAleClassify";
LABEL_184:
                v88 = WfpReportSysErrorAsNtStatus(v65, (int)v87, v86);
                goto LABEL_185;
              }
            }
            else
            {
              v62 = (__int64)a20;
            }
            v63 = v52;
            goto LABEL_58;
          }
        }
        else if ( (unsigned __int8)(v75 + 0x80) > 1u )
        {
          goto LABEL_55;
        }
        LODWORD(v43->Next) |= 0x8000000u;
        *((_DWORD *)&v43[12].Next + 2) = *(_DWORD *)a13;
        goto LABEL_55;
      }
      LODWORD(v41[a3[8]].Next) = 2;
      v53 = *(_WORD *)(OriginalRedirectRecordInList + 58);
    }
    else
    {
      v53 = a12;
      v41[a3[7]] = *(PSLIST_ENTRY)a11;
      LODWORD(v41[a3[8]].Next) = 2;
    }
    *((_WORD *)&v41[a3[8]].Next + 4) = __ROR2__(v53, 8);
    goto LABEL_26;
  }
  IsDiagnoseEventEnabled = WfpReportSysErrorAsNtStatus(v79, (int)"WfpAlepReauthorizeOutboundConnection", -1073741670);
  v66 = IsDiagnoseEventEnabled;
LABEL_92:
  if ( v115 )
    IsDiagnoseEventEnabled = WfpPoolFree(&v115);
  if ( v111 )
    IsDiagnoseEventEnabled = KfdAleReleaseFlowHandleForFlow(v111);
  if ( v31 )
  {
    LODWORD(IsDiagnoseEventEnabled) = HIDWORD(KeGetPcr()[1].LockArray);
    v72 = gPerProcessorContext;
    if ( ListEntry == *((PSLIST_ENTRY *)gPerProcessorContext + 9 * IsDiagnoseEventEnabled + 3) )
    {
      *((_BYTE *)gPerProcessorContext + 72 * IsDiagnoseEventEnabled + 32) = 0;
    }
    else
    {
      v94 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v94 >= *(_DWORD *)gMetadataLookasideList )
        v94 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      v95 = *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v94);
      if ( !*(_BYTE *)(v95 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gMetadataLookasideList,
          *(_QWORD *)(*((_QWORD *)gMetadataLookasideList + 4) + 8 * v94));
      ++*(_DWORD *)(v95 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v95) < *(_WORD *)(v95 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v95, v105);
      }
      else
      {
        ++*(_DWORD *)(v95 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v95 + 56))(v105, v95);
      }
      v96 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v96 >= *(_DWORD *)gIncomingValuesLookasideList )
        v96 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      v97 = *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v96);
      if ( !*(_BYTE *)(v97 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(_QWORD *)(*((_QWORD *)gIncomingValuesLookasideList + 4) + 8 * v96));
      ++*(_DWORD *)(v97 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v97) < *(_WORD *)(v97 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v97, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v97 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v97 + 56))(ListEntry, v97);
      }
    }
    if ( v100 )
    {
      LOBYTE(v72) = v38;
      WfpLowerIrqlFromDispatchLevel(v72);
    }
  }
  if ( v66 )
    WfpReportError(v66, (int)"WfpAlepReauthorizeOutboundConnection");
  return v66;
}
