/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x14003FFA0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x140041080 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x140041208 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleOptionalSetPeerInformation @ 0x1400422A0 (WfpAleOptionalSetPeerInformation.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x140081808 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     INETADDR_ISLOOPBACK @ 0x1400818A4 (INETADDR_ISLOOPBACK.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AleGetOriginalAppId @ 0x1400EA8E8 (AleGetOriginalAppId.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400FC220 (WfpAleFreeMarshaledFqbnValue.c)
 *     AleFindOriginalRedirectRecordInList @ 0x14012B4C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1401762E4 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        __int64 a9,
        _OWORD *a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        __int128 *a14,
        int a15,
        unsigned __int8 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        _DWORD *a20,
        _DWORD *a21,
        _DWORD *a22)
{
  unsigned __int16 v22; // r15
  __int64 v25; // rcx
  char v26; // r12
  char *v27; // rbx
  __int64 v28; // r13
  _DWORD *v29; // r14
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r10
  __int64 OriginalRedirectRecordInList; // r12
  int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  void *v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rax
  int v42; // edx
  __int128 v43; // xmm6
  __int128 v44; // xmm7
  __int128 v45; // xmm8
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // r13
  __int64 v49; // r15
  __int64 v50; // r12
  int ProfileIdFromInterface; // eax
  int v52; // ecx
  __int64 v53; // r12
  __int64 PeerInformationForPeerName; // rax
  __int64 v55; // r15
  int v56; // r8d
  int v57; // edx
  int v58; // eax
  int v59; // ecx
  int v60; // edx
  int v61; // ecx
  bool v62; // zf
  __int64 v63; // r9
  __int64 v64; // rcx
  __int64 v65; // rcx
  signed __int64 inserted; // rax
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rsi
  _BYTE *v73; // rsi
  __int64 v74; // rdi
  __int64 v76; // r15
  _BYTE *v77; // rsi
  unsigned __int8 v78; // r12
  int v79; // edx
  int v80; // r8d
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rax
  char v85; // cl
  __int64 v86; // rdx
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm2
  void *v90; // rcx
  __int64 v91; // rax
  __int64 OriginalAppId; // rax
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rcx
  int v96; // r9d
  __int64 v97; // rdx
  __int128 *v98; // rcx
  __int128 *v99; // rax
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // r9
  int v108; // edx
  __int64 v109; // rcx
  _DWORD *v110; // r8
  __int64 v111; // rcx
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rcx
  __int128 v115; // xmm0
  __int64 v116; // [rsp+28h] [rbp-E0h]
  __int64 v117; // [rsp+30h] [rbp-D8h]
  KIRQL v118; // [rsp+69h] [rbp-9Fh]
  char v119; // [rsp+6Ah] [rbp-9Eh]
  char v120; // [rsp+6Bh] [rbp-9Dh]
  unsigned __int16 v121; // [rsp+6Ch] [rbp-9Ch]
  int v123; // [rsp+70h] [rbp-98h]
  __int64 v124; // [rsp+78h] [rbp-90h]
  __int64 v125; // [rsp+80h] [rbp-88h] BYREF
  __int64 v126; // [rsp+88h] [rbp-80h]
  _DWORD *v127; // [rsp+90h] [rbp-78h] BYREF
  __int64 v128; // [rsp+98h] [rbp-70h]
  char *v129; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v130; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-58h]
  __int128 v132; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD *v133; // [rsp+C8h] [rbp-40h]
  __int64 v134; // [rsp+D0h] [rbp-38h]
  __int64 v135; // [rsp+D8h] [rbp-30h]
  __int64 v136; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v137; // [rsp+E8h] [rbp-20h]
  __int128 v138; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v139; // [rsp+100h] [rbp-8h] BYREF
  _OWORD *v140; // [rsp+108h] [rbp+0h]
  __int64 v141; // [rsp+110h] [rbp+8h] BYREF
  _DWORD *v142; // [rsp+118h] [rbp+10h]
  __int64 v143; // [rsp+120h] [rbp+18h]
  __int128 *v144; // [rsp+128h] [rbp+20h] BYREF
  __int64 v145; // [rsp+130h] [rbp+28h]
  __int64 v146; // [rsp+138h] [rbp+30h]
  __int64 v147; // [rsp+140h] [rbp+38h]
  __int64 v148; // [rsp+148h] [rbp+40h]
  __int64 v149; // [rsp+150h] [rbp+48h] BYREF
  __int64 v150; // [rsp+158h] [rbp+50h] BYREF
  __int64 v151; // [rsp+160h] [rbp+58h] BYREF
  __int64 v152; // [rsp+168h] [rbp+60h]
  __int64 v153; // [rsp+170h] [rbp+68h] BYREF
  __int64 v154; // [rsp+178h] [rbp+70h]
  __int64 v155; // [rsp+180h] [rbp+78h] BYREF
  __int64 v156; // [rsp+188h] [rbp+80h]
  __int64 v157; // [rsp+190h] [rbp+88h] BYREF
  __int64 v158; // [rsp+198h] [rbp+90h]
  __int128 v159; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v160; // [rsp+1B0h] [rbp+A8h]
  __int64 v161; // [rsp+1B8h] [rbp+B0h]
  _DWORD *v162; // [rsp+1C0h] [rbp+B8h]
  __int128 v163; // [rsp+1C8h] [rbp+C0h]
  __int128 v164; // [rsp+1D8h] [rbp+D0h]
  __int128 v165; // [rsp+1E8h] [rbp+E0h]

  v22 = a2;
  v25 = (__int64)a20;
  v26 = 0;
  v134 = a9;
  v140 = a10;
  v121 = a11;
  v145 = a12;
  v161 = a13;
  v135 = a18;
  v162 = a21;
  v142 = a22;
  v27 = 0LL;
  v144 = 0LL;
  v28 = 0LL;
  v141 = 0LL;
  v29 = 0LL;
  v128 = 0LL;
  v129 = 0LL;
  v127 = 0LL;
  v118 = 0;
  v120 = 0;
  v124 = 0LL;
  v30 = *(_QWORD *)(a1 + 448);
  v148 = v30;
  v147 = a4;
  v133 = a20;
  v132 = 0LL;
  if ( a16 && v30 && (!*(_DWORD *)(v30 + 464) || !*(_QWORD *)(v30 + 472)) )
  {
    *a20 = 4097;
    PeerInformationForPeerName = WfpReportSysErrorAsNtStatus(v25, (int)"WfpAlepAuthorizeConnect", -1073741790);
    v55 = PeerInformationForPeerName;
    goto LABEL_68;
  }
  WfpAleInitializeAleEpoch(a2, a1 + 360);
  if ( a15 )
  {
    PeerInformationForPeerName = *(unsigned int *)(a1 + 48);
    if ( (PeerInformationForPeerName & 0x4000) == 0 )
    {
      v55 = 0LL;
      if ( !gAleEnableNameOnSecureSocket )
        goto LABEL_68;
      v22 = a2;
    }
  }
  v149 = 0LL;
  LODWORD(v137) = 0;
  LODWORD(v152) = 0;
  LODWORD(v131) = 0;
  LODWORD(v156) = 0;
  LODWORD(v158) = 0;
  LODWORD(v154) = 0;
  LODWORD(v126) = 0;
  v136 = 0LL;
  v151 = 0LL;
  v130 = 0LL;
  v155 = 0LL;
  v157 = 0LL;
  v153 = 0LL;
  v125 = 0LL;
  v159 = 0LL;
  v160 = 0LL;
  v138 = 0LL;
  v150 = 0LL;
  v163 = 0LL;
  v139 = 0LL;
  v164 = 0LL;
  v165 = 0LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    v26 = 1;
    v118 = WfpRaiseIrqlToDispatchLevel();
    v120 = 1;
  }
  LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
  v32 = 9 * v31;
  if ( *((_BYTE *)gPerProcessorContext + 8 * v32 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v129) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v127) )
      {
        v27 = v129;
        v29 = v127;
        goto LABEL_7;
      }
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v129);
    }
    if ( v26 )
      WfpLowerIrqlFromDispatchLevel(v118);
    PeerInformationForPeerName = WfpReportSysErrorAsNtStatus(v82, (int)"WfpAlepAuthorizeConnect", -1073741670);
    v55 = PeerInformationForPeerName;
    v26 = 0;
    goto LABEL_68;
  }
  v27 = (char *)*((_QWORD *)gPerProcessorContext + v32 + 3);
  v29 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v32 + 2);
  *((_BYTE *)gPerProcessorContext + 8 * v32 + 32) = 1;
