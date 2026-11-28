/*
 * XREFs of WfpAlepAuthorizeAccept @ 0x1400FB2C0
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x140014B00 (WfpLowerIrqlFromDispatchLevel.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x140014E18 (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     FwppGetPacketInfo @ 0x14007B0C0 (FwppGetPacketInfo.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FBEB4 (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1400FBF58 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAleDereferenceEndpoint_1 @ 0x1400FD4F4 (WfpAleDereferenceEndpoint_1.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x140139D64 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WfpAleTransferAleIpsecContext @ 0x14013A00C (WfpAleTransferAleIpsecContext.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleInitializeAleEpoch @ 0x1401565A8 (WfpAleInitializeAleEpoch.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x14017575C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeAccept(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        _DWORD **a8,
        __int64 a9,
        _OWORD *a10,
        __int16 a11,
        int a12,
        int a13,
        int **a14,
        int a15,
        char a16,
        char a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        char a21,
        char a22,
        char a23,
        __int64 a24,
        _DWORD *a25,
        int *a26,
        _DWORD *a27)
{
  char *v27; // rdi
  int **v28; // r12
  __int64 v29; // r15
  __int64 v32; // r13
  int v33; // eax
  _QWORD *PacketInfo; // rax
  _QWORD *v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _DWORD *v38; // rbx
  int v39; // r8d
  __int64 v40; // rcx
  __int64 v41; // rcx
  void *v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // ecx
  int ProfileIdFromInterface; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  signed __int64 inserted; // rax
  __int64 v59; // rcx
  signed __int64 v60; // r12
  signed __int64 v61; // rax
  int v62; // eax
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // r15
  char v67; // r12
  _BYTE *v68; // r14
  __int64 v69; // rsi
  __int64 v71; // rax
  __int64 v72; // rcx
  int v73; // eax
  __int64 *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  _DWORD *v79; // [rsp+28h] [rbp-D8h]
  char v80; // [rsp+60h] [rbp-A0h]
  KIRQL v81; // [rsp+61h] [rbp-9Fh]
  char *v83; // [rsp+68h] [rbp-98h] BYREF
  _DWORD *v84; // [rsp+70h] [rbp-90h] BYREF
  __int64 v85; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+88h] [rbp-78h]
  _DWORD *v88; // [rsp+90h] [rbp-70h]
  __int64 v89; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  __int128 v91; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v92; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-40h]
  __int64 v94; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v95; // [rsp+D0h] [rbp-30h]
  __int64 v96; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-20h]
  __int64 v98; // [rsp+E8h] [rbp-18h]
  __int64 v99; // [rsp+F0h] [rbp-10h]
  __int64 v100; // [rsp+F8h] [rbp-8h] BYREF
  char *v101; // [rsp+100h] [rbp+0h]
  __int128 v102; // [rsp+108h] [rbp+8h] BYREF
  __int128 v103; // [rsp+118h] [rbp+18h] BYREF
  __int64 v104; // [rsp+128h] [rbp+28h]
  __int64 v105; // [rsp+130h] [rbp+30h]
  int *v106; // [rsp+138h] [rbp+38h]
  _DWORD *v107; // [rsp+140h] [rbp+40h]
  void *v108; // [rsp+148h] [rbp+48h] BYREF
  __int128 v109; // [rsp+150h] [rbp+50h] BYREF
  __int128 v110; // [rsp+160h] [rbp+60h]
  __int128 v111; // [rsp+170h] [rbp+70h]
  _BYTE Source2[80]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v113; // [rsp+290h] [rbp+190h]

  v27 = 0LL;
  v28 = a14;
  v29 = a19;
  v99 = a9;
  v32 = 0LL;
  v88 = a25;
  v106 = a26;
  v107 = a27;
  LODWORD(v95) = 0;
  LODWORD(v90) = 0;
  LODWORD(v86) = 0;
  LODWORD(v101) = 0;
  LODWORD(v93) = 0;
  v94 = 0LL;
  v89 = 0LL;
  v85 = 0LL;
  v100 = 0LL;
  v92 = 0LL;
  v104 = 0LL;
  v33 = *(_DWORD *)(a1 + 56);
  v98 = a4;
  v105 = (__int64)a14;
  v97 = a19;
  v83 = 0LL;
  v84 = 0LL;
  v80 = 0;
  v81 = 0;
  v96 = 0LL;
  v87 = 0LL;
  v103 = 0LL;
  v91 = 0LL;
  v102 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  if ( (v33 & 1) != 0 )
    v87 = *(_QWORD *)(a1 + 456);
  PacketInfo = FwppGetPacketInfo(a19);
  v35 = PacketInfo;
  if ( a19 && PacketInfo && PacketInfo != MmBadPointer )
  {
    memset(Source2, 0, sizeof(Source2));
    v71 = v35[40];
    if ( v71 )
    {
      v35[40] = 0LL;
      v32 = v71;
      _InterlockedDecrement(&gAleASyncCount);
    }
    if ( RtlCompareMemory(v35 + 23, Source2, 0x50uLL) != 80 )
    {
      v78 = a1;
      if ( v32 )
        v78 = v32;
      WfpAleTransferAleIpsecContext(v35 + 23, v78 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v81 = WfpRaiseIrqlToDispatchLevel();
    v80 = 1;
  }
  LODWORD(v36) = HIDWORD(KeGetPcr()[1].LockArray);
  v37 = 9 * v36;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v37 + 32) )
  {
    v27 = (char *)*((_QWORD *)gPerProcessorContext + v37 + 3);
    v38 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v37 + 2);
    *((_BYTE *)gPerProcessorContext + 8 * v37 + 32) = 1;
    goto LABEL_8;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v83) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v84) )
    {
      v27 = v83;
      v38 = v84;
LABEL_8:
      memset(v27, 0, 0x2A0uLL);
      memset(v38, 0, 0x2A8uLL);
      *((_QWORD *)v38 + 79) = v38 + 156;
      *((_QWORD *)v38 + 78) = v38 + 156;
      v40 = *(_QWORD *)(a1 + 480);
      LOWORD(v102) = a2;
      DWORD1(v102) = *a3;
      *((_QWORD *)&v102 + 1) = v27;
      v95 = *(_QWORD *)(v40 + 16);
      LODWORD(v94) = *(unsigned __int16 *)(v40 + 10);
      *(_DWORD *)&v27[16 * a3[1]] = 12;
      *(_QWORD *)&v27[16 * a3[1] + 8] = &v94;
      v41 = *(_QWORD *)(a1 + 488);
      v90 = v41 + 224;
      LODWORD(v89) = *(_DWORD *)(v41 + 72);
      *(_DWORD *)&v27[16 * a3[2]] = 16;
      *(_QWORD *)&v27[16 * a3[2] + 8] = &v89;
      *(_DWORD *)&v27[16 * a3[41]] = 16;
      v42 = &gAleNullSid;
      *(_QWORD *)&v27[16 * a3[41] + 8] = &v89;
      v43 = a3[37];
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL) )
        v42 = *(void **)(*(_QWORD *)(a1 + 488) + 280LL);
      v108 = v42;
      *(_DWORD *)&v27[16 * v43] = 13;
      *(_QWORD *)&v27[16 * a3[37] + 8] = v42;
      v44 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
      if ( v44 )
      {
        v65 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v44 + 8) + 32LL), (unsigned int *)&v91);
        v66 = v65;
        v67 = 1;
        if ( v65 )
          goto LABEL_63;
        v29 = v97;
        v28 = (int **)v105;
      }
      *(_DWORD *)&v27[16 * a3[38]] = 12;
      *(_QWORD *)&v27[16 * a3[38] + 8] = &v91;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
      {
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v87, v39, (_DWORD)a5, (__int64)v27);
      }
      else
      {
        *(_OWORD *)&v27[16 * a3[3]] = *a5;
        *(_DWORD *)&v27[16 * a3[5]] = 2;
        *(_WORD *)&v27[16 * a3[5] + 8] = __ROR2__(a6, 8);
      }
      *(_OWORD *)&v27[16 * a3[7]] = *a10;
      v104 = 0LL;
      v45 = v32;
      if ( !v32 )
        v45 = a1;
      v103 = (unsigned __int64)v45;
      *(_DWORD *)&v27[16 * a3[6]] = 1;
      v27[16 * a3[6] + 8] = *(_BYTE *)(a1 + 40);
      v46 = 0;
      *(_DWORD *)&v27[16 * a3[16]] = 3;
      v47 = v32;
      if ( !v32 )
        v47 = a1;
      if ( v47 != -168 )
      {
        v48 = v32;
        if ( !v32 )
          v48 = a1;
        v46 = 2 * (*(_DWORD *)(v48 + 200) & 1);
        v49 = a1;
        if ( v32 )
          v49 = v32;
        if ( (*(_DWORD *)(v49 + 200) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v50 = v46 | 1;
      if ( !a16 )
        v50 = v46;
      v51 = v50 | 0x400000;
      if ( !a21 )
        v51 = v50;
      v52 = v51 | 0x800000;
      if ( !a22 )
        v52 = v51;
      v53 = v52 | 0x1000000;
      if ( !a23 )
        v53 = v52;
      *(_DWORD *)&v27[16 * a3[16] + 8] = v53;
      v113 = __ROR2__(a11, 8);
      *(_DWORD *)&v27[16 * a3[8]] = 2;
      *(_WORD *)&v27[16 * a3[8] + 8] = v113;
      *(_DWORD *)&v27[16 * a3[4]] = 1;
      v27[16 * a3[4] + 8] = a7;
      *(_DWORD *)&v27[16 * a3[12]] = 4;
      *(_QWORD *)&v27[16 * a3[12] + 8] = a8 + 2;
      *(_DWORD *)&v27[16 * a3[13]] = 3;
      *(_DWORD *)&v27[16 * a3[13] + 8] = a8[6][3];
      *(_DWORD *)&v27[16 * a3[14]] = 3;
      *(_DWORD *)&v27[16 * a3[14] + 8] = a8[6][4];
      *(_DWORD *)&v27[16 * a3[19]] = 3;
      *(_DWORD *)&v27[16 * a3[19] + 8] = *((_DWORD *)a8 + 2);
      if ( v28 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, (__int16)a8, 0LL, 0LL, v29);
      else
        ProfileIdFromInterface = 0;
      v55 = (__int64)v106;
      *v106 = ProfileIdFromInterface;
      AlepFillEdgeInterfaceRelatedFields(
        v55,
        a3,
        (__int64)v28,
        v29,
        0LL,
        0LL,
        0LL,
        a15,
        0,
        ProfileIdFromInterface,
        0,
        (__int64)v27);
      if ( *(_DWORD *)&v27[16 * a3[31]] )
        *v107 = *(_DWORD *)&v27[16 * a3[31] + 8];
      v56 = 2LL * a3[34];
      v84 = 0LL;
      v83 = 0LL;
      *(_DWORD *)&v27[8 * v56] = 0;
      *(_DWORD *)&v27[16 * a3[35]] = 4;
      *(_QWORD *)&v27[16 * a3[35] + 8] = v28 + 10;
      if ( *(_QWORD *)(a1 + 248) )
      {
        WfpAleQueryPeerTokenInformation(a1, &v83, &v84);
        if ( v84 )
        {
          v86 = v84 + 56;
          LODWORD(v85) = v84[18];
          *(_DWORD *)&v27[16 * a3[9]] = 16;
          *(_QWORD *)&v27[16 * a3[9] + 8] = &v85;
        }
        if ( !v83 )
          goto LABEL_38;
        v101 = v83 + 224;
        v74 = &v100;
        LODWORD(v100) = *((_DWORD *)v83 + 18);
        *(_DWORD *)&v27[16 * a3[10]] = 16;
        v75 = a3[10];
      }
      else
      {
        if ( !a16 || !a24 )
          goto LABEL_38;
        v72 = *(_QWORD *)(a24 + 488);
        v86 = (_DWORD *)(v72 + 224);
        v73 = *(_DWORD *)(v72 + 72);
        v74 = &v85;
        LODWORD(v85) = v73;
        *(_DWORD *)&v27[16 * a3[9]] = 16;
        v75 = a3[9];
      }
      *(_QWORD *)&v27[16 * v75 + 8] = v74;
LABEL_38:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
      {
        *(_DWORD *)&v27[16 * a3[17]] = 3;
        *(_DWORD *)&v27[16 * a3[17] + 8] = *(_DWORD *)(a1 + 508);
      }
      *(_DWORD *)&v27[16 * a3[18]] = 3;
      *(_DWORD *)&v27[16 * a3[18] + 8] = *(_DWORD *)(a1 + 296);
      *(_DWORD *)&v27[16 * a3[40]] = 3;
      *(_DWORD *)&v27[16 * a3[40] + 8] = **a8;
      if ( *(_DWORD *)(a1 + 680) == 1 )
        v38[1] |= 0x80000u;
      *v38 |= 0x80u;
      *((_QWORD *)v38 + 1) = &v103;
      *v38 |= 0x20u;
      *((_QWORD *)v38 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
      *v38 |= 4u;
      v38[10] = a12;
      *v38 |= 0x400u;
      v38[11] = a13;
      *v38 |= 0x800u;
      v38[20] = **a8;
      v57 = *(_QWORD *)(a1 + 480);
      v93 = *(_QWORD *)(v57 + 16);
      LODWORD(v92) = *(unsigned __int16 *)(v57 + 10);
      *v38 |= 8u;
      *((_QWORD *)v38 + 6) = &v92;
      *v38 |= 0x10u;
      *((_QWORD *)v38 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
      *v38 |= 0x4000u;
      *((_QWORD *)v38 + 13) = a18;
      *v38 |= 0x40000u;
      v38[35] = 1;
      WfpAleInitializeAleEpoch(a2, a1 + 360);
      inserted = WfpAleQueryOrInsertEndpointHandle(a1);
      v59 = *(_QWORD *)(a1 + 544);
      v60 = inserted;
      if ( v59 )
        v61 = WfpAleQueryOrInsertEndpointHandle(v59);
      else
        v61 = 0LL;
      *v38 |= 0x8000u;
      *((_QWORD *)v38 + 14) = v60;
      if ( v61 )
      {
        *v38 |= 0x4000000u;
        *((_QWORD *)v38 + 24) = v61;
      }
      v62 = DWORD2(v109);
      if ( DWORD2(v109) )
      {
        *v38 |= 0x20000u;
        v38[30] = v62;
      }
      v63 = v110;
      if ( (_QWORD)v110 )
      {
        *v38 |= 0x10000u;
        *((_QWORD *)v38 + 16) = v63;
        v38[34] = DWORD2(v110);
      }
      v64 = v111;
      if ( (_QWORD)v111 )
      {
        *v38 |= 0x800000u;
        *((_QWORD *)v38 + 18) = v64;
        v38[38] = DWORD2(v111);
      }
      *((_QWORD *)v38 + 34) = a20;
      if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v96) )
      {
        *v38 |= 2u;
        *((_QWORD *)v38 + 4) = v96;
        KfdAleReleaseFlowHandleForFlow(a1);
      }
      *((_BYTE *)v38 + 592) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
      *(_OWORD *)(v38 + 150) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
      *((_QWORD *)v38 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
      *(_OWORD *)(v38 + 162) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
      v79 = v88;
      *(_OWORD *)(v38 + 166) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 208LL);
      v65 = WfpAleClassify((__int16 *)&v102, (__int64)v38, v29, a17, 0LL, v79);
      v66 = v65;
      v67 = 1;
      if ( !v65 )
      {
        if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
          goto LABEL_56;
        if ( *v88 == 4097 )
          goto LABEL_56;
        v65 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                (_DWORD)a3,
                (_DWORD)v27,
                (_DWORD)v38,
                (unsigned int)&v109,
                (__int64)&v103,
                v87,
                (__int64)&v94,
                (__int64)&v89,
                (__int64)&v91,
                (__int64)&v92,
                (__int64)&v108);
        v66 = v65;
        if ( !v65 )
        {
          v77 = v97;
          *(_OWORD *)&v27[16 * a3[3]] = *a5;
          *(_DWORD *)&v27[16 * a3[5]] = 2;
          *(_WORD *)&v27[16 * a3[5] + 8] = __ROR2__(a6, 8);
          v65 = WfpAleClassify((__int16 *)&v102, (__int64)v38, v77, 0, 0LL, v88);
          v66 = v65;
          if ( !v65 )
          {
LABEL_56:
            if ( (*(_DWORD *)(a1 + 200) & 0x2000) != 0 )
              _InterlockedAnd((volatile signed __int32 *)(a1 + 200), 0xFFFFEFFF);
            if ( *(_WORD *)(a1 + 60) == 2 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV4_d_IPV4_dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14,
                  (unsigned int)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                  **(_QWORD **)(v98 + 16),
                  __ROR2__(a6, 8),
                  v99,
                  v113,
                  *(_DWORD *)(a1 + 40));
              }
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_S_IPV6_d_IPV6_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15,
                (unsigned int)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                **(_QWORD **)(v98 + 16),
                __ROR2__(a6, 8),
                v99,
                v113,
                *(_DWORD *)(a1 + 40));
            }
            v65 = *(unsigned int *)(a1 + 48);
            v67 = 1;
            if ( (v65 & 0x40) == 0 )
              _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
          }
        }
      }
      goto LABEL_63;
    }
    PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v83);
  }
  v38 = 0LL;
  v67 = 0;
  if ( v80 )
    WfpLowerIrqlFromDispatchLevel(v81);
  v65 = WfpReportSysErrorAsNtStatus(v76, (int)"WfpAlepAuthorizeAccept", -1073741670);
  v66 = v65;
LABEL_63:
  if ( *((_QWORD *)&v91 + 1) )
  {
    v65 = WfpPoolFree((void **)&v91 + 1);
    *((_QWORD *)&v91 + 1) = 0LL;
    LODWORD(v91) = 0;
  }
  if ( v32 )
    v65 = WfpAleDereferenceEndpoint_1(v32);
  if ( v67 )
  {
    LODWORD(v65) = HIDWORD(KeGetPcr()[1].LockArray);
    v68 = gPerProcessorContext;
    v69 = 9 * v65;
    KfdReleaseTerminatingFilters(v38 + 156);
    if ( v27 == *(char **)&v68[8 * v69 + 24] )
    {
      v68[8 * v69 + 32] = 0;
    }
    else
    {
      PplFreeToLookasideList((__int64)gMetadataLookasideList, v38);
      PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, v27);
    }
    if ( v80 )
      WfpLowerIrqlFromDispatchLevel(v81);
  }
  if ( v66 )
    WfpReportError(v66, "WfpAlepAuthorizeAccept");
  return v66;
}
