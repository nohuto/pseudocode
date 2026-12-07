/*
 * XREFs of WfpAlepFlowEstablishedNotification
 * Callers:
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleConnectCompletionNotification
 * Callees:
 *     __security_check_cookie
 *     AleGetOriginalAppId
 *     InitializeEndpointContextFromParentContext
 *     memset
 *     WfpAleClassify
 *     WfpAleMarshalFqbnValue
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpPoolFree
 *     WfpReportError
 *     WPP_SF_S_IPV4_d_IPV4_dd
 *     WPP_SF_S_IPV6_d_IPV6_dd
 */

__int64 __fastcall WfpAlepFlowEstablishedNotification(
        __int64 a1,
        unsigned __int16 a2,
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
  __int64 v90; // [rsp+28h] [rbp-D8h]
  __int64 v91; // [rsp+30h] [rbp-D0h]
  bool v92; // [rsp+50h] [rbp-B0h]
  __int64 v93; // [rsp+60h] [rbp-A0h]
  __int64 v95; // [rsp+70h] [rbp-90h] BYREF
  __int64 v96; // [rsp+78h] [rbp-88h] BYREF
  __int64 v97; // [rsp+80h] [rbp-80h]
  __int128 v98; // [rsp+88h] [rbp-78h] BYREF
  __int64 v99; // [rsp+98h] [rbp-68h]
  __int64 v100; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v101; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE *v102; // [rsp+B0h] [rbp-50h]
  __int64 v103; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-40h]
  __int64 v105; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v106; // [rsp+D0h] [rbp-30h]
  __int64 v107; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-20h]
  __int64 v109; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v110; // [rsp+F0h] [rbp-10h]
  __int64 v111; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v112; // [rsp+100h] [rbp+0h]
  unsigned __int16 v113[2]; // [rsp+108h] [rbp+8h] BYREF
  int v114; // [rsp+10Ch] [rbp+Ch]
  _QWORD *v115; // [rsp+110h] [rbp+10h]
  __int128 v116; // [rsp+118h] [rbp+18h] BYREF
  __int64 v117; // [rsp+128h] [rbp+28h]
  __int64 v118; // [rsp+130h] [rbp+30h]
  _BYTE *v119; // [rsp+138h] [rbp+38h]
  _DWORD *v120; // [rsp+140h] [rbp+40h]
  __int64 v121; // [rsp+148h] [rbp+48h]
  __int128 v122; // [rsp+150h] [rbp+50h]
  __int128 v123; // [rsp+160h] [rbp+60h]
  __int128 v124; // [rsp+170h] [rbp+70h]
  _QWORD v125[86]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v126[50]; // [rsp+440h] [rbp+340h] BYREF

  v24 = a16;
  v25 = 0;
  v93 = a11;
  v118 = a15;
  v29 = 0LL;
  v121 = a19;
  v102 = a21;
  v119 = a22;
  v120 = a24;
  v30 = *(_DWORD *)(a1 + 48);
  v95 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v98 = 0LL;
  if ( (v30 & 0x200) == 0 )
  {
    v29 = InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a1);
    if ( v29 )
    {
      goto LABEL_54;
    }
  }
  if ( (*(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0) && !v24 )
  {
    goto LABEL_8;
  }
  v29 = KfdAleAcquireFlowHandleForFlow(a1, v24, (__int64)&v95);
  if ( v29 )
  {
    goto LABEL_54;
  }
  v25 = 1;
  if ( v24 )
  {
    v31 = *(_DWORD *)(v24 + 48);
    v99 = v24;
  }
  else
  {
LABEL_8:
    v31 = *(_DWORD *)(a1 + 48);
    v99 = a1;
  }
  v32 = a13;
  v92 = (v31 & 0x1000000) != 0;
  if ( a20 )
  {
    v53 = a17;
    goto LABEL_51;
  }
  LODWORD(v104) = 0;
  LODWORD(v106) = 0;
  LODWORD(v97) = 0;
  LODWORD(v108) = 0;
  LODWORD(v110) = 0;
  LODWORD(v112) = 0;
  v103 = 0LL;
  v105 = 0LL;
  v96 = 0LL;
  v107 = 0LL;
  v109 = 0LL;
  v111 = 0LL;
  v113[1] = 0;
  v116 = 0LL;
  v117 = 0LL;
  memset(v126, 0, sizeof(v126));
  memset(v125, 0, 0x2A8uLL);
  v33 = *(_QWORD *)(a1 + 488);
  v34 = *(_QWORD *)(a1 + 480);
  v125[79] = &v125[78];
  v125[78] = &v125[78];
  v113[0] = a2;
  v114 = *a3;
  v115 = v126;
  v104 = *(_QWORD *)(v34 + 16);
  LODWORD(v103) = *(unsigned __int16 *)(v34 + 10);
  v35 = 2LL * a3[1];
  LODWORD(v126[v35]) = 12;
  v126[v35 + 1] = &v103;
  v97 = v33 + 224;
  LODWORD(v96) = *(_DWORD *)(v33 + 72);
  v36 = 2LL * a3[2];
  LODWORD(v126[v36]) = 16;
  v126[v36 + 1] = &v96;
  v37 = &gAleNullSid;
  if ( *(_QWORD *)(v33 + 280) )
  {
    v37 = *(void **)(v33 + 280);
  }
  v38 = 2LL * a3[37];
  LODWORD(v126[v38]) = 13;
  v126[v38 + 1] = v37;
  v39 = 2LL * a3[41];
  LODWORD(v126[v39]) = 16;
  v126[v39 + 1] = &v96;
  v40 = *(_QWORD *)(v33 + 144);
  if ( !v40 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), (unsigned int *)&v98)) == 0 )
  {
    v41 = v99;
    v42 = 2LL * a3[38];
    v43 = *(_WORD *)(a1 + 60);
    v44 = 0LL;
    LODWORD(v126[v42]) = 12;
    v45 = v41 + 168;
    v126[v42 + 1] = &v98;
    v46 = 16LL * a3[7];
    *(_OWORD *)&v126[2 * a3[3]] = *a7;
    v47 = (_OWORD *)((char *)v126 + v46);
    LOBYTE(v46) = a14;
    *v47 = *a12;
    v48 = 2LL * a3[11];
    LODWORD(v126[v48]) = 1;
    LOBYTE(v126[v48 + 1]) = v46;
    v49 = 2LL * a3[6];
    LODWORD(v126[v49]) = 1;
    LOBYTE(v126[v49 + 1]) = a4;
    if ( v43 == 2 && a4 == 1 || v43 == 23 && a4 == 58 )
    {
      v79 = v118;
      v80 = 2LL * a3[5];
      v81 = 2LL * a3[8];
      v82 = *(unsigned __int8 *)(v118 + 4);
      LODWORD(v126[v80]) = 2;
      LOWORD(v126[v80 + 1]) = v82;
      LOWORD(v80) = *(unsigned __int8 *)(v79 + 5);
      LODWORD(v126[v81]) = 2;
      LOWORD(v126[v81 + 1]) = v80;
      if ( v43 != 2 )
      {
        if ( (unsigned __int8)(v82 + 0x80) > 1u )
        {
          goto LABEL_16;
        }
        goto LABEL_69;
      }
      if ( (unsigned __int8)v82 <= 0x12u )
      {
        v83 = 418049;
        if ( _bittest(&v83, v82) )
        {
LABEL_69:
          v84 = *(_DWORD *)v79;
          LODWORD(v125[0]) |= 0x8000000u;
          LODWORD(v125[25]) = v84;
        }
      }
    }
    else
    {
      v50 = 2LL * a3[5];
      LODWORD(v126[v50]) = 2;
      LOWORD(v126[v50 + 1]) = __ROR2__(a8, 8);
      v51 = 2LL * a3[8];
      LODWORD(v126[v51]) = 2;
      LOWORD(v126[v51 + 1]) = __ROR2__(v32, 8);
    }
LABEL_16:
    v52 = 2LL * a3[4];
    v53 = a17;
    v54 = 2LL * a3[13];
    v55 = *(_QWORD *)(a6 + 8);
    LODWORD(v126[v52]) = 1;
    LOBYTE(v126[v52 + 1]) = a9;
    v56 = 2LL * a3[12];
    LODWORD(v126[v56]) = 4;
    v126[v56 + 1] = &a10;
    LODWORD(v126[v54]) = 3;
    LODWORD(v126[v54 + 1]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 12LL);
    v57 = 2LL * a3[14];
    LODWORD(v126[v57]) = 3;
    v58 = 2LL * a3[15];
    LODWORD(v126[v57 + 1]) = *(_DWORD *)(*(_QWORD *)(v55 + 48) + 16LL);
    v59 = *(_DWORD *)(a1 + 40) == 6;
    LODWORD(v126[v58]) = 3;
    LODWORD(v126[v58 + 1]) = v53;
    if ( !v59 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      v78 = *(_BYTE *)(v24 + 493);
      if ( v78 == 1 )
      {
        HIDWORD(v125[0]) |= 0x40u;
      }
      else if ( v78 == 2 )
      {
        HIDWORD(v125[0]) |= 0x80u;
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
      v106 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v105) = *(unsigned __int16 *)(OriginalAppId + 2);
      v89 = 2LL * a3[36];
      LODWORD(v126[v89]) = 12;
      v126[v89 + 1] = &v105;
    }
    else
    {
      LODWORD(v126[2 * a3[36]]) = 0;
    }
    v60 = 0;
    LODWORD(v126[2 * a3[16]]) = 3;
    if ( v45 )
    {
      v60 = 2 * (*(_DWORD *)(v41 + 200) & 1);
      if ( (*(_DWORD *)(v41 + 200) & 0x800) != 0 )
      {
        v60 = (2 * (*(_DWORD *)(v41 + 200) & 1)) | 0x10000;
      }
    }
    v61 = v60 | 1;
    if ( !v92 )
    {
      v61 = v60;
    }
    v62 = v61 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    {
      v62 = v61;
    }
    v63 = v62 | 0x200000;
    if ( !v44 )
    {
      v63 = v62;
    }
    v59 = *(_QWORD *)(v24 + 248) == 0LL;
    LODWORD(v126[2 * a3[16] + 1]) = v63;
    if ( !v59 )
    {
      WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v24, &v101, &v100);
      if ( v100 )
      {
        v108 = v100 + 224;
        LODWORD(v107) = *(_DWORD *)(v100 + 72);
        v86 = 2LL * a3[9];
        LODWORD(v126[v86]) = 16;
        v126[v86 + 1] = &v107;
      }
      if ( v101 )
      {
        v110 = v101 + 224;
        LODWORD(v109) = *(_DWORD *)(v101 + 72);
        v87 = 2LL * a3[10];
        LODWORD(v126[v87]) = 16;
        v126[v87 + 1] = &v109;
      }
    }
    v64 = *(_DWORD *)(a1 + 612);
    v65 = 2LL * a3[40];
    v116 = (unsigned __int64)a1;
    v125[70] = a1;
    LODWORD(v126[v65]) = 3;
    LODWORD(v126[v65 + 1]) = v64;
    v59 = *(_DWORD *)(a1 + 680) == 1;
    v117 = 0LL;
    BYTE8(v116) = 0;
    if ( v59 )
    {
      HIDWORD(v125[0]) |= 0x80000u;
    }
    v125[1] = &v116;
    v66 = *(_QWORD *)(a1 + 480);
    v67 = LODWORD(v125[0]) | 0x80;
    LODWORD(v125[0]) |= 0xA0u;
    v125[8] = *(_QWORD *)(v66 + 32);
    v112 = *(_QWORD *)(v66 + 16);
    LODWORD(v111) = *(unsigned __int16 *)(v66 + 10);
    v125[6] = &v111;
    LODWORD(v125[0]) = v67 | 0x38;
    v68 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    v125[4] = v95;
    v125[7] = v68;
    LODWORD(v125[35]) = a18;
    LODWORD(v125[0]) = v67 | 0x83A;
    LODWORD(v125[10]) = v64;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v70 = *(_QWORD *)(a1 + 544);
    v71 = inserted;
    if ( v70 )
    {
      v72 = WfpAleQueryOrInsertEndpointHandle(v70);
    }
    else
    {
      v72 = 0LL;
    }
    v73 = LODWORD(v125[0]) | 0x8000;
    v125[14] = v71;
    LODWORD(v125[0]) |= 0x8000u;
    if ( v72 )
    {
      v73 |= 0x4000000u;
      v125[24] = v72;
      LODWORD(v125[0]) = v73;
    }
    if ( DWORD2(v122) )
    {
      v73 |= 0x20000u;
      LODWORD(v125[15]) = DWORD2(v122);
      LODWORD(v125[0]) = v73;
    }
    if ( (_QWORD)v123 )
    {
      v73 |= 0x10000u;
      v125[16] = v123;
      LODWORD(v125[0]) = v73;
      LODWORD(v125[17]) = DWORD2(v123);
    }
    if ( (_QWORD)v124 )
    {
      v73 |= 0x800000u;
      v125[18] = v124;
      LODWORD(v125[0]) = v73;
      LODWORD(v125[19]) = DWORD2(v124);
    }
    if ( *(_DWORD *)(a1 + 40) == 6 )
    {
      v73 = v125[0];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      {
        v125[63] = *(_QWORD *)(a1 + 352);
      }
    }
    if ( *(_QWORD *)(a1 + 704) )
    {
      v125[33] = *(_QWORD *)(a1 + 704);
      LODWORD(v125[0]) = v73 | 0x80000000;
    }
    v74 = *(_QWORD *)(a1 + 488);
    v125[71] = *(_QWORD *)(v74 + 136);
    v125[73] = *(_QWORD *)(a1 + 712);
    LOBYTE(v125[74]) = *(_BYTE *)(v74 + 152);
    *(_OWORD *)&v125[75] = *(_OWORD *)(v74 + 160);
    v125[77] = *(_QWORD *)(v74 + 176);
    *(_OWORD *)&v125[81] = *(_OWORD *)(v74 + 192);
    *(_OWORD *)&v125[83] = *(_OWORD *)(v74 + 208);
    if ( v119 )
    {
      BYTE2(v125[80]) = *v119;
    }
    else
    {
      BYTE2(v125[80]) = 0;
    }
    v29 = WfpAleClassify(v113, (__int64)v125, v121, 0, 0LL, v120);
    if ( !v29 )
    {
      if ( a5 == 2 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          v75 = a6;
          v76 = v93;
          if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            LODWORD(v90) = (unsigned __int16)__ROR2__(a8, 8);
            WPP_SF_S_IPV4_d_IPV4_dd(
              WPP_GLOBAL_Control->Logger,
              0x13u,
              (__int64)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
              *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
              **(_QWORD **)(a6 + 16),
              v90,
              v93,
              (unsigned __int16)__ROR2__(v32, 8),
              *(_DWORD *)(a1 + 40));
          }
          goto LABEL_52;
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        v75 = a6;
        v76 = v93;
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v90) = (unsigned __int16)__ROR2__(a8, 8);
          WPP_SF_S_IPV6_d_IPV6_dd(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            **(_QWORD **)(a6 + 16),
            v90,
            v93,
            (unsigned __int16)__ROR2__(v32, 8),
            *(_DWORD *)(a1 + 40));
        }
        goto LABEL_52;
      }
LABEL_51:
      v75 = a6;
      v76 = v93;
LABEL_52:
      if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
      {
        *v102 = 0;
      }
      else
      {
        LOBYTE(v91) = v92;
        LODWORD(v90) = v53;
        IsFilterPresent = WfpStreamIsFilterPresent(
                            *(unsigned __int16 *)(a1 + 60),
                            a8,
                            v32,
                            v75,
                            v76,
                            v90,
                            v91,
                            (__int64)&v95);
        *v102 = IsFilterPresent;
      }
    }
  }
LABEL_54:
  if ( *((_QWORD *)&v98 + 1) )
  {
    WfpPoolFree((void **)&v98 + 1);
    *((_QWORD *)&v98 + 1) = 0LL;
    LODWORD(v98) = 0;
  }
  if ( v25 )
  {
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  if ( v29 )
  {
    WfpReportError(v29, "WfpAlepFlowEstablishedNotification");
  }
  return v29;
}