LABEL_7:
  memset(v27, 0, 0x2A0uLL);
  memset(v29, 0, 0x2A8uLL);
  *((_QWORD *)v29 + 79) = v29 + 156;
  *((_QWORD *)v29 + 78) = v29 + 156;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    v33 = 0LL;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 || (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
    {
      OriginalRedirectRecordInList = 0LL;
    }
    else
    {
      OriginalRedirectRecordInList = v148;
      v128 = v148;
    }
  }
  else
  {
    v81 = *(_QWORD *)(a1 + 448);
    if ( !v81 )
    {
      *v133 = 4097;
      PeerInformationForPeerName = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepAuthorizeConnect", -1073741790);
      v55 = PeerInformationForPeerName;
      v26 = 1;
      goto LABEL_68;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v81);
    v128 = OriginalRedirectRecordInList;
    v93 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v124 = v93;
    v33 = v93;
    if ( v93 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v93 + 448);
      v128 = OriginalRedirectRecordInList;
    }
  }
  LODWORD(v127) = (*(_DWORD *)(a1 + 52) & 0x2000) != 0
               && (*(_DWORD *)(a1 + 52) & 0x10000) == 0
               && (*(_DWORD *)(a1 + 48) & 0x1000000) == 0
               && OriginalRedirectRecordInList;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 48) & 0x1000000) != 0
    || !v33
    || (v35 = 1, !OriginalRedirectRecordInList) )
  {
    v35 = 0;
  }
  v36 = *(_QWORD *)(a1 + 480);
  DWORD1(v138) = *a3;
  LOWORD(v138) = v22;
  *((_QWORD *)&v138 + 1) = v27;
  v137 = *(_QWORD *)(v36 + 16);
  LODWORD(v136) = *(unsigned __int16 *)(v36 + 10);
  v123 = v35;
  *(_DWORD *)&v27[16 * a3[1]] = 12;
  *(_QWORD *)&v27[16 * a3[1] + 8] = &v136;
  if ( !v35 )
  {
    v37 = *(_QWORD *)(a1 + 488);
    v131 = v37 + 224;
    LODWORD(v130) = *(_DWORD *)(v37 + 72);
    v38 = *(void **)(v37 + 280);
    v39 = *(_QWORD *)(v37 + 144);
    if ( !v39
      || (PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 32LL), &v132),
          (v55 = PeerInformationForPeerName) == 0) )
    {
      v40 = *(_QWORD *)(a1 + 728);
      if ( v40 )
      {
        v83 = -1LL;
        v126 = v40 + 104;
        do
          v62 = *(_WORD *)(v40 + 104 + 2 * v83++ + 2) == 0;
        while ( !v62 );
        LODWORD(v125) = 2 * v83 + 2;
      }
      else
      {
        v126 = 0LL;
        LODWORD(v125) = 0;
      }
      v41 = *(_QWORD *)(a1 + 488);
      v42 = *(unsigned __int16 *)(a1 + 60);
      v43 = *(_OWORD *)(v41 + 160);
      v119 = *(_BYTE *)(v41 + 152);
      v44 = *(_OWORD *)(v41 + 192);
      v45 = *(_OWORD *)(v41 + 208);
      v143 = *(_QWORD *)(v41 + 176);
      WfpAleLogEndpointNrtRecordInfo(v134, v42, v137, v40, (__int64)&v138);
      goto LABEL_19;
    }
