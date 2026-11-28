/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1C004861C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0047A98 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1C01441E8 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C002CF40 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 *     IndicateAleSuccessAudit @ 0x1C013E014 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0141AA8 (AleGetOriginalAppId.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0143EAC (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0143FA0 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0148050 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _OWORD *a6,
        unsigned __int16 a7,
        char a8,
        char a9,
        __int64 a10,
        __int128 *a11,
        unsigned __int16 a12,
        char a13,
        __int64 a14,
        __int64 a15,
        int a16,
        int a17,
        __int64 a18,
        char a19,
        _BYTE *a20,
        __int64 a21)
{
  __int64 v22; // r12
  __int64 v24; // r14
  __int64 v27; // rdi
  bool v28; // zf
  __int64 v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  void *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int16 v37; // r8
  __int64 v38; // rax
  int v39; // r10d
  __int128 *v40; // rax
  __int128 v41; // xmm0
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int16 v46; // ax
  __int64 v47; // r9
  int v48; // r11d
  __int64 v49; // r13
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rcx
  int v57; // edx
  __int64 v58; // rax
  __int64 v59; // r8
  int v60; // ecx
  char v61; // r12
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdi
  char *v65; // rsi
  int v66; // edx
  _DWORD *v67; // rcx
  __int64 v68; // rdi
  __int64 v69; // r15
  __int64 v70; // rsi
  char *v71; // r14
  int v72; // edx
  _DWORD *v73; // rcx
  __int64 v74; // rax
  int v75; // ecx
  __int64 v76; // r14
  __int64 v77; // rsi
  __int64 v78; // rax
  int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // rsi
  char IsFilterPresent; // al
  __int64 v84; // rax
  unsigned int v85; // edx
  __int64 v86; // rcx
  int v87; // eax
  char v88; // al
  char v89; // al
  int v90; // ecx
  __int64 OriginalAppId; // rax
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rax
  int v95; // r8d
  const char *v96; // rdx
  void (__fastcall *v97)(__int64, _QWORD); // rax
  __int64 v98; // rax
  __int64 v99; // rax
  int v100; // [rsp+30h] [rbp-D0h]
  char v101; // [rsp+50h] [rbp-B0h]
  char v102; // [rsp+54h] [rbp-ACh]
  __int64 v103; // [rsp+60h] [rbp-A0h]
  _WORD v104[2]; // [rsp+68h] [rbp-98h] BYREF
  int v105; // [rsp+6Ch] [rbp-94h]
  _OWORD *v106; // [rsp+70h] [rbp-90h]
  __int64 v107; // [rsp+78h] [rbp-88h] BYREF
  __int64 v108; // [rsp+80h] [rbp-80h] BYREF
  __int64 v109; // [rsp+88h] [rbp-78h]
  __int64 v110; // [rsp+90h] [rbp-70h]
  __int64 v111; // [rsp+98h] [rbp-68h] BYREF
  __int64 v112; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v113; // [rsp+A8h] [rbp-58h]
  __int64 v114; // [rsp+B0h] [rbp-50h]
  __int64 v115; // [rsp+B8h] [rbp-48h]
  int v116; // [rsp+C0h] [rbp-40h] BYREF
  void *v117; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v118; // [rsp+D0h] [rbp-30h]
  __int64 v119; // [rsp+D8h] [rbp-28h]
  int v120; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v121; // [rsp+E8h] [rbp-18h]
  int v122; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v123; // [rsp+F8h] [rbp-8h]
  int v124; // [rsp+100h] [rbp+0h] BYREF
  __int64 v125; // [rsp+108h] [rbp+8h]
  int v126; // [rsp+110h] [rbp+10h] BYREF
  __int64 v127; // [rsp+118h] [rbp+18h]
  int v128; // [rsp+120h] [rbp+20h] BYREF
  __int64 v129; // [rsp+128h] [rbp+28h]
  int v130; // [rsp+130h] [rbp+30h] BYREF
  __int64 v131; // [rsp+138h] [rbp+38h]
  _QWORD v132[6]; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v134; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v135[74]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v136[19]; // [rsp+400h] [rbp+300h] BYREF

  v22 = a14;
  v24 = a15;
  v115 = a5;
  v103 = a10;
  v119 = a18;
  v113 = a20;
  v118 = a21;
  v27 = 0LL;
  v107 = 0LL;
  v101 = 0;
  v111 = 0LL;
  v112 = 0LL;
  memset(v132, 0, sizeof(v132));
  v116 = 0;
  v28 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  v117 = 0LL;
  if ( v28 )
  {
    v27 = InitializeEndpointContextFromParentContext(a1);
    if ( v27 )
      goto LABEL_73;
  }
  if ( (*(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0) && !v24 )
    goto LABEL_6;
  v27 = KfdAleAcquireFlowHandleForFlow(a1, v24, &v107);
  if ( v27 )
    goto LABEL_73;
  v101 = 1;
  if ( v24 )
  {
    v88 = HIBYTE(*(_DWORD *)(v24 + 32)) & 1;
    v114 = v24 + 136;
    v102 = v88;
  }
  else
  {
LABEL_6:
    v114 = a1 + 136;
    v102 = HIBYTE(*(_DWORD *)(a1 + 32)) & 1;
  }
  if ( a19 )
  {
    v61 = v102;
    v49 = v115;
    goto LABEL_69;
  }
  v108 = 0LL;
  v29 = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  memset(v136, 0, sizeof(v136));
  memset(v135, 0, sizeof(v135));
  v30 = *(_QWORD *)(a1 + 448);
  v31 = *(_QWORD *)(a1 + 440);
  v105 = *a3;
  v106 = v136;
  v104[0] = a2;
  v123 = *(_QWORD *)(v31 + 16);
  v122 = *(unsigned __int16 *)(v31 + 10);
  v32 = a3[1];
  LODWORD(v136[v32]) = 12;
  *((_QWORD *)&v136[v32] + 1) = &v122;
  v121 = v30 + 104;
  v120 = *(_DWORD *)(v30 + 48);
  v33 = a3[2];
  LODWORD(v136[v33]) = 16;
  *((_QWORD *)&v136[v33] + 1) = &v120;
  v34 = &gAleNullSid;
  if ( *(_QWORD *)(v30 + 160) )
    v34 = *(void **)(v30 + 160);
  v35 = a3[37];
  LODWORD(v136[v35]) = 13;
  *((_QWORD *)&v136[v35] + 1) = v34;
  v36 = *(_QWORD *)(v30 + 96);
  if ( v36 )
  {
    v27 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL), &v116);
    if ( v27 )
      goto LABEL_73;
    v29 = 0LL;
  }
  v37 = *(_WORD *)(a1 + 40);
  v38 = a3[38];
  v39 = 1;
  LODWORD(v136[v38]) = 12;
  *((_QWORD *)&v136[v38] + 1) = &v116;
  v40 = a11;
  v136[a3[3]] = *a6;
  v41 = *v40;
  LOBYTE(v40) = a13;
  v136[a3[7]] = v41;
  v42 = a3[11];
  LODWORD(v136[v42]) = 1;
  BYTE8(v136[v42]) = (_BYTE)v40;
  v43 = a3[6];
  LODWORD(v136[v43]) = 1;
  BYTE8(v136[v43]) = a4;
  if ( v37 == 2 && a4 == 1 || a4 == 58 && v37 == 23 )
  {
    v84 = 2LL * a3[5];
    v85 = *(unsigned __int8 *)(v22 + 4);
    v86 = a3[8];
    *((_DWORD *)v136 + 2 * v84) = 2;
    *((_WORD *)v136 + 4 * v84 + 4) = v85;
    LOWORD(v84) = *(unsigned __int8 *)(v22 + 5);
    LODWORD(v136[v86]) = 2;
    WORD4(v136[v86]) = v84;
    if ( v37 == 2 )
    {
      if ( (unsigned __int8)v85 <= 0x11u )
      {
        v90 = 155905;
        if ( _bittest(&v90, v85) )
          goto LABEL_83;
      }
    }
    else if ( (unsigned __int8)(v85 + 0x80) <= 1u )
    {
LABEL_83:
      v47 = LODWORD(v135[0]);
      v87 = *(_DWORD *)v22;
      LODWORD(v47) = LODWORD(v135[0]) | 0x8000000;
      LODWORD(v135[0]) |= 0x8000000u;
      LODWORD(v135[25]) = v87;
      goto LABEL_15;
    }
  }
  else
  {
    v44 = a3[5];
    LODWORD(v136[v44]) = 2;
    WORD4(v136[v44]) = __ROR2__(a7, 8);
    v45 = a3[8];
    v46 = __ROR2__(a12, 8);
    LODWORD(v136[v45]) = 2;
    WORD4(v136[v45]) = v46;
  }
  v47 = LODWORD(v135[0]);
LABEL_15:
  v48 = 3;
  v49 = v115;
  v50 = 2LL * a3[4];
  v51 = a3[13];
  v52 = *(_QWORD *)(v115 + 8);
  *((_DWORD *)v136 + 2 * v50) = 1;
  *((_BYTE *)v136 + 8 * v50 + 8) = a8;
  v53 = a3[12];
  LODWORD(v136[v53]) = 4;
  *((_QWORD *)&v136[v53] + 1) = &a9;
  LODWORD(v136[v51]) = 3;
  DWORD2(v136[v51]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 20LL);
  v54 = a3[14];
  LODWORD(v136[v54]) = 3;
  v55 = a3[15];
  v28 = *(_DWORD *)(a1 + 24) == 6;
  DWORD2(v136[v54]) = *(_DWORD *)(*(_QWORD *)(v52 + 40) + 24LL);
  LODWORD(v50) = a16;
  LODWORD(v136[v55]) = 3;
  DWORD2(v136[v55]) = v50;
  if ( !v28 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v89 = *(_BYTE *)(v24 + 453);
    if ( v89 == 1 )
      HIDWORD(v135[0]) |= 0x40u;
    if ( v89 == 2 )
      HIDWORD(v135[0]) |= 0x80u;
  }
  else
  {
    v24 = a1;
  }
  v56 = *(_QWORD *)(v24 + 416);
  if ( v56
    && (*(_DWORD *)(v24 + 36) & 0x10000) != 0
    && (OriginalAppId = AleGetOriginalAppId(v56, v54 * 2, v52, v47), (v29 = OriginalAppId) != 0) )
  {
    v131 = *(_QWORD *)(OriginalAppId + 8);
    v130 = *(unsigned __int16 *)(OriginalAppId + 2);
    v92 = a3[36];
    LODWORD(v136[v92]) = 12;
    *((_QWORD *)&v136[v92] + 1) = &v130;
  }
  else
  {
    LODWORD(v136[a3[36]]) = 0;
  }
  v57 = 0;
  v58 = v114;
  v59 = a3[16];
  LODWORD(v136[a3[16]]) = v48;
  if ( v58 )
  {
    v60 = *(_DWORD *)(v58 + 32);
    if ( ((unsigned __int8)v39 & (unsigned __int8)v60) != 0 )
      v57 = 2;
    if ( (v60 & 0x800) != 0 )
      v57 |= 0x10000u;
  }
  v61 = v102;
  if ( v102 )
    v57 |= v39;
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    v57 |= 0x10u;
  if ( v29 )
    v57 |= 0x200000u;
  DWORD2(v136[v59]) = v57;
  if ( *(_QWORD *)(v24 + 216) )
  {
    WfpAleQueryPeerTokenInformation(v24, &v112, &v111);
    if ( v111 )
    {
      v129 = v111 + 104;
      v128 = *(_DWORD *)(v111 + 48);
      v93 = a3[9];
      LODWORD(v136[v93]) = 16;
      *((_QWORD *)&v136[v93] + 1) = &v128;
    }
    v39 = 1;
    LODWORD(v47) = v135[0];
    if ( v112 )
    {
      v127 = v112 + 104;
      v126 = *(_DWORD *)(v112 + 48);
      v94 = a3[10];
      LODWORD(v136[v94]) = 16;
      *((_QWORD *)&v136[v94] + 1) = &v126;
    }
  }
  v108 = a1;
  v109 = 0LL;
  v110 = 0LL;
  v135[70] = a1;
  if ( *(_DWORD *)(a1 + 640) == v39 )
    HIDWORD(v135[0]) |= 0x80000u;
  v62 = *(_QWORD *)(a1 + 440);
  v135[1] = &v108;
  LODWORD(v135[0]) = v47 | 0xA0;
  v135[8] = *(_QWORD *)(v62 + 32);
  v125 = *(_QWORD *)(v62 + 16);
  v124 = *(unsigned __int16 *)(v62 + 10);
  v135[6] = &v124;
  v63 = *(_QWORD *)(a1 + 448);
  LODWORD(v135[0]) = v47 | 0xB8;
  v135[7] = *(_QWORD *)(v63 + 40);
  v135[4] = v107;
  LODWORD(v135[35]) = a17;
  LODWORD(v135[0]) = v47 | 0xBA;
  v64 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - v39));
  v65 = (char *)endpointHandleTable + v64;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v64 + 64), &LockHandle);
  v66 = 0;
  if ( *((int *)v65 + 18) >= 0 )
  {
    v67 = v65 + 128;
    do
    {
      while ( *v67 )
        ;
      ++v66;
      v67 += 16;
    }
    while ( v66 <= *((_DWORD *)v65 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v64 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v64 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v64 + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v64 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v68 = *(_QWORD *)(a1 + 504);
  v69 = *(_QWORD *)(a1 + 496);
  if ( v68 )
  {
    v70 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v71 = (char *)endpointHandleTable + v70;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v70 + 64), &v134);
    v72 = 0;
    if ( *((int *)v71 + 18) >= 0 )
    {
      v73 = v71 + 128;
      do
      {
        while ( *v73 )
          ;
        ++v72;
        v73 += 16;
      }
      while ( v72 <= *((_DWORD *)v71 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v68 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v70 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v70 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v68 + 488) = *(_QWORD *)(v68 + 496);
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v70 + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v68 + 472));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v70 + 384));
      WfpAleIncrementWaitRefEx(v68 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&v134);
    v74 = *(_QWORD *)(v68 + 496);
  }
  else
  {
    v74 = 0LL;
  }
  v75 = LODWORD(v135[0]) | 0x8000;
  v132[5] = v74;
  LODWORD(v135[0]) |= 0x8000u;
  v135[14] = v69;
  if ( v74 )
  {
    v75 |= 0x4000000u;
    v135[24] = v74;
    LODWORD(v135[0]) = v75;
  }
  if ( LODWORD(v132[0]) )
  {
    v75 |= 0x20000u;
    LODWORD(v135[15]) = v132[0];
    LODWORD(v135[0]) = v75;
  }
  if ( v132[1] )
  {
    v75 |= 0x10000u;
    v135[16] = v132[1];
    LODWORD(v135[0]) = v75;
    LODWORD(v135[17]) = v132[2];
  }
  if ( v132[3] )
  {
    v75 |= 0x800000u;
    v135[18] = v132[3];
    LODWORD(v135[0]) = v75;
    LODWORD(v135[19]) = v132[4];
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
    v135[63] = *(_QWORD *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 656) )
  {
    v135[33] = *(_QWORD *)(a1 + 656);
    LODWORD(v135[0]) = v75 | 0x80000000;
  }
  v76 = v118;
  v77 = v119;
  v27 = 0LL;
  v78 = *(_QWORD *)(a1 + 664);
  v135[71] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 88LL);
  v135[73] = v78;
  v79 = KfdClassify(v104[0], v104, v135, v119, 0LL, v118);
  if ( v79 )
  {
    v95 = v79;
    v96 = "KfdClassify";
  }
  else
  {
    v80 = v135[13];
    if ( v135[13] && *(_BYTE *)(v135[13] + 73LL) )
    {
      if ( !*(_DWORD *)(v135[13] + 8LL) )
        v80 = *(_QWORD *)(v135[13] + 328LL);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 76), 0xFFFFFFFF) == 1 )
      {
        v97 = *(void (__fastcall **)(__int64, _QWORD))(v80 + 24);
        *(_BYTE *)(v80 + 73) = 0;
        v97(v80, 0LL);
      }
      v95 = 259;
    }
    else
    {
      if ( *(_DWORD *)v76 != 4097 )
        goto LABEL_64;
      v95 = -1073741790;
    }
    v96 = "WfpAleClassify";
  }
  v98 = WfpReportSysErrorAsNtStatus(v80, (int)v96, v95);
  v27 = v98;
  if ( v98 && (_DWORD)v98 != 259 )
  {
    WfpShimIndicateDiscardGeneral(v104[0], (unsigned int)v104, (unsigned int)v135, v77, 0, v76);
    goto LABEL_65;
  }
