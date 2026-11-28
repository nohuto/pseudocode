/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x140080620
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x140081808 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     INETADDR_ISLOOPBACK @ 0x1400818A4 (INETADDR_ISLOOPBACK.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleGetTickCount @ 0x1400AA3F0 (AleGetTickCount.c)
 *     WfpAlepAuthTelemetry @ 0x1400AA430 (WfpAlepAuthTelemetry.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpRefreshRemoteEndpointLruEntry @ 0x1400E0940 (WfpRefreshRemoteEndpointLruEntry.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AleFindOriginalRedirectRecordInList @ 0x14012B4C8 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int8 a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28,
        _DWORD *a29,
        _DWORD *a30,
        bool *a31)
{
  __int16 v31; // r13
  char *v34; // rsi
  _DWORD *OriginalRedirectRecordInList; // rbx
  __int64 v36; // rdi
  __int64 TickCount; // rax
  bool v38; // zf
  int v39; // eax
  int v40; // eax
  __int64 v41; // rcx
  char v42; // di
  __int64 v43; // rcx
  _DWORD *v44; // rax
  _QWORD *v45; // rdi
  BOOL v46; // r10d
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  void *v50; // r13
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int128 v54; // xmm8
  BOOL v55; // r11d
  __int128 v56; // xmm7
  __int128 v57; // xmm6
  void *v58; // rcx
  __int64 v59; // rax
  int v60; // edi
  __int64 v61; // r9
  int v62; // edx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // ecx
  int v70; // ecx
  int v71; // edx
  int v72; // eax
  int v73; // ecx
  int v74; // edx
  int v75; // r8d
  __int64 v76; // rcx
  __int64 v77; // rcx
  _DWORD *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // rdi
  __int64 v81; // r9
  char v82; // r14
  KIRQL v83; // r12
  __int64 v84; // rax
  _BYTE *v85; // r15
  __int64 v86; // r14
  unsigned int v88; // eax
  BOOL v89; // r13d
  int v90; // edx
  int v91; // r8d
  char v92; // al
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // rcx
  void *v96; // r8
  __int64 v97; // rcx
  __int64 v98; // rcx
  signed __int64 inserted; // rax
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  int v103; // ecx
  __int64 v104; // rdx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rax
  __int64 v110; // rax
  char v111; // cl
  __int128 v112; // xmm0
  __int64 v113; // rdx
  __int128 v114; // xmm1
  __int128 v115; // xmm2
  void *v116; // r9
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rcx
  char v121; // [rsp+69h] [rbp-9Fh]
  char v122; // [rsp+6Ah] [rbp-9Eh]
  BOOL v123; // [rsp+6Ch] [rbp-9Ch]
  BOOL v124; // [rsp+70h] [rbp-98h]
  __int128 v125; // [rsp+78h] [rbp-90h] BYREF
  __int64 v126; // [rsp+88h] [rbp-80h]
  _DWORD *v127; // [rsp+90h] [rbp-78h]
  __int128 v128; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v129; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v130; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v131; // [rsp+B8h] [rbp-50h]
  __int64 v132; // [rsp+C0h] [rbp-48h]
  __int64 v133; // [rsp+C8h] [rbp-40h]
  __int64 v134; // [rsp+D0h] [rbp-38h]
  __int64 v135; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v136; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v137; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v138; // [rsp+F0h] [rbp-18h]
  __int64 v139; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v140; // [rsp+100h] [rbp-8h]
  __int64 v141; // [rsp+108h] [rbp+0h] BYREF
  __int64 v142; // [rsp+110h] [rbp+8h]
  __int64 v143; // [rsp+118h] [rbp+10h] BYREF
  __int64 v144; // [rsp+120h] [rbp+18h]
  __int128 v145; // [rsp+128h] [rbp+20h] BYREF
  __int128 v146; // [rsp+138h] [rbp+30h] BYREF
  __int64 v147; // [rsp+148h] [rbp+40h]
  KIRQL v148; // [rsp+1C8h] [rbp+C0h]

  v31 = a2;
  v34 = 0LL;
  LODWORD(v138) = 0;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v131) = 0;
  v36 = 0LL;
  LODWORD(v144) = 0;
  LODWORD(v140) = 0;
  LODWORD(v142) = 0;
  LODWORD(v126) = 0;
  v137 = 0LL;
  v130 = 0LL;
  v143 = 0LL;
  v139 = 0LL;
  v141 = 0LL;
  v148 = 0;
  v122 = 0;
  v147 = 0LL;
  v125 = 0uLL;
  v129 = 0LL;
  v135 = 0LL;
  v136 = 0LL;
  v133 = 0LL;
  v128 = 0LL;
  v145 = 0LL;
  v146 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v38 = *(_DWORD *)(a1 + 40) == 6;
  v134 = TickCount;
  if ( !v38 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v132 = a15;
    v39 = *(_DWORD *)(a15 + 48);
    v31 = a2;
  }
  else
  {
    v39 = *(_DWORD *)(a1 + 48);
    v132 = a1;
  }
  *a31 = (v39 & 0x1000000) != 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    v40 = *(_DWORD *)(a1 + 52);
    v127 = 0LL;
    if ( (v40 & 0x2000) == 0 || (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
      goto LABEL_7;
    OriginalRedirectRecordInList = *(_DWORD **)(a1 + 448);
    goto LABEL_154;
  }
  v100 = *(_QWORD *)(a1 + 448);
  if ( !v100 )
  {
    v82 = 0;
    *a28 = 4097;
    v80 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepReauthorizeOutboundConnection", -1073741790);
    *(_QWORD *)&v125 = a17;
    v83 = 0;
    goto LABEL_83;
  }
  OriginalRedirectRecordInList = (_DWORD *)AleFindOriginalRedirectRecordInList(v100);
  v127 = OriginalRedirectRecordInList;
  v117 = KfdAleAcquireEndpointContextFromFlow(*((_QWORD *)OriginalRedirectRecordInList + 63));
  v133 = v117;
  v36 = v117;
  if ( v117 )
  {
    OriginalRedirectRecordInList = *(_DWORD **)(v117 + 448);
LABEL_154:
    v127 = OriginalRedirectRecordInList;
  }
LABEL_7:
  v124 = (*(_DWORD *)(a1 + 52) & 0x2000) != 0
      && (*(_DWORD *)(a1 + 52) & 0x10000) == 0
      && (*(_DWORD *)(a1 + 48) & 0x1000000) == 0
      && OriginalRedirectRecordInList;
  v123 = (*(_DWORD *)(a1 + 52) & 0x10000) != 0
      && (*(_DWORD *)(a1 + 48) & 0x1000000) == 0
      && v36
      && OriginalRedirectRecordInList;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v42 = 0;
  }
  else
  {
    v42 = 1;
    v148 = WfpRaiseIrqlToDispatchLevel();
    v122 = 1;
  }
  LODWORD(v41) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = 9 * v41;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v43 + 32) )
  {
    v34 = (char *)*((_QWORD *)gPerProcessorContext + v43 + 3);
    OriginalRedirectRecordInList = (_DWORD *)*((_QWORD *)gPerProcessorContext + v43 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v43 + 32) = 1;
    goto LABEL_15;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v125) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v129) )
    {
      v34 = (char *)v125;
      OriginalRedirectRecordInList = v129;
LABEL_15:
      memset(v34, 0, 0x2A0uLL);
      memset(OriginalRedirectRecordInList, 0, 0x2A8uLL);
      v44 = OriginalRedirectRecordInList + 156;
      *((_QWORD *)OriginalRedirectRecordInList + 79) = OriginalRedirectRecordInList + 156;
      *((_QWORD *)OriginalRedirectRecordInList + 78) = OriginalRedirectRecordInList + 156;
      LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
      v45 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * (_QWORD)v44 + 5);
      memset(v45, 0, 0x158uLL);
      v46 = v123;
      v45[9] = v134;
      v47 = *(_QWORD *)(a1 + 480);
      v48 = a17;
      LOWORD(v145) = v31;
      *((_QWORD *)&v145 + 1) = v34;
      if ( !a17 )
        v48 = (__int64)v45;
      *(_QWORD *)&v125 = v48;
      DWORD1(v145) = *a3;
      v138 = *(_QWORD *)(v47 + 16);
      LODWORD(v137) = *(unsigned __int16 *)(v47 + 10);
      *(_DWORD *)&v34[16 * a3[1]] = 12;
      *(_QWORD *)&v34[16 * a3[1] + 8] = &v137;
      if ( v123 )
      {
        v104 = v133;
        v131 = *(_QWORD *)(v133 + 488) + 224LL;
        LODWORD(v130) = *(_DWORD *)(*(_QWORD *)(v133 + 488) + 72LL);
        v105 = *(_QWORD *)(v133 + 488);
        v106 = *(_QWORD *)(v105 + 144);
        v50 = *(void **)(v105 + 280);
        if ( v106 )
        {
          v80 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v106 + 8) + 32LL), &v128);
          if ( v80 )
          {
            v82 = 1;
            goto LABEL_82;
          }
          v46 = v123;
          v104 = v133;
        }
        v107 = *(_QWORD *)(v104 + 728);
        if ( v107 )
          v126 = v107 + 104;
        else
          v126 = 0LL;
        v108 = *(_QWORD *)(v104 + 728);
        v109 = -1LL;
        if ( v108 )
        {
          do
            v38 = *(_WORD *)(v108 + 2 * v109++ + 106) == 0;
          while ( !v38 );
          DWORD2(v125) = 2 * v109 + 2;
        }
        else
        {
          DWORD2(v125) = 0;
        }
        v53 = *(_QWORD *)(v104 + 488);
        v121 = *(_BYTE *)(v53 + 152);
        v129 = *(_DWORD **)(v53 + 176);
      }
      else
      {
        v49 = *(_QWORD *)(a1 + 488);
        v131 = v49 + 224;
        LODWORD(v130) = *(_DWORD *)(v49 + 72);
        v50 = *(void **)(v49 + 280);
        v51 = *(_QWORD *)(v49 + 144);
        if ( v51 )
        {
          v80 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), &v128);
          if ( v80 )
            goto LABEL_114;
          v46 = v123;
        }
        v52 = *(_QWORD *)(a1 + 728);
        if ( v52 )
        {
          v101 = v52 + 104;
          v52 = -1LL;
          v126 = v101;
          do
            v38 = *(_WORD *)(v101 + 2 * v52++ + 2) == 0;
          while ( !v38 );
          LODWORD(v52) = 2 * v52 + 2;
        }
        else
        {
          v126 = 0LL;
        }
        DWORD2(v125) = v52;
        v53 = *(_QWORD *)(a1 + 488);
        v121 = *(_BYTE *)(v53 + 152);
        v129 = *(_DWORD **)(v53 + 176);
      }
      v54 = *(_OWORD *)(v53 + 208);
      v55 = v124;
      v56 = *(_OWORD *)(v53 + 192);
      v57 = *(_OWORD *)(v53 + 160);
      v58 = &gAleNullSid;
      if ( v50 )
        v58 = v50;
      *(_DWORD *)&v34[16 * a3[39]] = 12;
      *(_QWORD *)&v34[16 * a3[39] + 8] = (char *)&v125 + 8;
      *(_DWORD *)&v34[16 * a3[2]] = 16;
      *(_QWORD *)&v34[16 * a3[2] + 8] = &v130;
      *(_DWORD *)&v34[16 * a3[37]] = 13;
      *(_QWORD *)&v34[16 * a3[37] + 8] = v58;
      *(_DWORD *)&v34[16 * a3[41]] = 16;
      *(_QWORD *)&v34[16 * a3[41] + 8] = &v130;
      *(_DWORD *)&v34[16 * a3[38]] = 12;
      *(_QWORD *)&v34[16 * a3[38] + 8] = &v128;
      *(_OWORD *)&v34[16 * a3[3]] = *a7;
      if ( v124 || v46 )
      {
        v89 = *a31;
        *a31 = INETADDR_ISLOOPBACK(v127 + 18);
        v80 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation((_DWORD)a3, v90, v91, (_DWORD)a11, (__int64)v34);
        if ( v80 )
        {
LABEL_114:
          v82 = 1;
          goto LABEL_82;
        }
        v46 = v123;
        v55 = v124;
        LODWORD(v127) = v89;
      }
      else
      {
        v59 = 2LL * a3[7];
        LODWORD(v127) = 0;
        *(_OWORD *)&v34[8 * v59] = *a11;
        *(_DWORD *)&v34[16 * a3[8]] = 2;
        *(_WORD *)&v34[16 * a3[8] + 8] = __ROR2__(a12, 8);
      }
      v60 = 0;
      v61 = v132;
      *(_DWORD *)&v34[16 * a3[6]] = 1;
      v34[16 * a3[6] + 8] = a5;
      if ( *(_QWORD *)(v61 + 256) )
      {
        *(_DWORD *)&v34[16 * a3[33]] = 12;
        *(_QWORD *)&v34[16 * a3[33] + 8] = *(_QWORD *)(*(_QWORD *)(v61 + 256) + 64LL);
        v60 = *(unsigned __int8 *)(*(_QWORD *)(v61 + 256) + 2LL);
      }
      if ( *(_QWORD *)(v61 + 248) )
      {
        WfpAleQueryPeerTokenInformation(v61, &v136, &v135);
        if ( v135 )
        {
          v140 = v135 + 224;
          LODWORD(v139) = *(_DWORD *)(v135 + 72);
          *(_DWORD *)&v34[16 * a3[9]] = 16;
          *(_QWORD *)&v34[16 * a3[9] + 8] = &v139;
        }
        v61 = v132;
        v46 = v123;
        v55 = v124;
        if ( v136 )
        {
          v142 = v136 + 224;
          LODWORD(v141) = *(_DWORD *)(v136 + 72);
          *(_DWORD *)&v34[16 * a3[10]] = 16;
          *(_QWORD *)&v34[16 * a3[10] + 8] = &v141;
        }
      }
      v62 = 0;
      *(_DWORD *)&v34[16 * a3[16]] = 3;
      v63 = a1;
      if ( a15 )
        v63 = a15;
      if ( v63 != -168 )
      {
        v64 = a15;
        v65 = a15;
        if ( !a15 )
          v64 = a1;
        v66 = *(_DWORD *)(v64 + 200) & 1;
        if ( !a15 )
          v65 = a1;
        v62 = 2 * v66;
        v67 = (2 * v66) | 0x10000;
        if ( (*(_DWORD *)(v65 + 200) & 0x800) != 0 )
          v62 = v67;
      }
      v68 = 20;
      v69 = v62 | 1;
      if ( !*a31 )
        v69 = v62;
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v68 = 4;
      if ( v60 )
      {
        v68 = 16404;
        if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
          v68 = 16388;
      }
      v70 = v68 | v69;
      v71 = v70 | 0x100000;
      v72 = *(_DWORD *)(v61 + 52);
      if ( (v72 & 0x2000) == 0 )
        v71 = v70;
      v73 = v71 | 0x200000;
      if ( (v72 & 0x10000) == 0 )
        v73 = v71;
      *(_DWORD *)&v34[16 * a3[16] + 8] = v73;
      if ( v55 || v46 )
        *(_DWORD *)&v34[16 * a3[16] + 8] |= 0x2000000u;
      if ( a4 == 2 )
      {
        if ( a5 != 1 )
        {
LABEL_52:
          *(_DWORD *)&v34[16 * a3[5]] = 2;
          *(_WORD *)&v34[16 * a3[5] + 8] = __ROR2__(a8, 8);
          *(_DWORD *)&v34[16 * a3[34]] = 0;
          goto LABEL_53;
        }
      }
      else if ( a4 != 23 || a5 != 58 )
      {
        goto LABEL_52;
      }
      *(_DWORD *)&v34[16 * a3[5]] = 2;
      *(_WORD *)&v34[16 * a3[5] + 8] = *(unsigned __int8 *)(a13 + 4);
      *(_DWORD *)&v34[16 * a3[8]] = 2;
      *(_WORD *)&v34[16 * a3[8] + 8] = *(unsigned __int8 *)(a13 + 5);
      *(_DWORD *)&v34[16 * a3[34]] = 2;
      *(_WORD *)&v34[16 * a3[34] + 8] = *(unsigned __int8 *)(a15 + 570);
      v88 = *(unsigned __int8 *)(a13 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v88 > 0x12u || (v103 = 418049, !_bittest(&v103, v88)) )
        {
LABEL_53:
          *(_DWORD *)&v34[16 * a3[4]] = 1;
          v34[16 * a3[4] + 8] = a9;
          *(_DWORD *)&v34[16 * a3[12]] = 4;
          *(_QWORD *)&v34[16 * a3[12] + 8] = a10 + 2;
          *(_DWORD *)&v34[16 * a3[13]] = 3;
          *(_DWORD *)&v34[16 * a3[13] + 8] = a10[6][3];
          *(_DWORD *)&v34[16 * a3[14]] = 3;
          *(_DWORD *)&v34[16 * a3[14] + 8] = a10[6][4];
          *(_DWORD *)&v34[16 * a3[19]] = 3;
          *(_DWORD *)&v34[16 * a3[19] + 8] = *((_DWORD *)a10 + 2);
          v74 = *(_DWORD *)(v61 + 332);
          *a29 = v74;
          if ( a23 == 1 )
          {
            v76 = 0LL;
            v75 = a20;
          }
          else
          {
            v75 = 0;
            v76 = a20;
            if ( a23 )
              v76 = 0LL;
          }
          AlepFillEdgeInterfaceRelatedFields(v76, (_DWORD)a3, v75, a25, v76, a6, a24, a21, a21, v74, a22, (__int64)v34);
          if ( *(_DWORD *)&v34[16 * a3[31]] )
            *a30 = *(_DWORD *)&v34[16 * a3[31] + 8];
          if ( a20 )
          {
            *(_DWORD *)&v34[16 * a3[35]] = 4;
            *(_QWORD *)&v34[16 * a3[35] + 8] = a20 + 80;
          }
          else
          {
            *(_DWORD *)&v34[16 * a3[35]] = 0;
          }
          *(_DWORD *)&v34[16 * a3[40]] = 3;
          *(_DWORD *)&v34[16 * a3[40] + 8] = **a10;
          if ( *(_DWORD *)(a1 + 680) == 1 )
            OriginalRedirectRecordInList[1] |= 0x80000u;
          *OriginalRedirectRecordInList |= 0x80u;
          *((_QWORD *)OriginalRedirectRecordInList + 1) = &v146;
          *OriginalRedirectRecordInList |= 0x20u;
          *((_QWORD *)OriginalRedirectRecordInList + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
          *OriginalRedirectRecordInList |= 0x800u;
          OriginalRedirectRecordInList[20] = **a10;
          *OriginalRedirectRecordInList |= 4u;
          OriginalRedirectRecordInList[10] = a18;
          *OriginalRedirectRecordInList |= 0x400u;
          OriginalRedirectRecordInList[11] = a19;
          v77 = *(_QWORD *)(a1 + 480);
          v144 = *(_QWORD *)(v77 + 16);
          LODWORD(v143) = *(unsigned __int16 *)(v77 + 10);
          *OriginalRedirectRecordInList |= 8u;
          *((_QWORD *)OriginalRedirectRecordInList + 6) = &v143;
          *OriginalRedirectRecordInList |= 0x10u;
          *((_QWORD *)OriginalRedirectRecordInList + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
          *OriginalRedirectRecordInList |= 2u;
          *((_QWORD *)OriginalRedirectRecordInList + 4) = a14;
          *OriginalRedirectRecordInList |= 0x4000u;
          *((_QWORD *)OriginalRedirectRecordInList + 13) = v125;
          *OriginalRedirectRecordInList |= 0x40000u;
          OriginalRedirectRecordInList[35] = a23;
          if ( a27 )
          {
            *OriginalRedirectRecordInList |= 0x20000000u;
            *((_QWORD *)OriginalRedirectRecordInList + 26) = a27 + 72;
            if ( *(_DWORD *)(a27 + 464) )
            {
              *OriginalRedirectRecordInList |= 0x10000000u;
              OriginalRedirectRecordInList[51] = *(_DWORD *)(a27 + 464);
            }
            *OriginalRedirectRecordInList |= 0x40000000u;
            *((_QWORD *)OriginalRedirectRecordInList + 27) = a27;
          }
          if ( a15 )
          {
            *(_QWORD *)&v146 = a15;
          }
          else
          {
            *(_QWORD *)&v146 = a1;
            if ( a26 )
            {
              v98 = *(_QWORD *)(a1 + 544);
              if ( v98 )
                inserted = WfpAleQueryOrInsertEndpointHandle(v98);
              else
                inserted = 0LL;
              *(_QWORD *)(a26 + 48) = inserted;
              BYTE8(v146) = 0;
LABEL_66:
              *OriginalRedirectRecordInList |= 0x8000u;
              *((_QWORD *)OriginalRedirectRecordInList + 14) = *(_QWORD *)a26;
              if ( *(_QWORD *)(a26 + 48) )
              {
                *OriginalRedirectRecordInList |= 0x4000000u;
                *((_QWORD *)OriginalRedirectRecordInList + 24) = *(_QWORD *)(a26 + 48);
              }
              if ( *(_DWORD *)(a26 + 8) )
              {
                *OriginalRedirectRecordInList |= 0x20000u;
                OriginalRedirectRecordInList[30] = *(_DWORD *)(a26 + 8);
              }
              if ( *(_QWORD *)(a26 + 16) )
              {
                *OriginalRedirectRecordInList |= 0x10000u;
                *((_QWORD *)OriginalRedirectRecordInList + 16) = *(_QWORD *)(a26 + 16);
                OriginalRedirectRecordInList[34] = *(_DWORD *)(a26 + 24);
              }
              if ( *(_QWORD *)(a26 + 32) )
              {
                *OriginalRedirectRecordInList |= 0x800000u;
                *((_QWORD *)OriginalRedirectRecordInList + 18) = *(_QWORD *)(a26 + 32);
                OriginalRedirectRecordInList[38] = *(_DWORD *)(a26 + 40);
              }
LABEL_74:
              if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
                *((_QWORD *)OriginalRedirectRecordInList + 63) = *(_QWORD *)(a1 + 352);
              *((_BYTE *)OriginalRedirectRecordInList + 592) = v121;
              v78 = v129;
              *(_OWORD *)(OriginalRedirectRecordInList + 150) = v57;
              *((_QWORD *)OriginalRedirectRecordInList + 77) = v78;
              *(_OWORD *)(OriginalRedirectRecordInList + 162) = v56;
              *(_OWORD *)(OriginalRedirectRecordInList + 166) = v54;
              v80 = WfpAleClassify(
                      (unsigned int)&v145,
                      (_DWORD)OriginalRedirectRecordInList,
                      a25,
                      a16,
                      0LL,
                      (__int64)a28);
              if ( v80 )
                goto LABEL_114;
              if ( *a28 == 4097 || !v124 && !v123 )
                goto LABEL_79;
              if ( (_DWORD)v127 )
                *(_DWORD *)&v34[16 * a3[16] + 8] |= 1u;
              *(_DWORD *)&v34[16 * a3[16] + 8] &= ~0x2000000u;
              if ( *((_QWORD *)&v128 + 1) )
              {
                WfpPoolFree((char *)&v128 + 8);
                *((_QWORD *)&v128 + 1) = 0LL;
                LODWORD(v128) = 0;
              }
              v95 = *(_QWORD *)(a1 + 488);
              v131 = v95 + 224;
              LODWORD(v130) = *(_DWORD *)(v95 + 72);
              v96 = *(void **)(v95 + 280);
              v97 = *(_QWORD *)(v95 + 144);
              v134 = (__int64)v96;
              if ( v97 )
              {
                v80 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v97 + 8) + 32LL), &v128);
                if ( v80 )
                  goto LABEL_114;
                v96 = (void *)v134;
              }
              v118 = *(_QWORD *)(a1 + 728);
              if ( v118 )
              {
                v119 = v118 + 104;
                v120 = -1LL;
                v126 = v119;
                do
                  v38 = *(_WORD *)(v119 + 2 * v120++ + 2) == 0;
                while ( !v38 );
                LODWORD(v118) = 2 * v120 + 2;
              }
              else
              {
                v126 = 0LL;
              }
              DWORD2(v125) = v118;
              v110 = *(_QWORD *)(a1 + 488);
              v111 = *(_BYTE *)(v110 + 152);
              v112 = *(_OWORD *)(v110 + 160);
              v113 = *(_QWORD *)(v110 + 176);
              v114 = *(_OWORD *)(v110 + 192);
              v115 = *(_OWORD *)(v110 + 208);
              *(_DWORD *)&v34[16 * a3[2]] = 16;
              *(_QWORD *)&v34[16 * a3[2] + 8] = &v130;
              v116 = &gAleNullSid;
              if ( v96 )
                v116 = v96;
              *(_DWORD *)&v34[16 * a3[37]] = 13;
              *(_QWORD *)&v34[16 * a3[37] + 8] = v116;
              *(_DWORD *)&v34[16 * a3[39]] = 12;
              *(_QWORD *)&v34[16 * a3[39] + 8] = (char *)&v125 + 8;
              *(_DWORD *)&v34[16 * a3[38]] = 12;
              *(_QWORD *)&v34[16 * a3[38] + 8] = &v128;
              *((_BYTE *)OriginalRedirectRecordInList + 592) = v111;
              *(_OWORD *)(OriginalRedirectRecordInList + 150) = v112;
              *((_QWORD *)OriginalRedirectRecordInList + 77) = v113;
              *(_OWORD *)(OriginalRedirectRecordInList + 162) = v114;
              *(_OWORD *)(OriginalRedirectRecordInList + 166) = v115;
              *(_OWORD *)&v34[16 * a3[7]] = *a11;
              *(_DWORD *)&v34[16 * a3[8]] = 2;
              *(_WORD *)&v34[16 * a3[8] + 8] = __ROR2__(a12, 8);
              v80 = WfpAleClassify(
                      (unsigned int)&v145,
                      (_DWORD)OriginalRedirectRecordInList,
                      a25,
                      a16,
                      0LL,
                      (__int64)a28);
              if ( v80 )
                goto LABEL_81;
LABEL_79:
              if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
                goto LABEL_81;
              v92 = *(_BYTE *)(a15 + 492);
              if ( v92 == 1 )
              {
                if ( OriginalRedirectRecordInList[84] != 3 )
                {
LABEL_81:
                  v82 = 1;
LABEL_82:
                  v83 = v148;
                  goto LABEL_83;
                }
                v93 = (unsigned int)OriginalRedirectRecordInList[86];
                v94 = a15 + 504;
              }
              else
              {
                if ( (v92 & 2) == 0 || OriginalRedirectRecordInList[88] != 3 )
                  goto LABEL_81;
                v93 = (unsigned int)OriginalRedirectRecordInList[90];
                v94 = a15 + 504;
              }
              LOBYTE(v79) = 1;
              WfpRefreshRemoteEndpointLruEntry(v94, v79, v93);
              goto LABEL_81;
            }
          }
          BYTE8(v146) = 0;
          if ( !a26 )
            goto LABEL_74;
          goto LABEL_66;
        }
      }
      else if ( (unsigned __int8)(v88 + 0x80) > 1u )
      {
        goto LABEL_53;
      }
      *OriginalRedirectRecordInList |= 0x8000000u;
      OriginalRedirectRecordInList[50] = *(_DWORD *)a13;
      goto LABEL_53;
    }
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, (void *)v125);
  }
  v83 = v148;
  OriginalRedirectRecordInList = 0LL;
  if ( v42 )
    WfpLowerIrqlFromDispatchLevel(v148);
  v80 = WfpReportSysErrorAsNtStatus(v102, (int)"WfpAlepReauthorizeOutboundConnection", -1073741670);
  *(_QWORD *)&v125 = a17;
  v82 = 0;
LABEL_83:
  LOBYTE(v81) = 5;
  v84 = WfpAlepAuthTelemetry(v125, 0LL, 0LL, v81);
  if ( *((_QWORD *)&v128 + 1) )
  {
    v84 = WfpPoolFree((char *)&v128 + 8);
    *((_QWORD *)&v128 + 1) = 0LL;
    LODWORD(v128) = 0;
  }
  if ( v133 )
    v84 = KfdAleReleaseFlowHandleForFlow(v133);
  if ( v82 )
  {
    LODWORD(v84) = HIDWORD(KeGetPcr()[1].LockArray);
    v85 = gPerProcessorContext;
    v86 = 9 * v84;
    KfdReleaseTerminatingFilters(OriginalRedirectRecordInList + 156);
    if ( v34 == *(char **)&v85[8 * v86 + 24] )
    {
      v85[8 * v86 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, OriginalRedirectRecordInList);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v34);
    }
    if ( v122 )
      WfpLowerIrqlFromDispatchLevel(v83);
  }
  if ( v80 )
    WfpReportError(v80, "WfpAlepReauthorizeOutboundConnection");
  return v80;
}
