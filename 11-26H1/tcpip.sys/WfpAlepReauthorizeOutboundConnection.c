/*
 * XREFs of WfpAlepReauthorizeOutboundConnection
 * Callers:
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 *     AleGetTickCount
 *     AlepFillEdgeInterfaceRelatedFields
 *     INETADDR_ISLOOPBACK
 *     memset
 *     PplFreeToLookasideList
 *     WfpAleClassify
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation
 *     WfpAlepAuthTelemetry
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpPoolFree
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpRefreshRemoteEndpointLruEntry
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
        _DWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28,
        int *a29,
        _DWORD *a30,
        _BYTE *a31)
{
  __int16 v31; // r13
  char *v34; // rsi
  _DWORD *OriginalRedirectRecordInList; // rbx
  __int64 v36; // rdi
  ULONG64 TickCount; // rax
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
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // rcx
  _DWORD *v78; // rax
  __int64 v79; // rdi
  char v80; // r14
  KIRQL v81; // r12
  unsigned __int64 v82; // rax
  _BYTE *v83; // r15
  __int64 v84; // r14
  unsigned int v86; // eax
  int v87; // r13d
  __int64 v88; // rdx
  __int64 v89; // r8
  char v90; // al
  int v91; // r8d
  __int64 v92; // rcx
  __int64 v93; // rcx
  void *v94; // r8
  __int64 v95; // rcx
  __int64 v96; // rcx
  signed __int64 inserted; // rax
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  int v101; // ecx
  __int64 v102; // rdx
  __int64 v103; // rax
  __int64 v104; // rcx
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rax
  __int64 v108; // rax
  char v109; // cl
  __int128 v110; // xmm0
  __int64 v111; // rdx
  __int128 v112; // xmm1
  __int128 v113; // xmm2
  void *v114; // r9
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rcx
  char v119; // [rsp+69h] [rbp-9Fh]
  char v120; // [rsp+6Ah] [rbp-9Eh]
  BOOL v121; // [rsp+6Ch] [rbp-9Ch]
  BOOL v122; // [rsp+70h] [rbp-98h]
  __int128 v123; // [rsp+78h] [rbp-90h] BYREF
  __int64 v124; // [rsp+88h] [rbp-80h]
  _DWORD *v125; // [rsp+90h] [rbp-78h]
  __int128 v126; // [rsp+98h] [rbp-70h] BYREF
  _DWORD *v127; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v128; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v129; // [rsp+B8h] [rbp-50h]
  __int64 v130; // [rsp+C0h] [rbp-48h]
  __int64 v131; // [rsp+C8h] [rbp-40h]
  ULONG64 v132; // [rsp+D0h] [rbp-38h]
  __int64 v133; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v134; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v135; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v136; // [rsp+F0h] [rbp-18h]
  __int64 v137; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v138; // [rsp+100h] [rbp-8h]
  __int64 v139; // [rsp+108h] [rbp+0h] BYREF
  __int64 v140; // [rsp+110h] [rbp+8h]
  __int64 v141; // [rsp+118h] [rbp+10h] BYREF
  __int64 v142; // [rsp+120h] [rbp+18h]
  __int128 v143; // [rsp+128h] [rbp+20h] BYREF
  __int128 v144; // [rsp+138h] [rbp+30h] BYREF
  __int64 v145; // [rsp+148h] [rbp+40h]
  KIRQL v146; // [rsp+1C8h] [rbp+C0h]

  v31 = a2;
  v34 = 0LL;
  LODWORD(v136) = 0;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v129) = 0;
  v36 = 0LL;
  LODWORD(v142) = 0;
  LODWORD(v138) = 0;
  LODWORD(v140) = 0;
  LODWORD(v124) = 0;
  v135 = 0LL;
  v128 = 0LL;
  v141 = 0LL;
  v137 = 0LL;
  v139 = 0LL;
  v146 = 0;
  v120 = 0;
  v145 = 0LL;
  v123 = 0uLL;
  v127 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v131 = 0LL;
  v126 = 0LL;
  v143 = 0LL;
  v144 = 0LL;
  TickCount = AleGetTickCount(dword_14022C548 != 0);
  v38 = *(_DWORD *)(a1 + 40) == 6;
  v132 = TickCount;
  if ( !v38 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v130 = a15;
    v39 = *(_DWORD *)(a15 + 48);
    v31 = a2;
  }
  else
  {
    v39 = *(_DWORD *)(a1 + 48);
    v130 = a1;
  }
  *a31 = (v39 & 0x1000000) != 0;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0
    || (*(_DWORD *)(a1 + 52) & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    v40 = *(_DWORD *)(a1 + 52);
    v125 = 0LL;
    if ( (v40 & 0x2000) == 0 || (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
    {
      goto LABEL_7;
    }
    OriginalRedirectRecordInList = *(_DWORD **)(a1 + 448);
    goto LABEL_154;
  }
  v98 = *(_QWORD *)(a1 + 448);
  if ( !v98 )
  {
    v80 = 0;
    *a28 = 4097;
    v79 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepReauthorizeOutboundConnection", -1073741790);
    *(_QWORD *)&v123 = a17;
    v81 = 0;
    goto LABEL_83;
  }
  OriginalRedirectRecordInList = (_DWORD *)AleFindOriginalRedirectRecordInList(v98);
  v125 = OriginalRedirectRecordInList;
  v115 = KfdAleAcquireEndpointContextFromFlow(*((_QWORD *)OriginalRedirectRecordInList + 63));
  v131 = v115;
  v36 = v115;
  if ( v115 )
  {
    OriginalRedirectRecordInList = *(_DWORD **)(v115 + 448);
LABEL_154:
    v125 = OriginalRedirectRecordInList;
  }
LABEL_7:
  v122 = (*(_DWORD *)(a1 + 52) & 0x2000) != 0
      && (*(_DWORD *)(a1 + 52) & 0x10000) == 0
      && (*(_DWORD *)(a1 + 48) & 0x1000000) == 0
      && OriginalRedirectRecordInList;
  v121 = (*(_DWORD *)(a1 + 52) & 0x10000) != 0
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
    v146 = WfpRaiseIrqlToDispatchLevel();
    v120 = 1;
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
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v123) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v127) )
    {
      v34 = (char *)v123;
      OriginalRedirectRecordInList = v127;
LABEL_15:
      memset(v34, 0, 0x2A0uLL);
      memset(OriginalRedirectRecordInList, 0, 0x2A8uLL);
      v44 = OriginalRedirectRecordInList + 156;
      *((_QWORD *)OriginalRedirectRecordInList + 79) = OriginalRedirectRecordInList + 156;
      *((_QWORD *)OriginalRedirectRecordInList + 78) = OriginalRedirectRecordInList + 156;
      LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
      v45 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * (_QWORD)v44 + 5);
      memset(v45, 0, 0x158uLL);
      v46 = v121;
      v45[9] = v132;
      v47 = *(_QWORD *)(a1 + 480);
      v48 = a17;
      LOWORD(v143) = v31;
      *((_QWORD *)&v143 + 1) = v34;
      if ( !a17 )
      {
        v48 = (__int64)v45;
      }
      *(_QWORD *)&v123 = v48;
      DWORD1(v143) = *a3;
      v136 = *(_QWORD *)(v47 + 16);
      LODWORD(v135) = *(unsigned __int16 *)(v47 + 10);
      *(_DWORD *)&v34[16 * a3[1]] = 12;
      *(_QWORD *)&v34[16 * a3[1] + 8] = &v135;
      if ( v121 )
      {
        v102 = v131;
        v129 = *(_QWORD *)(v131 + 488) + 224LL;
        LODWORD(v128) = *(_DWORD *)(*(_QWORD *)(v131 + 488) + 72LL);
        v103 = *(_QWORD *)(v131 + 488);
        v104 = *(_QWORD *)(v103 + 144);
        v50 = *(void **)(v103 + 280);
        if ( v104 )
        {
          v79 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v104 + 8) + 32LL), (unsigned int *)&v126);
          if ( v79 )
          {
            v80 = 1;
            goto LABEL_82;
          }
          v46 = v121;
          v102 = v131;
        }
        v105 = *(_QWORD *)(v102 + 728);
        if ( v105 )
        {
          v124 = v105 + 104;
        }
        else
        {
          v124 = 0LL;
        }
        v106 = *(_QWORD *)(v102 + 728);
        v107 = -1LL;
        if ( v106 )
        {
          do
          {
            v38 = *(_WORD *)(v106 + 2 * v107++ + 106) == 0;
          }
          while ( !v38 );
          DWORD2(v123) = 2 * v107 + 2;
        }
        else
        {
          DWORD2(v123) = 0;
        }
        v53 = *(_QWORD *)(v102 + 488);
        v119 = *(_BYTE *)(v53 + 152);
        v127 = *(_DWORD **)(v53 + 176);
      }
      else
      {
        v49 = *(_QWORD *)(a1 + 488);
        v129 = v49 + 224;
        LODWORD(v128) = *(_DWORD *)(v49 + 72);
        v50 = *(void **)(v49 + 280);
        v51 = *(_QWORD *)(v49 + 144);
        if ( v51 )
        {
          v79 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 32LL), (unsigned int *)&v126);
          if ( v79 )
          {
            goto LABEL_114;
          }
          v46 = v121;
        }
        v52 = *(_QWORD *)(a1 + 728);
        if ( v52 )
        {
          v99 = v52 + 104;
          v52 = -1LL;
          v124 = v99;
          do
          {
            v38 = *(_WORD *)(v99 + 2 * v52++ + 2) == 0;
          }
          while ( !v38 );
          LODWORD(v52) = 2 * v52 + 2;
        }
        else
        {
          v124 = 0LL;
        }
        DWORD2(v123) = v52;
        v53 = *(_QWORD *)(a1 + 488);
        v119 = *(_BYTE *)(v53 + 152);
        v127 = *(_DWORD **)(v53 + 176);
      }
      v54 = *(_OWORD *)(v53 + 208);
      v55 = v122;
      v56 = *(_OWORD *)(v53 + 192);
      v57 = *(_OWORD *)(v53 + 160);
      v58 = &gAleNullSid;
      if ( v50 )
      {
        v58 = v50;
      }
      *(_DWORD *)&v34[16 * a3[39]] = 12;
      *(_QWORD *)&v34[16 * a3[39] + 8] = (char *)&v123 + 8;
      *(_DWORD *)&v34[16 * a3[2]] = 16;
      *(_QWORD *)&v34[16 * a3[2] + 8] = &v128;
      *(_DWORD *)&v34[16 * a3[37]] = 13;
      *(_QWORD *)&v34[16 * a3[37] + 8] = v58;
      *(_DWORD *)&v34[16 * a3[41]] = 16;
      *(_QWORD *)&v34[16 * a3[41] + 8] = &v128;
      *(_DWORD *)&v34[16 * a3[38]] = 12;
      *(_QWORD *)&v34[16 * a3[38] + 8] = &v126;
      *(_OWORD *)&v34[16 * a3[3]] = *a7;
      if ( v122 || v46 )
      {
        v87 = (unsigned __int8)*a31;
        *a31 = INETADDR_ISLOOPBACK((const SOCKADDR *)(v125 + 18));
        v79 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation((__int64)a3, v88, v89, a11, (__int64)v34);
        if ( v79 )
        {
LABEL_114:
          v80 = 1;
          goto LABEL_82;
        }
        v46 = v121;
        v55 = v122;
        LODWORD(v125) = v87;
      }
      else
      {
        v59 = 2LL * a3[7];
        LODWORD(v125) = 0;
        *(_OWORD *)&v34[8 * v59] = *(_OWORD *)a11;
        *(_DWORD *)&v34[16 * a3[8]] = 2;
        *(_WORD *)&v34[16 * a3[8] + 8] = __ROR2__(a12, 8);
      }
      v60 = 0;
      v61 = v130;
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
        WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v61, &v134, &v133);
        if ( v133 )
        {
          v138 = v133 + 224;
          LODWORD(v137) = *(_DWORD *)(v133 + 72);
          *(_DWORD *)&v34[16 * a3[9]] = 16;
          *(_QWORD *)&v34[16 * a3[9] + 8] = &v137;
        }
        v61 = v130;
        v46 = v121;
        v55 = v122;
        if ( v134 )
        {
          v140 = v134 + 224;
          LODWORD(v139) = *(_DWORD *)(v134 + 72);
          *(_DWORD *)&v34[16 * a3[10]] = 16;
          *(_QWORD *)&v34[16 * a3[10] + 8] = &v139;
        }
      }
      v62 = 0;
      *(_DWORD *)&v34[16 * a3[16]] = 3;
      v63 = a1;
      if ( a15 )
      {
        v63 = a15;
      }
      if ( v63 != -168 )
      {
        v64 = a15;
        v65 = a15;
        if ( !a15 )
        {
          v64 = a1;
        }
        v66 = *(_DWORD *)(v64 + 200) & 1;
        if ( !a15 )
        {
          v65 = a1;
        }
        v62 = 2 * v66;
        v67 = (2 * v66) | 0x10000;
        if ( (*(_DWORD *)(v65 + 200) & 0x800) != 0 )
        {
          v62 = v67;
        }
      }
      v68 = 20;
      v69 = v62 | 1;
      if ( !*a31 )
      {
        v69 = v62;
      }
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      {
        v68 = 4;
      }
      if ( v60 )
      {
        v68 = 16404;
        if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        {
          v68 = 16388;
        }
      }
      v70 = v68 | v69;
      v71 = v70 | 0x100000;
      v72 = *(_DWORD *)(v61 + 52);
      if ( (v72 & 0x2000) == 0 )
      {
        v71 = v70;
      }
      v73 = v71 | 0x200000;
      if ( (v72 & 0x10000) == 0 )
      {
        v73 = v71;
      }
      *(_DWORD *)&v34[16 * a3[16] + 8] = v73;
      if ( v55 || v46 )
      {
        *(_DWORD *)&v34[16 * a3[16] + 8] |= 0x2000000u;
      }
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
      v86 = *(unsigned __int8 *)(a13 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v86 > 0x12u || (v101 = 418049, !_bittest(&v101, v86)) )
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
            v75 = 0LL;
            v76 = a20;
            if ( a23 )
            {
              v76 = 0LL;
            }
          }
          AlepFillEdgeInterfaceRelatedFields(v76, a3, v75, a25, v76, a6, a24, a21, a21, v74, a22, (__int64)v34);
          if ( *(_DWORD *)&v34[16 * a3[31]] )
          {
            *a30 = *(_DWORD *)&v34[16 * a3[31] + 8];
          }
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
          {
            OriginalRedirectRecordInList[1] |= 0x80000u;
          }
          *OriginalRedirectRecordInList |= 0x80u;
          *((_QWORD *)OriginalRedirectRecordInList + 1) = &v144;
          *OriginalRedirectRecordInList |= 0x20u;
          *((_QWORD *)OriginalRedirectRecordInList + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
          *OriginalRedirectRecordInList |= 0x800u;
          OriginalRedirectRecordInList[20] = **a10;
          *OriginalRedirectRecordInList |= 4u;
          OriginalRedirectRecordInList[10] = a18;
          *OriginalRedirectRecordInList |= 0x400u;
          OriginalRedirectRecordInList[11] = a19;
          v77 = *(_QWORD *)(a1 + 480);
          v142 = *(_QWORD *)(v77 + 16);
          LODWORD(v141) = *(unsigned __int16 *)(v77 + 10);
          *OriginalRedirectRecordInList |= 8u;
          *((_QWORD *)OriginalRedirectRecordInList + 6) = &v141;
          *OriginalRedirectRecordInList |= 0x10u;
          *((_QWORD *)OriginalRedirectRecordInList + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
          *OriginalRedirectRecordInList |= 2u;
          *((_QWORD *)OriginalRedirectRecordInList + 4) = a14;
          *OriginalRedirectRecordInList |= 0x4000u;
          *((_QWORD *)OriginalRedirectRecordInList + 13) = v123;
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
            *(_QWORD *)&v144 = a15;
          }
          else
          {
            *(_QWORD *)&v144 = a1;
            if ( a26 )
            {
              v96 = *(_QWORD *)(a1 + 544);
              if ( v96 )
              {
                inserted = WfpAleQueryOrInsertEndpointHandle(v96);
              }
              else
              {
                inserted = 0LL;
              }
              *(_QWORD *)(a26 + 48) = inserted;
              BYTE8(v144) = 0;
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
              {
                *((_QWORD *)OriginalRedirectRecordInList + 63) = *(_QWORD *)(a1 + 352);
              }
              *((_BYTE *)OriginalRedirectRecordInList + 592) = v119;
              v78 = v127;
              *(_OWORD *)(OriginalRedirectRecordInList + 150) = v57;
              *((_QWORD *)OriginalRedirectRecordInList + 77) = v78;
              *(_OWORD *)(OriginalRedirectRecordInList + 162) = v56;
              *(_OWORD *)(OriginalRedirectRecordInList + 166) = v54;
              v79 = WfpAleClassify((unsigned __int16 *)&v143, (__int64)OriginalRedirectRecordInList, a25, a16, 0LL, a28);
              if ( v79 )
              {
                goto LABEL_114;
              }
              if ( *a28 == 4097 || !v122 && !v121 )
              {
                goto LABEL_79;
              }
              if ( (_DWORD)v125 )
              {
                *(_DWORD *)&v34[16 * a3[16] + 8] |= 1u;
              }
              *(_DWORD *)&v34[16 * a3[16] + 8] &= ~0x2000000u;
              if ( *((_QWORD *)&v126 + 1) )
              {
                WfpPoolFree((void **)&v126 + 1);
                *((_QWORD *)&v126 + 1) = 0LL;
                LODWORD(v126) = 0;
              }
              v93 = *(_QWORD *)(a1 + 488);
              v129 = v93 + 224;
              LODWORD(v128) = *(_DWORD *)(v93 + 72);
              v94 = *(void **)(v93 + 280);
              v95 = *(_QWORD *)(v93 + 144);
              v132 = (ULONG64)v94;
              if ( v95 )
              {
                v79 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v95 + 8) + 32LL), (unsigned int *)&v126);
                if ( v79 )
                {
                  goto LABEL_114;
                }
                v94 = (void *)v132;
              }
              v116 = *(_QWORD *)(a1 + 728);
              if ( v116 )
              {
                v117 = v116 + 104;
                v118 = -1LL;
                v124 = v117;
                do
                {
                  v38 = *(_WORD *)(v117 + 2 * v118++ + 2) == 0;
                }
                while ( !v38 );
                LODWORD(v116) = 2 * v118 + 2;
              }
              else
              {
                v124 = 0LL;
              }
              DWORD2(v123) = v116;
              v108 = *(_QWORD *)(a1 + 488);
              v109 = *(_BYTE *)(v108 + 152);
              v110 = *(_OWORD *)(v108 + 160);
              v111 = *(_QWORD *)(v108 + 176);
              v112 = *(_OWORD *)(v108 + 192);
              v113 = *(_OWORD *)(v108 + 208);
              *(_DWORD *)&v34[16 * a3[2]] = 16;
              *(_QWORD *)&v34[16 * a3[2] + 8] = &v128;
              v114 = &gAleNullSid;
              if ( v94 )
              {
                v114 = v94;
              }
              *(_DWORD *)&v34[16 * a3[37]] = 13;
              *(_QWORD *)&v34[16 * a3[37] + 8] = v114;
              *(_DWORD *)&v34[16 * a3[39]] = 12;
              *(_QWORD *)&v34[16 * a3[39] + 8] = (char *)&v123 + 8;
              *(_DWORD *)&v34[16 * a3[38]] = 12;
              *(_QWORD *)&v34[16 * a3[38] + 8] = &v126;
              *((_BYTE *)OriginalRedirectRecordInList + 592) = v109;
              *(_OWORD *)(OriginalRedirectRecordInList + 150) = v110;
              *((_QWORD *)OriginalRedirectRecordInList + 77) = v111;
              *(_OWORD *)(OriginalRedirectRecordInList + 162) = v112;
              *(_OWORD *)(OriginalRedirectRecordInList + 166) = v113;
              *(_OWORD *)&v34[16 * a3[7]] = *(_OWORD *)a11;
              *(_DWORD *)&v34[16 * a3[8]] = 2;
              *(_WORD *)&v34[16 * a3[8] + 8] = __ROR2__(a12, 8);
              v79 = WfpAleClassify((unsigned __int16 *)&v143, (__int64)OriginalRedirectRecordInList, a25, a16, 0LL, a28);
              if ( v79 )
              {
                goto LABEL_81;
              }
LABEL_79:
              if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
              {
                goto LABEL_81;
              }
              v90 = *(_BYTE *)(a15 + 492);
              if ( v90 == 1 )
              {
                if ( OriginalRedirectRecordInList[84] != 3 )
                {
LABEL_81:
                  v80 = 1;
LABEL_82:
                  v81 = v146;
                  goto LABEL_83;
                }
                v91 = OriginalRedirectRecordInList[86];
                v92 = a15 + 504;
              }
              else
              {
                if ( (v90 & 2) == 0 || OriginalRedirectRecordInList[88] != 3 )
                {
                  goto LABEL_81;
                }
                v91 = OriginalRedirectRecordInList[90];
                v92 = a15 + 504;
              }
              WfpRefreshRemoteEndpointLruEntry(v92, 1, v91);
              goto LABEL_81;
            }
          }
          BYTE8(v144) = 0;
          if ( !a26 )
          {
            goto LABEL_74;
          }
          goto LABEL_66;
        }
      }
      else if ( (unsigned __int8)(v86 + 0x80) > 1u )
      {
        goto LABEL_53;
      }
      *OriginalRedirectRecordInList |= 0x8000000u;
      OriginalRedirectRecordInList[50] = *(_DWORD *)a13;
      goto LABEL_53;
    }
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, (void *)v123);
  }
  v81 = v146;
  OriginalRedirectRecordInList = 0LL;
  if ( v42 )
  {
    WfpLowerIrqlFromDispatchLevel(v146);
  }
  v79 = WfpReportSysErrorAsNtStatus(v100, "WfpAlepReauthorizeOutboundConnection", -1073741670);
  *(_QWORD *)&v123 = a17;
  v80 = 0;
LABEL_83:
  WfpAlepAuthTelemetry(v123, 0LL, 0, 5);
  if ( *((_QWORD *)&v126 + 1) )
  {
    v82 = WfpPoolFree((void **)&v126 + 1);
    *((_QWORD *)&v126 + 1) = 0LL;
    LODWORD(v126) = 0;
  }
  if ( v131 )
  {
    v82 = KfdAleReleaseFlowHandleForFlow(v131);
  }
  if ( v80 )
  {
    LODWORD(v82) = HIDWORD(KeGetPcr()[1].LockArray);
    v83 = gPerProcessorContext;
    v84 = 9 * v82;
    KfdReleaseTerminatingFilters((__int64)(OriginalRedirectRecordInList + 156));
    if ( v34 == *(char **)&v83[8 * v84 + 24] )
    {
      v83[8 * v84 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, OriginalRedirectRecordInList);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v34);
    }
    if ( v120 )
    {
      WfpLowerIrqlFromDispatchLevel(v81);
    }
  }
  if ( v79 )
  {
    WfpReportError(v79, "WfpAlepReauthorizeOutboundConnection");
  }
  return v79;
}