LABEL_64:
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, 16LL) )
  {
    if ( v77 )
      v99 = *(_QWORD *)(v77 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v99 = v135[63];
    IndicateAleSuccessAudit(v104[0], (unsigned int)v104, (unsigned int)v135, *(_QWORD *)(v76 + 16), v99);
  }
LABEL_65:
  if ( v27 )
  {
    WfpReportError(v27, (int)"WfpAleClassify");
    goto LABEL_73;
  }
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v81 = v103;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19,
        (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
        **(_QWORD **)(v49 + 16),
        a7,
        v103,
        a12,
        *(_DWORD *)(a1 + 24));
      goto LABEL_70;
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v81 = v103;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      20,
      (unsigned int)&WPP_cc458512f3571265055cf711d1ee923b_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 16LL),
      **(_QWORD **)(v49 + 16),
      a7,
      v103,
      a12,
      *(_DWORD *)(a1 + 24));
    goto LABEL_70;
  }
LABEL_69:
  v81 = v103;
LABEL_70:
  if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    *v113 = 0;
  }
  else
  {
    LOBYTE(v100) = v61;
    IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 40), a7, a12, v49, v81, a16, v100, &v107);
    *v113 = IsFilterPresent;
  }
LABEL_73:
  if ( v117 )
    WfpPoolFree(&v117);
  if ( v101 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v27 )
    WfpReportError(v27, (int)"WfpAlepFlowEstablishedNotification");
  return v27;
}