LABEL_157:
    v26 = 1;
    goto LABEL_68;
  }
  v131 = *(_QWORD *)(v33 + 488) + 224LL;
  LODWORD(v130) = *(_DWORD *)(*(_QWORD *)(v33 + 488) + 72LL);
  v100 = *(_QWORD *)(v33 + 488);
  v101 = *(_QWORD *)(v100 + 144);
  v38 = *(void **)(v100 + 280);
  if ( v101 )
  {
    PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v101 + 8) + 32LL), &v132);
    v55 = PeerInformationForPeerName;
    if ( PeerInformationForPeerName )
      goto LABEL_157;
    v33 = v124;
  }
  v102 = *(_QWORD *)(v33 + 728);
  if ( v102 )
    v126 = v102 + 104;
  else
    v126 = 0LL;
  v103 = *(_QWORD *)(v33 + 728);
  if ( v103 )
  {
    v104 = v103 + 104;
    v105 = -1LL;
    do
      v62 = *(_WORD *)(v104 + 2 * v105++ + 2) == 0;
    while ( !v62 );
    LODWORD(v125) = 2 * v105 + 2;
  }
  else
  {
    LODWORD(v125) = 0;
  }
  v106 = *(_QWORD *)(v33 + 488);
  v107 = *(_QWORD *)(v33 + 728);
  v108 = *(unsigned __int16 *)(v33 + 60);
  v43 = *(_OWORD *)(v106 + 160);
  v119 = *(_BYTE *)(v106 + 152);
  v44 = *(_OWORD *)(v106 + 192);
  v143 = *(_QWORD *)(v106 + 176);
  v45 = *(_OWORD *)(v106 + 208);
  WfpAleLogEndpointNrtRecordInfo(v134, v108, v137, v107, (__int64)&v138);
