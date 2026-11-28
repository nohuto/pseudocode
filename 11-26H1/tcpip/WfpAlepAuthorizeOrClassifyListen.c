/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen @ 0x140002C44
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140002A5C (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAleAuthorizeListen @ 0x140024A34 (WfpAleAuthorizeListen.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleInsertEndpoint @ 0x140035780 (WfpAleInsertEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     WPP_SF_S_IPV4_d @ 0x1401783E4 (WPP_SF_S_IPV4_d.c)
 *     WPP_SF_S_IPV6_d @ 0x140178484 (WPP_SF_S_IPV6_d.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyListen(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        char a8,
        unsigned int a9,
        int a10,
        _OWORD *a11,
        char a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  _OWORD *v15; // rdi
  __int64 v17; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  __int16 v34; // cx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  char v40; // r14
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  bool v47; // zf
  int v48; // eax
  int v49; // edx
  __int64 v50; // rax
  __int64 inserted; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rcx
  __int128 v55; // xmm1
  int v56; // r8d
  __int64 v57; // r9
  _OWORD *v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm1
  int v61; // r8d
  int v62; // r8d
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v66; // [rsp+20h] [rbp-100h]
  int v67; // [rsp+28h] [rbp-F8h]
  int v68; // [rsp+80h] [rbp-A0h]
  int v69; // [rsp+88h] [rbp-98h]
  bool v70; // [rsp+90h] [rbp-90h]
  char v71; // [rsp+A0h] [rbp-80h]
  __int64 v73; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v74; // [rsp+B0h] [rbp-70h]
  __int128 v75; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v76; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v77; // [rsp+D0h] [rbp-50h]
  __int64 v78; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v79; // [rsp+E0h] [rbp-40h]
  _WORD v80[2]; // [rsp+E8h] [rbp-38h] BYREF
  int v81; // [rsp+ECh] [rbp-34h]
  _OWORD *v82; // [rsp+F0h] [rbp-30h]
  __int128 v83; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v84; // [rsp+108h] [rbp-18h]
  _QWORD v85[86]; // [rsp+110h] [rbp-10h] BYREF
  _OWORD v86[15]; // [rsp+3C0h] [rbp+2A0h] BYREF
  __int128 v87; // [rsp+4B0h] [rbp+390h] BYREF
  __int128 v88; // [rsp+4C0h] [rbp+3A0h] BYREF

  v15 = a11;
  v17 = a15;
  *(_QWORD *)&v88 = a14;
  LODWORD(v77) = 0;
  LODWORD(v74) = 0;
  LODWORD(v79) = 0;
  v76 = 0LL;
  v73 = 0LL;
  v78 = 0LL;
  *(_QWORD *)&v87 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v75 = 0LL;
  v80[1] = 0;
  memset(v85, 0, 0x2A8uLL);
  memset(v86, 0, sizeof(v86));
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 480);
  v81 = *a3;
  v82 = v86;
  v80[0] = a2;
  v77 = *(_QWORD *)(v22 + 16);
  LODWORD(v76) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v86[v23]) = 12;
  *((_QWORD *)&v86[v23] + 1) = &v76;
  v74 = v21 + 224;
  LODWORD(v73) = *(_DWORD *)(v21 + 72);
  v24 = a3[2];
  LODWORD(v86[v24]) = 16;
  *((_QWORD *)&v86[v24] + 1) = &v73;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 280) )
    v25 = *(void **)(v21 + 280);
  v26 = a3[15];
  LODWORD(v86[v26]) = 16;
  *((_QWORD *)&v86[v26] + 1) = &v73;
  v27 = a3[12];
  LODWORD(v86[v27]) = 13;
  *((_QWORD *)&v86[v27] + 1) = v25;
  v28 = *(_QWORD *)(v21 + 144);
  if ( !v28 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v75)) == 0 )
  {
    v30 = a9;
    v31 = a3[13];
    v32 = a3[9];
    LODWORD(v86[v31]) = 12;
    *((_QWORD *)&v86[v31] + 1) = &v75;
    v33 = a3[5];
    v86[a3[3]] = *a5;
    v34 = __ROR2__(a6, 8);
    LODWORD(v86[v33]) = 2;
    WORD4(v86[v33]) = v34;
    v71 = v34;
    v35 = a3[4];
    LODWORD(v86[v35]) = 1;
    BYTE8(v86[v35]) = a7;
    v36 = a3[6];
    LODWORD(v86[v36]) = 4;
    *((_QWORD *)&v86[v36] + 1) = &a8;
    v37 = 2LL * a3[7];
    v38 = a3[8];
    *((_DWORD *)v86 + 2 * v37) = 3;
    *((_DWORD *)v86 + 2 * v37 + 2) = v30;
    LODWORD(v37) = a10;
    LODWORD(v86[v38]) = 3;
    DWORD2(v86[v38]) = v37;
    LODWORD(v86[v32]) = 3;
    v39 = v30 == 24;
    if ( a12 )
    {
      v30 = (unsigned int)(24 - v30);
      v39 = 5 - ((_DWORD)v30 != 0);
    }
    v40 = a13;
    v41 = v39 | 0x20000;
    if ( !a13 )
      v41 = v39;
    DWORD2(v86[v32]) = v41;
    if ( a4 )
    {
      v42 = *(_QWORD *)(a4 + 8);
      LODWORD(v86[a3[10]]) = 3;
      DWORD2(v86[a3[10]]) = WfpGetProfileIdFromInterface(v42, v30, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v86[a3[10]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v43 = *(_DWORD *)(a1 + 508);
      v44 = a3[11];
      LODWORD(v86[v44]) = 3;
      DWORD2(v86[v44]) = v43;
    }
    v45 = *(_DWORD *)(a1 + 612);
    v46 = a3[14];
    *((_QWORD *)&v83 + 1) = 1LL;
    *(_QWORD *)&v83 = a1;
    LODWORD(v86[v46]) = 3;
    DWORD2(v86[v46]) = v45;
    v84 = 0LL;
    memset(v85, 0, 0x2A8uLL);
    v47 = *(_DWORD *)(a1 + 680) == 1;
    v85[79] = &v85[78];
    v85[78] = &v85[78];
    v48 = HIDWORD(v85[0]);
    if ( v47 )
      v48 = 0x80000;
    HIDWORD(v85[0]) = v48;
    if ( v40 )
      HIDWORD(v85[0]) = v48 | 0x20;
    LODWORD(v85[0]) = 128;
    v85[1] = &v83;
    v49 = 160;
    v50 = *(_QWORD *)(a1 + 480);
    LODWORD(v85[0]) = 160;
    v85[8] = *(_QWORD *)(v50 + 32);
    if ( v15 )
    {
      v49 = 16544;
      v85[13] = v15;
    }
    LODWORD(v85[0]) = v49 | 0x8000;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v52 = *(_QWORD *)(a1 + 480);
    v85[14] = inserted;
    v79 = *(_QWORD *)(v52 + 16);
    LODWORD(v78) = *(unsigned __int16 *)(v52 + 10);
    v85[6] = &v78;
    v47 = *(_WORD *)(a1 + 60) == 23;
    LODWORD(v85[0]) |= 0x18u;
    v85[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    if ( v47 && !*(_QWORD *)(a1 + 536) )
      WfpAleInsertEndpoint(a1);
    v53 = v85[0];
    if ( *(_QWORD *)(a1 + 536) )
    {
      v53 = LODWORD(v85[0]) | 0x8000;
      v85[14] = *(_QWORD *)(a1 + 536);
    }
    v54 = *(_QWORD *)(a1 + 488);
    LODWORD(v85[0]) = v53 | 0x800;
    LODWORD(v85[10]) = *(_DWORD *)(a1 + 612);
    v85[63] = *(_QWORD *)(a1 + 352);
    LOBYTE(v85[74]) = *(_BYTE *)(v54 + 152);
    *(_OWORD *)&v85[75] = *(_OWORD *)(v54 + 160);
    v85[77] = *(_QWORD *)(v54 + 176);
    *(_OWORD *)&v85[81] = *(_OWORD *)(v54 + 192);
    v55 = *(_OWORD *)(v54 + 208);
    *(_OWORD *)v17 = 0LL;
    *(_OWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 32) = 0LL;
    v66 = v88;
    *(_OWORD *)&v85[83] = v55;
    *(_DWORD *)v17 = 4097;
    v29 = WfpAleClassify((unsigned int)v80, (unsigned int)v85, 0, 0, v66, v17);
    if ( *(_BYTE *)v88 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    if ( !v29 )
    {
      v29 = WfpAleProcessPostClassifySocketOptions(a1, v85);
      if ( !v29 )
      {
        if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v15 )
          goto LABEL_43;
        if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
          *(_QWORD *)(a1 + 472) = a4;
        *(_WORD *)(a1 + 62) = a6;
        v29 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v87);
        if ( !v29 )
        {
          v57 = v87;
          v58 = (_OWORD *)v87;
          v59 = 2LL;
          do
          {
            *v58 = *v15;
            v58[1] = v15[1];
            v58[2] = v15[2];
            v58[3] = v15[3];
            v58[4] = v15[4];
            v58[5] = v15[5];
            v58[6] = v15[6];
            v60 = v15[7];
            v15 += 8;
            v58[7] = v60;
            v58 += 8;
            --v59;
          }
          while ( v59 );
          *v58 = *v15;
          v58[1] = v15[1];
          v58[2] = v15[2];
          v58[3] = v15[3];
          v58[4] = v15[4];
          if ( *(_WORD *)(a1 + 60) == 2 || (*(_DWORD *)(a1 + 48) & 8) != 0 )
          {
            *(_WORD *)(v57 + 226) = *(_WORD *)(a1 + 60);
            *(_WORD *)(v57 + 228) = *(_WORD *)(a1 + 60);
          }
          else
          {
            *(_WORD *)(v57 + 226) = *(_WORD *)(a1 + 60);
            *(_WORD *)(v57 + 228) = 2;
          }
          v29 = WfpAleSecureSocketAdd(
                  a1,
                  *(unsigned __int16 *)(a1 + 60),
                  (unsigned int)WfpAlepAuthorizeListenSecureCompletion,
                  v57,
                  0LL);
          if ( !v29 )
          {
            *(_BYTE *)v88 = 1;
LABEL_43:
            if ( *(_WORD *)(a1 + 60) == 2 )
            {
              LODWORD(v87) = 0;
              if ( a4 )
                LODWORD(v87) = ***(_DWORD ***)(a4 + 16);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV4_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10,
                  v56,
                  *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                  (__int64)&v87,
                  v71);
              }
            }
            else
            {
              v87 = 0LL;
              if ( a4 )
                v87 = *(_OWORD *)**(_QWORD **)(a4 + 16);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_S_IPV6_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11,
                  v56,
                  *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
                  (__int64)&v87,
                  v71);
              }
            }
            if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
              *(_QWORD *)(a1 + 472) = a4;
            *(_WORD *)(a1 + 62) = a6;
          }
        }
      }
    }
  }
  if ( *((_QWORD *)&v75 + 1) )
  {
    WfpPoolFree((char *)&v75 + 8);
    *((_QWORD *)&v75 + 1) = 0LL;
    LODWORD(v75) = 0;
  }
  if ( !*(_BYTE *)v88 )
  {
    if ( *(_DWORD *)v17 != 4097 )
    {
      if ( !(_BYTE)auditInformation )
        goto LABEL_82;
      v63 = 8LL;
      v70 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
      v69 = DWORD2(v86[a3[10]]);
      v68 = v69;
      v64 = 5154LL;
      goto LABEL_81;
    }
    if ( *(_WORD *)(a1 + 60) == 2 )
    {
      LODWORD(v87) = 0;
      if ( a4 )
        LODWORD(v87) = ***(_DWORD ***)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v61 = (unsigned __int16)__ROR2__(a6, 8);
        WPP_SF_S_IPV4_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          v61,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          (__int64)&v87,
          v61);
      }
    }
    else
    {
      v88 = 0LL;
      if ( a4 )
        v88 = *(_OWORD *)**(_QWORD **)(a4 + 16);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v62 = (unsigned __int16)__ROR2__(a6, 8);
        WPP_SF_S_IPV6_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          v62,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
          (__int64)&v88,
          v62);
      }
    }
    if ( HIBYTE(auditInformation) )
    {
      v63 = 16LL;
      v70 = (*(_DWORD *)(a1 + 48) & 0x1000000) != 0;
      v69 = DWORD2(v86[a3[10]]);
      v68 = v69;
      v64 = 5155LL;
LABEL_81:
      LOWORD(v67) = *(_WORD *)(a1 + 60);
      WfpAleAuditEvent(
        v64,
        v63,
        a2,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        v67,
        a4,
        a6,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v17 + 16),
        *(_DWORD *)v17,
        v68,
        v69,
        v70);
    }
  }
LABEL_82:
  if ( v29 )
    WfpReportError(v29, "WfpAlepAuthorizeOrClassifyListen");
  return v29;
}
