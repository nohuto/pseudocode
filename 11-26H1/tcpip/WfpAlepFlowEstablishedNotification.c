/*
 * XREFs of WfpAlepFlowEstablishedNotification @ 0x1400E9720
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400BFA84 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleConnectCompletionNotification @ 0x1400E9450 (WfpAleConnectCompletionNotification.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x140010F50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     AleGetOriginalAppId @ 0x1400EA8E8 (AleGetOriginalAppId.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x140139D64 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x14017575C (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int16 a5,
        __int64 a6,
        _OWORD *a7,
        unsigned __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _OWORD *a12,
        unsigned __int16 a13,
        char a14,
        __int64 a15,
        __int64 a16,
        int a17,
        int a18,
        __int64 a19,
        char a20,
        _BYTE *a21,
        _BYTE *a22,
        int a23,
        _DWORD *a24)
{
  __int64 v24; // r14
  char v25; // r15
  __int64 v29; // rsi
  int v30; // eax
  int v31; // eax
  unsigned __int16 v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  void *v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r10
  __int64 v42; // rax
  __int16 v43; // dx
  __int64 v44; // r11
  __int64 v45; // r9
  __int64 v46; // rax
  _OWORD *v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  int v53; // r12d
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  bool v59; // zf
  int v60; // edx
  int v61; // ecx
  int v62; // r8d
  int v63; // edx
  int v64; // r8d
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // edx
  __int64 v68; // rcx
  signed __int64 inserted; // rax
  __int64 v70; // rcx
  signed __int64 v71; // rdi
  signed __int64 v72; // rax
  int v73; // ecx
  __int64 v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // r14
  char v78; // al
  __int64 v79; // r8
  __int64 v80; // rax
  __int64 v81; // rcx
  unsigned int v82; // esi
  int v83; // ecx
  int v84; // eax
  char IsFilterPresent; // al
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 OriginalAppId; // rax
  __int64 v89; // rcx
  int v90; // [rsp+30h] [rbp-D0h]
  bool v91; // [rsp+50h] [rbp-B0h]
  __int64 v92; // [rsp+60h] [rbp-A0h]
  __int64 v94; // [rsp+70h] [rbp-90h] BYREF
  __int64 v95; // [rsp+78h] [rbp-88h] BYREF
  __int64 v96; // [rsp+80h] [rbp-80h]
  __int128 v97; // [rsp+88h] [rbp-78h] BYREF
  __int64 v98; // [rsp+98h] [rbp-68h]
  __int64 v99; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v100; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v101; // [rsp+B0h] [rbp-50h]
  __int64 v102; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-40h]
  __int64 v104; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v105; // [rsp+D0h] [rbp-30h]
  __int64 v106; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v107; // [rsp+E0h] [rbp-20h]
  __int64 v108; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v109; // [rsp+F0h] [rbp-10h]
  __int64 v110; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v111; // [rsp+100h] [rbp+0h]
  __int16 v112[2]; // [rsp+108h] [rbp+8h] BYREF
  int v113; // [rsp+10Ch] [rbp+Ch]
  _QWORD *v114; // [rsp+110h] [rbp+10h]
  __int128 v115; // [rsp+118h] [rbp+18h] BYREF
  __int64 v116; // [rsp+128h] [rbp+28h]
  __int64 v117; // [rsp+130h] [rbp+30h]
  _BYTE *v118; // [rsp+138h] [rbp+38h]
  _DWORD *v119; // [rsp+140h] [rbp+40h]
  __int64 v120; // [rsp+148h] [rbp+48h]
  __int128 v121; // [rsp+150h] [rbp+50h]
  __int128 v122; // [rsp+160h] [rbp+60h]
  __int128 v123; // [rsp+170h] [rbp+70h]
  _QWORD v124[86]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v125[50]; // [rsp+440h] [rbp+340h] BYREF

  v24 = a16;
  v25 = 0;
  v92 = a11;
  v117 = a15;
  v29 = 0LL;
  v120 = a19;
  v101 = a21;
  v118 = a22;
  v119 = a24;
  v30 = *(_DWORD *)(a1 + 48);
  v94 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v97 = 0LL;
  if ( (v30 & 0x200) == 0 )
  {
    v29 = InitializeEndpointContextFromParentContext((unsigned __int16 *)a1);
    if ( v29 )
      goto LABEL_54;
  }
  if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v24 )
    goto LABEL_8;
  v29 = KfdAleAcquireFlowHandleForFlow(a1, v24, &v94);
  if ( v29 )
    goto LABEL_54;
  v25 = 1;
  if ( v24 )
  {
    v31 = *(_DWORD *)(v24 + 48);
    v98 = v24;
  }
  else
  {
LABEL_8:
    v31 = *(_DWORD *)(a1 + 48);
    v98 = a1;
  }
  v32 = a13;
  v91 = (v31 & 0x1000000) != 0;
  if ( a20 )
  {
    v53 = a17;
    goto LABEL_51;
  }
  LODWORD(v103) = 0;
  LODWORD(v105) = 0;
  LODWORD(v96) = 0;
  LODWORD(v107) = 0;
  LODWORD(v109) = 0;
  LODWORD(v111) = 0;
  v102 = 0LL;
  v104 = 0LL;
  v95 = 0LL;
  v106 = 0LL;
  v108 = 0LL;
  v110 = 0LL;
  v112[1] = 0;
  v115 = 0LL;
  v116 = 0LL;
  memset(v125, 0, sizeof(v125));
  memset(v124, 0, 0x2A8uLL);
  v33 = *(_QWORD *)(a1 + 488);
  v34 = *(_QWORD *)(a1 + 480);
  v124[79] = &v124[78];
  v124[78] = &v124[78];
  v112[0] = a2;
  v113 = *a3;
  v114 = v125;
  v103 = *(_QWORD *)(v34 + 16);
  LODWORD(v102) = *(unsigned __int16 *)(v34 + 10);
  v35 = 2LL * a3[1];
  LODWORD(v125[v35]) = 12;
  v125[v35 + 1] = &v102;
  v96 = v33 + 224;
  LODWORD(v95) = *(_DWORD *)(v33 + 72);
  v36 = 2LL * a3[2];
  LODWORD(v125[v36]) = 16;
  v125[v36 + 1] = &v95;
  v37 = &gAleNullSid;
  if ( *(_QWORD *)(v33 + 280) )
    v37 = *(void **)(v33 + 280);
  v38 = 2LL * a3[37];
  LODWORD(v125[v38]) = 13;
  v125[v38 + 1] = v37;
  v39 = 2LL * a3[41];
  LODWORD(v125[v39]) = 16;
  v125[v39 + 1] = &v95;
  v40 = *(_QWORD *)(v33 + 144);
  if ( !v40 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v97)) == 0 )
  {
    v41 = v98;
    v42 = 2LL * a3[38];
    v43 = *(_WORD *)(a1 + 60);
    v44 = 0LL;
    LODWORD(v125[v42]) = 12;
    v45 = v41 + 168;
    v125[v42 + 1] = &v97;
    v46 = 16LL * a3[7];
    *(_OWORD *)&v125[2 * a3[3]] = *a7;
    v47 = (_OWORD *)((char *)v125 + v46);
    LOBYTE(v46) = a14;
    *v47 = *a12;
    v48 = 2LL * a3[11];
    LODWORD(v125[v48]) = 1;
    LOBYTE(v125[v48 + 1]) = v46;
    v49 = 2LL * a3[6];
    LODWORD(v125[v49]) = 1;
    LOBYTE(v125[v49 + 1]) = a4;
    if ( v43 == 2 && a4 == 1 || v43 == 23 && a4 == 58 )
    {
      v79 = v117;
      v80 = 2LL * a3[5];
      v81 = 2LL * a3[8];
      v82 = *(unsigned __int8 *)(v117 + 4);
      LODWORD(v125[v80]) = 2;
      LOWORD(v125[v80 + 1]) = v82;
      LOWORD(v80) = *(unsigned __int8 *)(v79 + 5);
      LODWORD(v125[v81]) = 2;
      LOWORD(v125[v81 + 1]) = v80;
      if ( v43 != 2 )
      {
        if ( (unsigned __int8)(v82 + 0x80) > 1u )
          goto LABEL_16;
        goto LABEL_69;
      }
      if ( (unsigned __int8)v82 <= 0x12u )
      {
        v83 = 418049;
        if ( _bittest(&v83, v82) )
        {
LABEL_69:
          v84 = *(_DWORD *)v79;
          LODWORD(v124[0]) |= 0x8000000u;
          LODWORD(v124[25]) = v84;
        }
      }
    }
    else
    {
      v50 = 2LL * a3[5];
      LODWORD(v125[v50]) = 2;
      LOWORD(v125[v50 + 1]) = __ROR2__(a8, 8);
      v51 = 2LL * a3[8];
      LODWORD(v125[v51]) = 2;
      LOWORD(v125[v51 + 1]) = __ROR2__(v32, 8);
    }
LABEL_16:
    v52 = 2LL * a3[4];
    v53 = a17;
    v54 = 2LL * a3[13];
    v55 = *(_QWORD *)(a6 + 8);
    LODWORD(v125[v52]) = 1;
    LOBYTE(v125[v52 + 1]) = a9;
    v56 = 2LL * a3[12];
    LODWORD(v125[v56]) = 4;
    v125[v56 + 1] = &a10;
    LODWORD(v125[v54]) = 3;
    LODWORD(v125[v54 + 1]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 12LL);
    v57 = 2LL * a3[14];
    LODWORD(v125[v57]) = 3;
    v58 = 2LL * a3[15];
    LODWORD(v125[v57 + 1]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
    v59 = *(_DWORD *)(a1 + 40) == 6;
    LODWORD(v125[v58]) = 3;
    LODWORD(v125[v58 + 1]) = v53;
    if ( !v59 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v78 = *(_BYTE *)(v24 + 493);
      if ( v78 == 1 )
      {
        HIDWORD(v124[0]) |= 0x40u;
      }
      else if ( v78 == 2 )
      {
        HIDWORD(v124[0]) |= 0x80u;
      }
    }
    else
    {
      v24 = a1;
    }
    if ( *(_QWORD *)(v24 + 448)
      && (*(_DWORD *)(v24 + 52) & 0x10000) != 0
      && (OriginalAppId = AleGetOriginalAppId(*(_QWORD *)(v24 + 448)), (v44 = OriginalAppId) != 0) )
    {
      v105 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v104) = *(unsigned __int16 *)(OriginalAppId + 2);
      v89 = 2LL * a3[36];
      LODWORD(v125[v89]) = 12;
      v125[v89 + 1] = &v104;
    }
    else
    {
      LODWORD(v125[2 * a3[36]]) = 0;
    }
    v60 = 0;
    LODWORD(v125[2 * a3[16]]) = 3;
    if ( v45 )
    {
      v60 = 2 * (*(_DWORD *)(v41 + 200) & 1);
      if ( (*(_DWORD *)(v41 + 200) & 0x800) != 0 )
        v60 = (2 * (*(_DWORD *)(v41 + 200) & 1)) | 0x10000;
    }
    v61 = v60 | 1;
    if ( !v91 )
      v61 = v60;
    v62 = v61 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      v62 = v61;
    v63 = v62 | 0x200000;
    if ( !v44 )
      v63 = v62;
    v59 = *(_QWORD *)(v24 + 248) == 0LL;
    LODWORD(v125[2 * a3[16] + 1]) = v63;
    if ( !v59 )
    {
      WfpAleQueryPeerTokenInformation(v24, &v100, &v99);
      if ( v99 )
      {
        v107 = v99 + 224;
        LODWORD(v106) = *(_DWORD *)(v99 + 72);
        v86 = 2LL * a3[9];
        LODWORD(v125[v86]) = 16;
        v125[v86 + 1] = &v106;
      }
      if ( v100 )
      {
        v109 = v100 + 224;
        LODWORD(v108) = *(_DWORD *)(v100 + 72);
        v87 = 2LL * a3[10];
        LODWORD(v125[v87]) = 16;
        v125[v87 + 1] = &v108;
      }
    }
    v64 = *(_DWORD *)(a1 + 612);
    v65 = 2LL * a3[40];
    v115 = (unsigned __int64)a1;
    v124[70] = a1;
    LODWORD(v125[v65]) = 3;
    LODWORD(v125[v65 + 1]) = v64;
    v59 = *(_DWORD *)(a1 + 680) == 1;
    v116 = 0LL;
    BYTE8(v115) = 0;
    if ( v59 )
      HIDWORD(v124[0]) |= 0x80000u;
    v124[1] = &v115;
    v66 = *(_QWORD *)(a1 + 480);
    v67 = LODWORD(v124[0]) | 0x80;
    LODWORD(v124[0]) |= 0xA0u;
    v124[8] = *(_QWORD *)(v66 + 32);
    v111 = *(_QWORD *)(v66 + 16);
    LODWORD(v110) = *(unsigned __int16 *)(v66 + 10);
    v124[6] = &v110;
    LODWORD(v124[0]) = v67 | 0x38;
    v68 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    v124[4] = v94;
    v124[7] = v68;
    LODWORD(v124[35]) = a18;
    LODWORD(v124[0]) = v67 | 0x83A;
    LODWORD(v124[10]) = v64;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v70 = *(_QWORD *)(a1 + 544);
    v71 = inserted;
    if ( v70 )
      v72 = WfpAleQueryOrInsertEndpointHandle(v70);
    else
      v72 = 0LL;
    v73 = LODWORD(v124[0]) | 0x8000;
    v124[14] = v71;
    LODWORD(v124[0]) |= 0x8000u;
    if ( v72 )
    {
      v73 |= 0x4000000u;
      v124[24] = v72;
      LODWORD(v124[0]) = v73;
    }
    if ( DWORD2(v121) )
    {
      v73 |= 0x20000u;
      LODWORD(v124[15]) = DWORD2(v121);
      LODWORD(v124[0]) = v73;
    }
    if ( (_QWORD)v122 )
    {
      v73 |= 0x10000u;
      v124[16] = v122;
      LODWORD(v124[0]) = v73;
      LODWORD(v124[17]) = DWORD2(v122);
    }
    if ( (_QWORD)v123 )
    {
      v73 |= 0x800000u;
      v124[18] = v123;
      LODWORD(v124[0]) = v73;
      LODWORD(v124[19]) = DWORD2(v123);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v73 = v124[0];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v124[63] = *(_QWORD *)(a1 + 352);
    }
    if ( *(_QWORD *)(a1 + 704) )
    {
      v124[33] = *(_QWORD *)(a1 + 704);
      LODWORD(v124[0]) = v73 | 0x80000000;
    }
    v74 = *(_QWORD *)(a1 + 488);
    v124[71] = *(_QWORD *)(v74 + 136);
    v124[73] = *(_QWORD *)(a1 + 712);
    LOBYTE(v124[74]) = *(_BYTE *)(v74 + 152);
    *(_OWORD *)&v124[75] = *(_OWORD *)(v74 + 160);
    v124[77] = *(_QWORD *)(v74 + 176);
    *(_OWORD *)&v124[81] = *(_OWORD *)(v74 + 192);
    *(_OWORD *)&v124[83] = *(_OWORD *)(v74 + 208);
    if ( v118 )
      BYTE2(v124[80]) = *v118;
    else
      BYTE2(v124[80]) = 0;
    v29 = WfpAleClassify(v112, (__int64)v124, v120, 0, 0LL, v119);
    if ( !v29 )
    {
      if ( a5 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v75 = a6;
          v76 = v92;
          if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            WPP_SF_S_IPV4_d_IPV4_dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              19,
              (unsigned int)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
              **(_QWORD **)(a6 + 16),
              __ROR2__(a8, 8),
              v92,
              __ROR2__(v32, 8),
              *(_DWORD *)(a1 + 40));
          goto LABEL_52;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v75 = a6;
        v76 = v92;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          WPP_SF_S_IPV6_d_IPV6_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            20,
            (unsigned int)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(a6 + 16),
            __ROR2__(a8, 8),
            v92,
            __ROR2__(v32, 8),
            *(_DWORD *)(a1 + 40));
        goto LABEL_52;
      }
LABEL_51:
      v75 = a6;
      v76 = v92;
LABEL_52:
      if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        *v101 = 0;
      }
      else
      {
        LOBYTE(v90) = v91;
        IsFilterPresent = WfpStreamIsFilterPresent(*(unsigned __int16 *)(a1 + 60), a8, v32, v75, v76, v53, v90, &v94);
        *v101 = IsFilterPresent;
      }
    }
  }
LABEL_54:
  if ( *((_QWORD *)&v97 + 1) )
  {
    WfpPoolFree((void **)&v97 + 1);
    *((_QWORD *)&v97 + 1) = 0LL;
    LODWORD(v97) = 0;
  }
  if ( v25 )
    KfdAleReleaseFlowHandleForFlow(a1);
  if ( v29 )
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  return v29;
}