LABEL_19:
  if ( v38 )
  {
    if ( (*(_DWORD *)(v131 + 44) & 0x4000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
  }
  else
  {
    v38 = &gAleNullSid;
  }
  *(_DWORD *)&v27[16 * a3[41]] = 16;
  *(_QWORD *)&v27[16 * a3[41] + 8] = &v130;
  *(_DWORD *)&v27[16 * a3[39]] = 12;
  *(_QWORD *)&v27[16 * a3[39] + 8] = &v125;
  *(_DWORD *)&v27[16 * a3[2]] = 16;
  *(_QWORD *)&v27[16 * a3[2] + 8] = &v130;
  *(_DWORD *)&v27[16 * a3[37]] = 13;
  *(_QWORD *)&v27[16 * a3[37] + 8] = v38;
  *(_DWORD *)&v27[16 * a3[38]] = 12;
  *(_QWORD *)&v27[16 * a3[38] + 8] = &v132;
  *(_OWORD *)&v27[16 * a3[3]] = *a5;
  if ( (_DWORD)v127 || v123 )
  {
    v78 = INETADDR_ISLOOPBACK(v128 + 72);
    PeerInformationForPeerName = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                                   (_DWORD)a3,
                                   v79,
                                   v80,
                                   (_DWORD)v140,
                                   (__int64)v27);
    v55 = PeerInformationForPeerName;
    if ( PeerInformationForPeerName )
      goto LABEL_67;
    LODWORD(v129) = a16;
    a16 = v78;
  }
  else
  {
    v46 = 2LL * a3[7];
    LODWORD(v129) = 0;
    *(_OWORD *)&v27[8 * v46] = *v140;
    *(_DWORD *)&v27[16 * a3[8]] = 2;
    *(_WORD *)&v27[16 * a3[8] + 8] = __ROR2__(v121, 8);
  }
  v47 = 2LL * a3[6];
  v48 = v147;
  v49 = v161;
  v50 = v145;
  v146 = 0LL;
  *(_DWORD *)&v27[8 * v47] = 1;
  v27[16 * a3[6] + 8] = *(_BYTE *)(a1 + 40);
  *(_DWORD *)&v27[16 * a3[5]] = 2;
  *(_WORD *)&v27[16 * a3[5] + 8] = __ROR2__(a6, 8);
  *(_DWORD *)&v27[16 * a3[4]] = 1;
  v27[16 * a3[4] + 8] = a7;
  *(_DWORD *)&v27[16 * a3[11]] = 1;
  v27[16 * a3[11] + 8] = a7;
  *(_DWORD *)&v27[16 * a3[12]] = 4;
  *(_QWORD *)&v27[16 * a3[12] + 8] = &a8;
  *(_DWORD *)&v27[16 * a3[13]] = 3;
  *(_DWORD *)&v27[16 * a3[13] + 8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 48LL) + 12LL);
  *(_DWORD *)&v27[16 * a3[14]] = 3;
  *(_DWORD *)&v27[16 * a3[14] + 8] = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 48LL) + 16LL);
  *(_DWORD *)&v27[16 * a3[19]] = 3;
  *(_DWORD *)&v27[16 * a3[19] + 8] = *(_DWORD *)(*(_QWORD *)(v48 + 8) + 8LL);
  if ( v49 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v49, 0LL, v48, v50, 0LL);
  else
    ProfileIdFromInterface = 0;
  v52 = (int)v162;
  *v162 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v52,
    (_DWORD)a3,
    0,
    0,
    v49,
    v48,
    v50,
    0,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v27);
  if ( *(_DWORD *)&v27[16 * a3[31]] )
    *v142 = *(_DWORD *)&v27[16 * a3[31] + 8];
  *(_DWORD *)&v27[16 * a3[34]] = 0;
  if ( v49 )
  {
    *(_DWORD *)&v27[16 * a3[35]] = 4;
    *(_QWORD *)&v27[16 * a3[35] + 8] = v49 + 80;
  }
  else
  {
    *(_DWORD *)&v27[16 * a3[35]] = 0;
  }
  if ( !*(_QWORD *)(a1 + 448) || (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
  {
    v53 = v146;
LABEL_32:
    *(_DWORD *)&v27[16 * a3[36]] = 0;
    goto LABEL_33;
  }
  OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(a1 + 448));
  v53 = OriginalAppId;
  if ( !OriginalAppId )
    goto LABEL_32;
  v152 = *(_QWORD *)(OriginalAppId + 8);
  LODWORD(v151) = *(unsigned __int16 *)(OriginalAppId + 2);
  *(_DWORD *)&v27[16 * a3[36]] = 12;
  *(_QWORD *)&v27[16 * a3[36] + 8] = &v151;
LABEL_33:
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v134, v121, (__int64)&v141);
  v55 = PeerInformationForPeerName;
  if ( PeerInformationForPeerName )
  {
    v28 = v141;
    goto LABEL_67;
  }
  v56 = 0;
  v28 = v141;
  if ( v141 )
  {
    *(_DWORD *)&v27[16 * a3[33]] = 12;
    *(_QWORD *)&v27[16 * a3[33] + 8] = *(_QWORD *)(v28 + 64);
    v56 = *(unsigned __int8 *)(v28 + 2);
  }
  v57 = 0;
  *(_DWORD *)&v27[16 * a3[16]] = 3;
  if ( a1 != -168 )
  {
    v57 = 2 * (*(_DWORD *)(a1 + 200) & 1);
    if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      v57 = (2 * (*(_DWORD *)(a1 + 200) & 1)) | 0x10000;
  }
  v58 = v57 | 1;
  if ( !a16 )
    v58 = v57;
  v59 = v58 | 0x4000;
  if ( !v56 )
    v59 = v58;
  v60 = v59 | 0x100000;
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
    v60 = v59;
  v61 = v60 | 0x200000;
  if ( !v53 )
    v61 = v60;
  v62 = (_DWORD)v127 == 0;
  *(_DWORD *)&v27[16 * a3[16] + 8] = v61;
  if ( !v62 || v123 )
    *(_DWORD *)&v27[16 * a3[16] + 8] |= 0x2000000u;
  v63 = v147;
  *(_DWORD *)&v27[16 * a3[40]] = 3;
  *(_DWORD *)&v27[16 * a3[40] + 8] = ***(_DWORD ***)(v63 + 8);
  *((_QWORD *)&v159 + 1) = 1LL;
  v160 = 0LL;
  *(_QWORD *)&v159 = a1;
  *((_QWORD *)v29 + 70) = a1;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    v29[1] |= 0x80000u;
  *v29 |= 0x80u;
  *((_QWORD *)v29 + 1) = &v159;
  *v29 |= 0x20u;
  *((_QWORD *)v29 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *v29 |= 0x800u;
  v29[20] = ***(_DWORD ***)(v63 + 8);
  *v29 |= 0x4000u;
  *((_QWORD *)v29 + 13) = a14;
  v64 = *(_QWORD *)(a1 + 480);
  v154 = *(_QWORD *)(v64 + 16);
  LODWORD(v153) = *(unsigned __int16 *)(v64 + 10);
  *v29 |= 8u;
  *((_QWORD *)v29 + 6) = &v153;
  *v29 |= 0x10u;
  *((_QWORD *)v29 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *v29 |= 0x40000u;
  v29[35] = 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
  {
    v94 = v148;
    *v29 |= 0x20000000u;
    *((_QWORD *)v29 + 26) = v94 + 72;
    if ( *(_DWORD *)(v94 + 464) )
    {
      *v29 |= 0x10000000u;
      v29[51] = *(_DWORD *)(v94 + 464);
    }
    *v29 |= 0x40000000u;
    *((_QWORD *)v29 + 27) = v94;
  }
  if ( *(_QWORD *)(a1 + 248) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v150, &v149);
    if ( v149 )
    {
      v156 = v149 + 224;
      LODWORD(v155) = *(_DWORD *)(v149 + 72);
      *(_DWORD *)&v27[16 * a3[9]] = 16;
      *(_QWORD *)&v27[16 * a3[9] + 8] = &v155;
    }
    if ( v150 )
    {
      v158 = v150 + 224;
      LODWORD(v157) = *(_DWORD *)(v150 + 72);
      *(_DWORD *)&v27[16 * a3[10]] = 16;
      *(_QWORD *)&v27[16 * a3[10] + 8] = &v157;
    }
  }
  v65 = *(_QWORD *)(a1 + 544);
  if ( v65 )
    inserted = WfpAleQueryOrInsertEndpointHandle(v65);
  else
    inserted = 0LL;
  *v29 |= 0x8000u;
  *((_QWORD *)v29 + 14) = a17;
  if ( inserted )
  {
    *v29 |= 0x4000000u;
    *((_QWORD *)v29 + 24) = inserted;
  }
  v67 = DWORD2(v163);
  if ( DWORD2(v163) )
  {
    *v29 |= 0x20000u;
    v29[30] = v67;
  }
  v68 = v164;
  if ( (_QWORD)v164 )
  {
    *v29 |= 0x10000u;
    *((_QWORD *)v29 + 16) = v68;
    v29[34] = DWORD2(v164);
  }
  v69 = v165;
  if ( (_QWORD)v165 )
  {
    *v29 |= 0x800000u;
    *((_QWORD *)v29 + 18) = v69;
    v29[38] = DWORD2(v165);
  }
  *((_QWORD *)v29 + 34) = a19;
  *((_QWORD *)v29 + 63) = *(_QWORD *)(a1 + 352);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v139) )
  {
    *v29 |= 2u;
    *((_QWORD *)v29 + 4) = v139;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      v95 = *(_QWORD *)(a1 + 448);
      if ( v95 )
        *(_QWORD *)(v95 + 504) = v139;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  *((_BYTE *)v29 + 592) = v119;
  v70 = v143;
  *(_OWORD *)(v29 + 150) = v43;
  *((_QWORD *)v29 + 77) = v70;
  v117 = (__int64)v133;
  v71 = v135;
  *(_OWORD *)(v29 + 162) = v44;
  *(_OWORD *)(v29 + 166) = v45;
  PeerInformationForPeerName = WfpAleClassify((unsigned int)&v138, (_DWORD)v29, 0, 0, v71, v117);
  v55 = PeerInformationForPeerName;
  if ( PeerInformationForPeerName )
    goto LABEL_67;
  v76 = (__int64)v133;
  if ( *v133 != 4097 && ((_DWORD)v127 || v123) )
  {
    if ( (_DWORD)v129 )
      *(_DWORD *)&v27[16 * a3[16] + 8] |= 1u;
    *(_DWORD *)&v27[16 * a3[16] + 8] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v132);
    v109 = *(_QWORD *)(a1 + 488);
    v131 = v109 + 224;
    LODWORD(v130) = *(_DWORD *)(v109 + 72);
    v110 = *(_DWORD **)(v109 + 280);
    v111 = *(_QWORD *)(v109 + 144);
    v142 = v110;
    if ( !v111 )
    {
LABEL_179:
      v112 = *(_QWORD *)(a1 + 728);
      v26 = 1;
      if ( v112 )
      {
        v113 = v112 + 104;
        v114 = -1LL;
        v126 = v113;
        do
          v62 = *(_WORD *)(v113 + 2 * v114++ + 2) == 0;
        while ( !v62 );
        LODWORD(v112) = 2 * v114 + 2;
      }
      else
      {
        v126 = 0LL;
      }
      LODWORD(v125) = v112;
      v84 = *(_QWORD *)(a1 + 488);
      v85 = *(_BYTE *)(v84 + 152);
      v86 = *(_QWORD *)(v84 + 176);
      v87 = *(_OWORD *)(v84 + 160);
      v88 = *(_OWORD *)(v84 + 192);
      v89 = *(_OWORD *)(v84 + 208);
      *(_DWORD *)&v27[16 * a3[2]] = 16;
      *(_QWORD *)&v27[16 * a3[2] + 8] = &v130;
      *((_BYTE *)v29 + 592) = v85;
      v90 = &gAleNullSid;
      *(_OWORD *)(v29 + 150) = v87;
      *((_QWORD *)v29 + 77) = v86;
      if ( v110 )
        v90 = v110;
      *(_OWORD *)(v29 + 162) = v88;
      *(_OWORD *)(v29 + 166) = v89;
      *(_DWORD *)&v27[16 * a3[37]] = 13;
      *(_QWORD *)&v27[16 * a3[37] + 8] = v90;
      *(_DWORD *)&v27[16 * a3[39]] = 12;
      *(_QWORD *)&v27[16 * a3[39] + 8] = &v125;
      WfpAleLogEndpointNrtRecordInfo(v134, *(unsigned __int16 *)(a1 + 60), v137, *(_QWORD *)(a1 + 728), (__int64)&v138);
      *(_DWORD *)&v27[16 * a3[38]] = 12;
      *(_QWORD *)&v27[16 * a3[38] + 8] = &v132;
      *(_OWORD *)&v27[16 * a3[7]] = *v140;
      *(_DWORD *)&v27[16 * a3[8]] = 2;
      v91 = a3[8];
      v77 = (_BYTE *)v135;
      v116 = v135;
      *(_WORD *)&v27[16 * v91 + 8] = __ROR2__(v121, 8);
      PeerInformationForPeerName = WfpAleClassify((unsigned int)&v138, (_DWORD)v29, 0, 0, v116, v76);
      v55 = PeerInformationForPeerName;
      if ( PeerInformationForPeerName )
        goto LABEL_68;
      goto LABEL_90;
    }
    PeerInformationForPeerName = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v111 + 8) + 32LL), &v132);
    v55 = PeerInformationForPeerName;
    if ( !PeerInformationForPeerName )
    {
      v110 = v142;
      v76 = (__int64)v133;
      goto LABEL_179;
    }
