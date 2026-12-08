/*
 * XREFs of WfpAlepAuthorizeReceive
 * Callers:
 *     WfpAleAuthorizeReceive
 * Callees:
 *     __security_check_cookie
 *     AlepFillEdgeInterfaceRelatedFields
 *     FwppGetPacketInfo
 *     IppDereferenceLocalAddress
 *     memset
 *     PplFreeToLookasideList
 *     SetEndpointLocalOnlyFiltering
 *     WfpAleClassify
 *     WfpAleDereferenceEndpoint_1
 *     WfpAleDereferencePeerInformation
 *     WfpAleInitializeAleEpoch
 *     WfpAleInitializeWaitRef_1
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReferenceEndpointNoLock_0
 *     WfpAleReleasePeerInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpLowerIrqlFromDispatchLevel
 *     WfpPoolFree
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF__IPV4_d_IPV4_dd
 *     WPP_SF__IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _OWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _OWORD *a13,
        __int16 a14,
        __int64 a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        _QWORD *a33,
        __int64 a34,
        int *a35,
        _DWORD *a36)
{
  NET_BUFFER_LIST *v38; // r14
  int **v39; // r12
  __int64 v40; // rbx
  void *v41; // rsi
  char *PacketInfo; // rax
  char *v43; // rdi
  __int64 v44; // rcx
  __int64 v45; // rcx
  _DWORD *v46; // rdi
  void *v47; // rdx
  KSPIN_LOCK v48; // rcx
  KSPIN_LOCK v49; // rcx
  __int64 v50; // rcx
  int v51; // r8d
  _OWORD *v52; // rax
  int v53; // edx
  int v54; // ecx
  int v55; // edx
  int v56; // eax
  int v57; // ecx
  __int64 v58; // rdx
  int ProfileIdFromInterface; // eax
  __int64 v60; // rcx
  int v61; // ecx
  bool v62; // zf
  int v63; // eax
  __int64 v64; // rax
  KSPIN_LOCK v65; // rcx
  _QWORD *v66; // rcx
  char v67; // r9
  int v68; // ecx
  __int64 inserted; // r14
  char v70; // r12
  __int64 v71; // r15
  char v72; // r13
  __int64 v73; // rcx
  __int64 v74; // rax
  _BYTE *v75; // r15
  __int64 v76; // rbx
  __int64 v78; // r8
  unsigned int v79; // eax
  int v80; // ecx
  int v81; // r9d
  __int16 v82; // r11
  int v83; // r12d
  __int64 *v84; // rdx
  char v85; // al
  char v86; // r8
  __int64 v87; // rcx
  int v88; // eax
  __int64 *v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rax
  volatile signed __int32 *v92; // rcx
  __int64 v93; // rcx
  const void *v94; // rdx
  const void *v95; // rcx
  __int16 v96; // cx
  KSPIN_LOCK *v97; // rax
  __int64 v98; // rdx
  __int64 v99; // rdx
  __int64 v100; // rax
  __int64 v101; // [rsp+20h] [rbp-120h]
  _DWORD *v102; // [rsp+28h] [rbp-118h]
  __int64 v103; // [rsp+30h] [rbp-110h]
  __int64 v104; // [rsp+38h] [rbp-108h]
  char v105; // [rsp+C0h] [rbp-80h]
  char v106; // [rsp+C1h] [rbp-7Fh]
  KIRQL v107; // [rsp+C2h] [rbp-7Eh]
  __int16 v108; // [rsp+C4h] [rbp-7Ch]
  __int16 v110; // [rsp+CCh] [rbp-74h]
  __int64 v112; // [rsp+D0h] [rbp-70h] BYREF
  char v113[8]; // [rsp+D8h] [rbp-68h] BYREF
  _DWORD *v114; // [rsp+E0h] [rbp-60h] BYREF
  int v115; // [rsp+E8h] [rbp-58h]
  int v116; // [rsp+ECh] [rbp-54h] BYREF
  __int64 v117; // [rsp+F0h] [rbp-50h]
  KSPIN_LOCK *v118; // [rsp+F8h] [rbp-48h]
  __int64 v119; // [rsp+100h] [rbp-40h] BYREF
  __int64 v120; // [rsp+108h] [rbp-38h] BYREF
  __int64 v121; // [rsp+110h] [rbp-30h]
  __int64 v122; // [rsp+118h] [rbp-28h]
  __int64 v123; // [rsp+120h] [rbp-20h]
  int **v124; // [rsp+128h] [rbp-18h]
  __int64 v125; // [rsp+130h] [rbp-10h]
  __int64 v126; // [rsp+138h] [rbp-8h]
  __int64 v127; // [rsp+140h] [rbp+0h] BYREF
  KSPIN_LOCK v128; // [rsp+148h] [rbp+8h]
  __int128 v129; // [rsp+150h] [rbp+10h] BYREF
  __int64 v130; // [rsp+160h] [rbp+20h] BYREF
  __int64 v131; // [rsp+168h] [rbp+28h]
  __int64 v132; // [rsp+170h] [rbp+30h]
  __int64 v133; // [rsp+178h] [rbp+38h] BYREF
  __int64 v134; // [rsp+180h] [rbp+40h] BYREF
  __int64 v135; // [rsp+188h] [rbp+48h]
  __int64 v136; // [rsp+190h] [rbp+50h] BYREF
  __int64 v137; // [rsp+198h] [rbp+58h]
  __int64 v138; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v139; // [rsp+1A8h] [rbp+68h]
  __int128 v140; // [rsp+1B0h] [rbp+70h] BYREF
  __int128 v141; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v142; // [rsp+1D0h] [rbp+90h]
  int *v143; // [rsp+1D8h] [rbp+98h]
  _DWORD *v144; // [rsp+1E0h] [rbp+A0h]
  _BYTE Source2[80]; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v146; // [rsp+240h] [rbp+100h] BYREF

  v38 = (NET_BUFFER_LIST *)a23;
  v39 = a6;
  v40 = a25;
  v125 = a12;
  v110 = a14;
  v126 = a15;
  v106 = a17;
  v115 = a24;
  *(_QWORD *)&v146 = a32;
  v131 = a34;
  v143 = a35;
  v117 = a7;
  v144 = a36;
  v122 = (__int64)a33;
  LODWORD(v135) = 0;
  LODWORD(v128) = 0;
  LODWORD(v121) = 0;
  LODWORD(v137) = 0;
  LODWORD(v139) = 0;
  v108 = a9;
  v41 = 0LL;
  *a33 = 0LL;
  v134 = 0LL;
  v127 = 0LL;
  v120 = 0LL;
  v136 = 0LL;
  v138 = 0LL;
  v124 = a6;
  v123 = (__int64)v38;
  v118 = 0LL;
  v132 = 0LL;
  v133 = 0LL;
  v119 = 0LL;
  v116 = 0;
  v112 = 0LL;
  v129 = 0LL;
  v114 = 0LL;
  v140 = 0LL;
  v105 = 0;
  v107 = 0;
  v141 = 0LL;
  v142 = 0LL;
  v130 = 0LL;
  PacketInfo = (char *)FwppGetPacketInfo((__int64)v38);
  v43 = PacketInfo;
  if ( v38 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v43 + 184, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext((__int64)(v43 + 184), v40 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( *((_QWORD *)v43 + 40) )
    {
      v94 = **(const void ***)(v117 + 16);
      v95 = **(const void ***)(*((_QWORD *)v43 + 38) + 16LL);
      if ( a4 == 2 )
      {
        if ( RtlCompareMemory(v95, v94, 4uLL) == 4 )
        {
          goto LABEL_150;
        }
      }
      else if ( RtlCompareMemory(v95, v94, 0x10uLL) == 16 )
      {
LABEL_150:
        v96 = a9;
        if ( a9 != *((_WORD *)v43 + 156) )
        {
          v96 = *((_WORD *)v43 + 156);
        }
        v132 = *((_QWORD *)v43 + 38);
        v97 = (KSPIN_LOCK *)*((_QWORD *)v43 + 40);
        *((_QWORD *)v43 + 40) = 0LL;
        *((_QWORD *)v43 + 38) = 0LL;
        _InterlockedDecrement(&gAleASyncCount);
        v118 = v97;
        v108 = v96;
        goto LABEL_2;
      }
      v117 = *((_QWORD *)v43 + 38);
      goto LABEL_150;
    }
  }
LABEL_2:
  if ( KeGetCurrentIrql() < 2u )
  {
    v107 = WfpRaiseIrqlToDispatchLevel();
    v105 = 1;
  }
  LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
  v45 = 9 * v44;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v45 + 32) )
  {
    v41 = (void *)*((_QWORD *)gPerProcessorContext + v45 + 3);
    v46 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v45 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v45 + 32) = 1;
    goto LABEL_6;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v112) )
  {
LABEL_132:
    v72 = v105;
    v46 = 0LL;
    v70 = 0;
    if ( v105 )
    {
      WfpLowerIrqlFromDispatchLevel(v107);
    }
    v100 = WfpReportSysErrorAsNtStatus(v93, "WfpAlepAuthorizeReceive", -1073741670);
    v71 = (__int64)v118;
    inserted = v100;
    goto LABEL_51;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v114) )
  {
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, (void *)v112);
    goto LABEL_132;
  }
  v41 = (void *)v112;
  v46 = v114;
LABEL_6:
  memset(v41, 0, 0x2A0uLL);
  memset(v46, 0, 0x2A8uLL);
  *((_QWORD *)v46 + 79) = v46 + 156;
  v47 = &gAleNullSid;
  *((_QWORD *)v46 + 78) = v46 + 156;
  v48 = SpinLock[60];
  LOWORD(v140) = a2;
  DWORD1(v140) = *a3;
  *((_QWORD *)&v140 + 1) = v41;
  v135 = *(_QWORD *)(v48 + 16);
  LODWORD(v134) = *(unsigned __int16 *)(v48 + 10);
  *((_DWORD *)v41 + 4 * a3[1]) = 12;
  *((_QWORD *)v41 + 2 * a3[1] + 1) = &v134;
  v49 = SpinLock[61];
  v128 = v49 + 224;
  LODWORD(v127) = *(_DWORD *)(v49 + 72);
  *((_DWORD *)v41 + 4 * a3[2]) = 16;
  *((_QWORD *)v41 + 2 * a3[2] + 1) = &v127;
  if ( *(_QWORD *)(SpinLock[61] + 280) )
  {
    v47 = *(void **)(SpinLock[61] + 280);
  }
  *((_DWORD *)v41 + 4 * a3[37]) = 13;
  *((_QWORD *)v41 + 2 * a3[37] + 1) = v47;
  *((_DWORD *)v41 + 4 * a3[41]) = 16;
  *((_QWORD *)v41 + 2 * a3[41] + 1) = &v127;
  v50 = *(_QWORD *)(SpinLock[61] + 144);
  if ( v50 )
  {
    inserted = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), (unsigned int *)&v129);
    v70 = 1;
    if ( inserted )
    {
LABEL_49:
      v71 = (__int64)v118;
LABEL_50:
      v72 = v105;
      goto LABEL_51;
    }
    v38 = (NET_BUFFER_LIST *)v123;
    v39 = v124;
  }
  v51 = 0;
  *((_DWORD *)v41 + 4 * a3[38]) = 12;
  *((_QWORD *)v41 + 2 * a3[38] + 1) = &v129;
  v52 = a13;
  *((_OWORD *)v41 + a3[3]) = *a8;
  *((_OWORD *)v41 + a3[7]) = *v52;
  *((_DWORD *)v41 + 4 * a3[6]) = 1;
  *((_BYTE *)v41 + 16 * a3[6] + 8) = a5;
  *((_DWORD *)v41 + 4 * a3[16]) = 3;
  if ( v40 )
  {
    if ( v40 != -168 )
    {
      v51 = 2 * (*(_DWORD *)(v40 + 200) & 1);
      if ( (*(_DWORD *)(v40 + 200) & 0x800) != 0 )
      {
        v51 = (2 * (*(_DWORD *)(v40 + 200) & 1)) | 0x10000;
      }
    }
  }
  v53 = v51 | 1;
  if ( !v106 )
  {
    v53 = v51;
  }
  v54 = v53 | 0x10;
  if ( (SpinLock[6] & 0x10) == 0 )
  {
    v54 = v53;
  }
  v55 = v54 | 0x400000;
  if ( !a28 )
  {
    v55 = v54;
  }
  v56 = v55 | 0x800000;
  if ( !a29 )
  {
    v56 = v55;
  }
  v57 = v56 | 0x1000000;
  if ( !a30 )
  {
    v57 = v56;
  }
  *((_DWORD *)v41 + 4 * a3[16] + 2) = v57;
  if ( a4 == 2 )
  {
    if ( a5 == 1 )
    {
      goto LABEL_72;
    }
LABEL_25:
    *((_DWORD *)v41 + 4 * a3[5]) = 2;
    *((_WORD *)v41 + 8 * a3[5] + 4) = __ROR2__(v108, 8);
    *((_DWORD *)v41 + 4 * a3[8]) = 2;
    *((_WORD *)v41 + 8 * a3[8] + 4) = __ROR2__(v110, 8);
    goto LABEL_26;
  }
  if ( a4 != 23 || a5 != 58 )
  {
    goto LABEL_25;
  }
LABEL_72:
  v78 = v126;
  *((_DWORD *)v41 + 4 * a3[5]) = 2;
  *((_WORD *)v41 + 8 * a3[5] + 4) = *(unsigned __int8 *)(v78 + 4);
  *((_DWORD *)v41 + 4 * a3[8]) = 2;
  *((_WORD *)v41 + 8 * a3[8] + 4) = *(unsigned __int8 *)(v78 + 5);
  *((_DWORD *)v41 + 4 * a3[34]) = 2;
  *((_WORD *)v41 + 8 * a3[34] + 4) = *(unsigned __int8 *)(v78 + 4);
  v79 = *(unsigned __int8 *)(v78 + 4);
  if ( a4 == 2 )
  {
    if ( (unsigned __int8)v79 > 0x12u )
    {
      goto LABEL_26;
    }
    v80 = 418049;
    if ( !_bittest(&v80, v79) )
    {
      goto LABEL_26;
    }
    goto LABEL_75;
  }
  if ( (unsigned __int8)(v79 + 0x80) <= 1u )
  {
LABEL_75:
    *v46 |= 0x8000000u;
    v46[50] = *(_DWORD *)v78;
  }
LABEL_26:
  v58 = v117;
  *((_DWORD *)v41 + 4 * a3[4]) = 1;
  *((_BYTE *)v41 + 16 * a3[4] + 8) = a10;
  *((_DWORD *)v41 + 4 * a3[12]) = 4;
  *((_QWORD *)v41 + 2 * a3[12] + 1) = &a11;
  *((_DWORD *)v41 + 4 * a3[19]) = 3;
  *((_DWORD *)v41 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(v58 + 8) + 8LL);
  *((_DWORD *)v41 + 4 * a3[13]) = 3;
  *((_DWORD *)v41 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 48LL) + 12LL);
  *((_DWORD *)v41 + 4 * a3[14]) = 3;
  *((_DWORD *)v41 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 48LL) + 16LL);
  if ( v39 )
  {
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v39, v58, 0LL, 0LL, v38);
  }
  else
  {
    ProfileIdFromInterface = 0;
  }
  v60 = (__int64)v143;
  *v143 = ProfileIdFromInterface;
  AlepFillEdgeInterfaceRelatedFields(
    v60,
    a3,
    (__int64)v39,
    (__int64)v38,
    0LL,
    0LL,
    0LL,
    a21,
    0,
    ProfileIdFromInterface,
    0,
    (__int64)v41);
  if ( *((_DWORD *)v41 + 4 * a3[31]) )
  {
    *v144 = *((_DWORD *)v41 + 4 * a3[31] + 2);
  }
  *((_DWORD *)v41 + 4 * a3[35]) = 4;
  *((_QWORD *)v41 + 2 * a3[35] + 1) = v39 + 10;
  if ( *(_QWORD *)(v40 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v40, &v119, &v133);
    if ( v133 )
    {
      v121 = v133 + 224;
      LODWORD(v120) = *(_DWORD *)(v133 + 72);
      *((_DWORD *)v41 + 4 * a3[9]) = 16;
      *((_QWORD *)v41 + 2 * a3[9] + 1) = &v120;
    }
    if ( v119 )
    {
      v137 = v119 + 224;
      v89 = &v136;
      LODWORD(v136) = *(_DWORD *)(v119 + 72);
      *((_DWORD *)v41 + 4 * a3[10]) = 16;
      v90 = a3[10];
      goto LABEL_157;
    }
  }
  else if ( v106 && a31 )
  {
    v87 = *(_QWORD *)(a31 + 488);
    v121 = v87 + 224;
    v88 = *(_DWORD *)(v87 + 72);
    v89 = &v120;
    LODWORD(v120) = v88;
    *((_DWORD *)v41 + 4 * a3[9]) = 16;
    v90 = a3[9];
LABEL_157:
    *((_QWORD *)v41 + 2 * v90 + 1) = v89;
  }
  v61 = v115;
  *((_DWORD *)v41 + 4 * a3[18]) = 3;
  *((_DWORD *)v41 + 4 * a3[18] + 2) = v61;
  if ( (SpinLock[6] & 0x2000) != 0 )
  {
    *((_DWORD *)v41 + 4 * a3[17]) = 3;
    *((_DWORD *)v41 + 4 * a3[17] + 2) = *((_DWORD *)SpinLock + 127);
  }
  *((_DWORD *)v41 + 4 * a3[40]) = 3;
  *((_DWORD *)v41 + 4 * a3[40] + 2) = **v39;
  v62 = *((_DWORD *)SpinLock + 170) == 1;
  v142 = 0LL;
  v141 = (unsigned __int64)v40;
  if ( v62 )
  {
    v46[1] |= 0x80000u;
  }
  *v46 |= 0x80u;
  *((_QWORD *)v46 + 1) = &v141;
  *v46 |= 0x20u;
  v63 = a19;
  *((_QWORD *)v46 + 8) = *(_QWORD *)(SpinLock[60] + 32);
  *v46 |= 4u;
  v46[10] = v63;
  *v46 |= 0x400u;
  v46[11] = a20;
  *v46 |= 0x800u;
  v64 = a16;
  v46[20] = **v39;
  *v46 |= 0x4000u;
  *((_QWORD *)v46 + 13) = v64;
  v65 = SpinLock[60];
  v139 = *(_QWORD *)(v65 + 16);
  LODWORD(v138) = *(unsigned __int16 *)(v65 + 10);
  *v46 |= 8u;
  *((_QWORD *)v46 + 6) = &v138;
  *v46 |= 0x10u;
  LODWORD(v64) = a22;
  *((_QWORD *)v46 + 7) = *(_QWORD *)(SpinLock[61] + 64);
  v46[70] = v64;
  *v46 |= 0x40000u;
  v46[35] = 1;
  WfpAleInitializeAleEpoch(a2, (__int64)(SpinLock + 45));
  if ( (SpinLock[6] & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x40u);
  }
  KfdGetLayerCacheEpoch(a2, (__int64)&v116);
  *v46 |= 0x8000u;
  v66 = a27;
  *((_QWORD *)v46 + 14) = *a27;
  if ( v66[6] )
  {
    *v46 |= 0x4000000u;
    *((_QWORD *)v46 + 24) = v66[6];
  }
  if ( *((_DWORD *)v66 + 2) )
  {
    *v46 |= 0x20000u;
    v46[30] = *((_DWORD *)v66 + 2);
  }
  if ( v66[2] )
  {
    *v46 |= 0x10000u;
    *((_QWORD *)v46 + 16) = v66[2];
    v46[34] = *((_DWORD *)v66 + 6);
  }
  if ( v66[4] )
  {
    *v46 |= 0x800000u;
    *((_QWORD *)v46 + 18) = v66[4];
    v46[38] = *((_DWORD *)v66 + 10);
  }
  WfpAleInitializeWaitRef_1(v40 + 128);
  WfpAleReferenceEndpointNoLock_0(v40);
  KfdAleInitializeFlowTable(v40 + 72, 0LL);
  if ( !KfdAleAcquireFlowHandleForFlow((__int64)SpinLock, v40, (__int64)&v130) )
  {
    *v46 |= 2u;
    *((_QWORD *)v46 + 4) = v130;
    KfdAleReleaseFlowHandleForFlow((__int64)SpinLock);
  }
  v67 = a18;
  *((_BYTE *)v46 + 592) = *(_BYTE *)(SpinLock[61] + 152);
  *(_OWORD *)(v46 + 150) = *(_OWORD *)(SpinLock[61] + 160);
  *((_QWORD *)v46 + 77) = *(_QWORD *)(SpinLock[61] + 176);
  *(_OWORD *)(v46 + 162) = *(_OWORD *)(SpinLock[61] + 192);
  v102 = (_DWORD *)v146;
  *(_OWORD *)(v46 + 166) = *(_OWORD *)(SpinLock[61] + 208);
  inserted = WfpAleClassify((unsigned __int16 *)&v140, (__int64)v46, (__int64)v38, v67, v113, v102);
  v70 = 1;
  if ( inserted )
  {
    goto LABEL_49;
  }
  LOBYTE(v68) = 0;
  v81 = 0;
  LODWORD(v112) = 0;
  LODWORD(v114) = v68;
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x4000000u);
  }
  else if ( a29 )
  {
    _InterlockedOr((volatile signed __int32 *)(v40 + 48), 0x8000000u);
  }
  v82 = a4;
  if ( a4 == 2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      v83 = a5;
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        v98 = (unsigned __int16)__ROR2__(v110, 8);
        LODWORD(v104) = a5;
        LODWORD(v103) = v98;
        LODWORD(v101) = (unsigned __int16)__ROR2__(v108, 8);
        WPP_SF__IPV4_d_IPV4_dd(
          WPP_GLOBAL_Control->Logger,
          v98,
          (__int64)WPP_GLOBAL_Control,
          **(_QWORD **)(v117 + 16),
          v101,
          v125,
          v103,
          v104);
        LOBYTE(v68) = (_BYTE)v114;
        v81 = v112;
        v82 = 2;
      }
      goto LABEL_84;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    v83 = a5;
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v99 = (unsigned __int16)__ROR2__(v110, 8);
      LODWORD(v104) = a5;
      LODWORD(v103) = v99;
      LODWORD(v101) = (unsigned __int16)__ROR2__(v108, 8);
      WPP_SF__IPV6_d_IPV6_dd(
        WPP_GLOBAL_Control->Logger,
        v99,
        (__int64)WPP_GLOBAL_Control,
        **(_QWORD **)(v117 + 16),
        v101,
        v125,
        v103,
        v104);
      LOBYTE(v68) = (_BYTE)v114;
      v81 = v112;
      v82 = a4;
    }
    goto LABEL_84;
  }
  v83 = a5;
LABEL_84:
  v71 = (__int64)v118;
  if ( v118 && v118 != SpinLock )
  {
    SpinLock = v118;
  }
  if ( *(_DWORD *)(v117 + 24) == 1 )
  {
    if ( v46[84] )
    {
      v81 = v46[86];
    }
    if ( v46[80] )
    {
      v68 = (unsigned __int8)v68;
      if ( v46[82] == 1 )
      {
        v68 = 1;
      }
      LODWORD(v114) = v68;
    }
  }
  if ( (SpinLock[6] & 0x40) == 0 || *(_DWORD *)(v117 + 24) != 1 || (_BYTE)v68 )
  {
    if ( (unsigned int)(*(_DWORD *)(v117 + 24) - 3) <= 1 || (v70 = 1, (_BYTE)v68) )
    {
      LODWORD(v112) = 0;
      v146 = 0LL;
      v119 = *(_QWORD *)v126;
      if ( v82 == 2 )
      {
        v84 = &v112;
      }
      else
      {
        v84 = (__int64 *)&v146;
      }
      if ( v46[88] )
      {
        v81 = v46[90];
      }
      LODWORD(v119) = 0;
      if ( (_BYTE)v68 )
      {
        v85 = 2;
        v86 = 1;
      }
      else
      {
        v85 = 0;
        v86 = 4;
      }
      inserted = WfpAleInsertRemoteEndpoint(
                   SpinLock,
                   v82,
                   a5,
                   v124,
                   v117,
                   v108,
                   v84,
                   0,
                   v106,
                   (__int64)&v119,
                   a2,
                   v116,
                   0,
                   0LL,
                   v123,
                   v40,
                   v81,
                   v115,
                   v86,
                   v85,
                   0LL,
                   (PKSPIN_LOCK *)v122,
                   (_BYTE *)v131);
      v70 = 1;
      if ( !inserted )
      {
        if ( (*((_DWORD *)SpinLock + 12) & 0x80u) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x80u);
        }
        if ( (_BYTE)v114 )
        {
          SetEndpointLocalOnlyFiltering((__int64)SpinLock, 1);
        }
      }
    }
    goto LABEL_50;
  }
  if ( v46[84] )
  {
    v81 = v46[86];
  }
  v91 = WfpAleInsertRemoteEndpoint(
          SpinLock,
          v82,
          v83,
          v124,
          v117,
          v108,
          (_DWORD *)v125,
          v110,
          v106,
          v126,
          a2,
          v116,
          0,
          0LL,
          v123,
          v40,
          v81,
          v115,
          1,
          0,
          0LL,
          (PKSPIN_LOCK *)v122,
          (_BYTE *)v131);
  v72 = v105;
  inserted = v91;
  v70 = 1;
  if ( !v91 )
  {
    v92 = *(volatile signed __int32 **)(a26 + 16);
    *(_QWORD *)(*(_QWORD *)v122 + 288LL) = v92;
    _InterlockedIncrement(v92);
  }
LABEL_51:
  if ( *((_QWORD *)&v129 + 1) )
  {
    WfpPoolFree((void **)&v129 + 1);
    *((_QWORD *)&v129 + 1) = 0LL;
    LODWORD(v129) = 0;
  }
  if ( *(_QWORD *)(v40 + 248) )
  {
    WfpAlepFreePeerTokenInformation((void **)(v40 + 248));
  }
  v73 = *(_QWORD *)(v40 + 256);
  if ( v73 )
  {
    if ( *(_BYTE *)(v73 + 72) )
    {
      WfpAleReleasePeerInformation(v73);
    }
    else
    {
      WfpAleDereferencePeerInformation(v73);
    }
    *(_QWORD *)(v40 + 256) = 0LL;
  }
  if ( *(_QWORD *)(v40 + 96) )
  {
    KfdAleNotifyFlowDeletion(v40 + 72);
  }
  if ( v71 )
  {
    WfpAleDereferenceEndpoint_1(v71);
  }
  HIDWORD(v74) = HIDWORD(v132);
  if ( v132 )
  {
    IppDereferenceLocalAddress(v132);
  }
  if ( v70 )
  {
    LODWORD(v74) = HIDWORD(KeGetPcr()[1].LockArray);
    v75 = gPerProcessorContext;
    v76 = 9 * v74;
    KfdReleaseTerminatingFilters((__int64)(v46 + 156));
    if ( v41 == *(void **)&v75[8 * v76 + 24] )
    {
      v75[8 * v76 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v46);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v41);
    }
    if ( v72 )
    {
      WfpLowerIrqlFromDispatchLevel(v107);
    }
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAlepAuthorizeReceive");
  }
  return inserted;
}