LABEL_67:
    v26 = 1;
    goto LABEL_68;
  }
  v77 = (_BYTE *)v135;
  v26 = 1;
LABEL_90:
  PeerInformationForPeerName = WfpAleProcessPostClassifySocketOptions(a1, v29);
  v55 = PeerInformationForPeerName;
  if ( !PeerInformationForPeerName )
  {
    PeerInformationForPeerName = WfpAleOptionalSetPeerInformation(a1, v28);
    v55 = PeerInformationForPeerName;
    if ( !PeerInformationForPeerName )
    {
      if ( (*(_DWORD *)(a1 + 48) & 0x4000) != 0 )
      {
        PeerInformationForPeerName = WfpAllocateFromPerProcessorLookasideList(
                                       (__int64)authorizeContextPPLookasideList,
                                       &v144);
        v55 = PeerInformationForPeerName;
        if ( PeerInformationForPeerName )
          goto LABEL_68;
        v96 = (int)v144;
        v97 = 2LL;
        v98 = a14;
        v99 = v144;
        do
        {
          v99 += 8;
          v115 = *v98;
          v98 += 8;
          *(v99 - 8) = v115;
          *(v99 - 7) = *(v98 - 7);
          *(v99 - 6) = *(v98 - 6);
          *(v99 - 5) = *(v98 - 5);
          *(v99 - 4) = *(v98 - 4);
          *(v99 - 3) = *(v98 - 3);
          *(v99 - 2) = *(v98 - 2);
          *(v99 - 1) = *(v98 - 1);
          --v97;
        }
        while ( v97 );
        *v99 = *v98;
        v99[1] = v98[1];
        v99[2] = v98[2];
        v99[3] = v98[3];
        v99[4] = v98[4];
        PeerInformationForPeerName = WfpAleSecureSocketAdd(
                                       a1,
                                       *(unsigned __int16 *)(a1 + 60),
                                       (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                       v96,
                                       0LL);
        v55 = PeerInformationForPeerName;
        if ( PeerInformationForPeerName )
          goto LABEL_68;
        *v77 = 1;
      }
      PeerInformationForPeerName = *(unsigned int *)(a1 + 48);
      if ( (PeerInformationForPeerName & 0x40) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
    }
  }
LABEL_68:
  if ( *((_QWORD *)&v132 + 1) )
  {
    PeerInformationForPeerName = WfpPoolFree((char *)&v132 + 8);
    *((_QWORD *)&v132 + 1) = 0LL;
    LODWORD(v132) = 0;
  }
  if ( (unsigned int)dword_14022C510 > 3 && (qword_14022C520 & 4) != 0 )
  {
    v72 = v124;
    PeerInformationForPeerName = qword_14022C528 & 4;
    if ( PeerInformationForPeerName == qword_14022C528 )
      PeerInformationForPeerName = WfpCalloutDiagTraceRedirectedAuthConnect(a1, v124, a17, v128, v55);
  }
  else
  {
    v72 = v124;
  }
  if ( v72 )
    PeerInformationForPeerName = KfdAleReleaseFlowHandleForFlow(v72);
  if ( v28 )
    PeerInformationForPeerName = WfpAleDerefPeerInformationFromEndpoint(a1, v28);
  if ( v26 )
  {
    LODWORD(PeerInformationForPeerName) = HIDWORD(KeGetPcr()[1].LockArray);
    v73 = gPerProcessorContext;
    v74 = 9 * PeerInformationForPeerName;
    KfdReleaseTerminatingFilters(v29 + 156);
    if ( v27 == *(char **)&v73[8 * v74 + 24] )
    {
      v73[8 * v74 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v29);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v27);
    }
    if ( v120 )
      WfpLowerIrqlFromDispatchLevel(v118);
  }
  if ( v55 )
    WfpReportError(v55, "WfpAlepAuthorizeConnect");
  return v55;
}
