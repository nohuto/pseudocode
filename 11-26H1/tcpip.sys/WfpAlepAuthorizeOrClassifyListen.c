/*
 * XREFs of WfpAlepAuthorizeOrClassifyListen
 * Callers:
 *     WfpAleAuthorizeListen
 *     WfpAlepReauthorizeOrReclassifyListen
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpAleAuditEvent
 *     WfpAleClassify
 *     WfpAleInsertEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromInterface
 *     WfpPoolFree
 *     WfpReportError
 *     WPP_SF_S_IPV4_d
 *     WPP_SF_S_IPV6_d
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
        int a9,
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
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  unsigned __int16 v34; // cx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  char v40; // r14
  int v41; // eax
  int **v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  bool v47; // zf
  int v48; // eax
  int v49; // edx
  __int64 v50; // rax
  signed __int64 inserted; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rcx
  __int128 v55; // xmm1
  __int64 v56; // r8
  __int64 v57; // r9
  _OWORD *v58; // rax
  __int64 v59; // rcx
  __int128 v60; // xmm1
  __int64 v61; // r8
  __int64 v62; // r8
  _BYTE *v64; // [rsp+20h] [rbp-100h]
  __int64 v65; // [rsp+28h] [rbp-F8h]
  unsigned __int16 v66; // [rsp+A0h] [rbp-80h]
  __int64 v68; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v69; // [rsp+B0h] [rbp-70h]
  __int128 v70; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v72; // [rsp+D0h] [rbp-50h]
  __int64 v73; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-40h]
  unsigned __int16 v75[2]; // [rsp+E8h] [rbp-38h] BYREF
  int v76; // [rsp+ECh] [rbp-34h]
  _OWORD *v77; // [rsp+F0h] [rbp-30h]
  __int128 v78; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v79; // [rsp+108h] [rbp-18h]
  _QWORD v80[86]; // [rsp+110h] [rbp-10h] BYREF
  _OWORD v81[15]; // [rsp+3C0h] [rbp+2A0h] BYREF
  __int128 v82; // [rsp+4B0h] [rbp+390h] BYREF
  __int128 v83; // [rsp+4C0h] [rbp+3A0h] BYREF

  v15 = a11;
  v17 = a15;
  *(_QWORD *)&v83 = a14;
  LODWORD(v72) = 0;
  LODWORD(v69) = 0;
  LODWORD(v74) = 0;
  v71 = 0LL;
  v68 = 0LL;
  v73 = 0LL;
  *(_QWORD *)&v82 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v70 = 0LL;
  v75[1] = 0;
  memset(v80, 0, 0x2A8uLL);
  memset(v81, 0, sizeof(v81));
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 480);
  v76 = *a3;
  v77 = v81;
  v75[0] = a2;
  v72 = *(_QWORD *)(v22 + 16);
  LODWORD(v71) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v81[v23]) = 12;
  *((_QWORD *)&v81[v23] + 1) = &v71;
  v69 = v21 + 224;
  LODWORD(v68) = *(_DWORD *)(v21 + 72);
  v24 = a3[2];
  LODWORD(v81[v24]) = 16;
  *((_QWORD *)&v81[v24] + 1) = &v68;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 280) )
  {
    v25 = *(void **)(v21 + 280);
  }
  v26 = a3[15];
  LODWORD(v81[v26]) = 16;
  *((_QWORD *)&v81[v26] + 1) = &v68;
  v27 = a3[12];
  LODWORD(v81[v27]) = 13;
  *((_QWORD *)&v81[v27] + 1) = v25;
  v28 = *(_QWORD *)(v21 + 144);
  if ( !v28 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), (unsigned int *)&v70)) == 0 )
  {
    v30 = a9;
    v31 = a3[13];
    v32 = a3[9];
    LODWORD(v81[v31]) = 12;
    *((_QWORD *)&v81[v31] + 1) = &v70;
    v33 = a3[5];
    v81[a3[3]] = *a5;
    v34 = __ROR2__(a6, 8);
    LODWORD(v81[v33]) = 2;
    WORD4(v81[v33]) = v34;
    v66 = v34;
    v35 = a3[4];
    LODWORD(v81[v35]) = 1;
    BYTE8(v81[v35]) = a7;
    v36 = a3[6];
    LODWORD(v81[v36]) = 4;
    *((_QWORD *)&v81[v36] + 1) = &a8;
    v37 = 2LL * a3[7];
    v38 = a3[8];
    *((_DWORD *)v81 + 2 * v37) = 3;
    *((_DWORD *)v81 + 2 * v37 + 2) = v30;
    LODWORD(v37) = a10;
    LODWORD(v81[v38]) = 3;
    DWORD2(v81[v38]) = v37;
    LODWORD(v81[v32]) = 3;
    v39 = v30 == 24;
    if ( a12 )
    {
      v30 = 24 - v30;
      v39 = 5 - (v30 != 0);
    }
    v40 = a13;
    v41 = v39 | 0x20000;
    if ( !a13 )
    {
      v41 = v39;
    }
    DWORD2(v81[v32]) = v41;
    if ( a4 )
    {
      v42 = *(int ***)(a4 + 8);
      LODWORD(v81[a3[10]]) = 3;
      DWORD2(v81[a3[10]]) = WfpGetProfileIdFromInterface(v42, v30, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v81[a3[10]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v43 = *(_DWORD *)(a1 + 508);
      v44 = a3[11];
      LODWORD(v81[v44]) = 3;
      DWORD2(v81[v44]) = v43;
    }
    v45 = *(_DWORD *)(a1 + 612);
    v46 = a3[14];
    *((_QWORD *)&v78 + 1) = 1LL;
    *(_QWORD *)&v78 = a1;
    LODWORD(v81[v46]) = 3;
    DWORD2(v81[v46]) = v45;
    v79 = 0LL;
    memset(v80, 0, 0x2A8uLL);
    v47 = *(_DWORD *)(a1 + 680) == 1;
    v80[79] = &v80[78];
    v80[78] = &v80[78];
    v48 = HIDWORD(v80[0]);
    if ( v47 )
    {
      v48 = 0x80000;
    }
    HIDWORD(v80[0]) = v48;
    if ( v40 )
    {
      HIDWORD(v80[0]) = v48 | 0x20;
    }
    LODWORD(v80[0]) = 128;
    v80[1] = &v78;
    v49 = 160;
    v50 = *(_QWORD *)(a1 + 480);
    LODWORD(v80[0]) = 160;
    v80[8] = *(_QWORD *)(v50 + 32);
    if ( v15 )
    {
      v49 = 16544;
      v80[13] = v15;
    }
    LODWORD(v80[0]) = v49 | 0x8000;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v52 = *(_QWORD *)(a1 + 480);
    v80[14] = inserted;
    v74 = *(_QWORD *)(v52 + 16);
    LODWORD(v73) = *(unsigned __int16 *)(v52 + 10);
    v80[6] = &v73;
    v47 = *(_WORD *)(a1 + 60) == 23;
    LODWORD(v80[0]) |= 0x18u;
    v80[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    if ( v47 && !*(_QWORD *)(a1 + 536) )
    {
      WfpAleInsertEndpoint(a1);
    }
    v53 = v80[0];
    if ( *(_QWORD *)(a1 + 536) )
    {
      v53 = LODWORD(v80[0]) | 0x8000;
      v80[14] = *(_QWORD *)(a1 + 536);
    }
    v54 = *(_QWORD *)(a1 + 488);
    LODWORD(v80[0]) = v53 | 0x800;
    LODWORD(v80[10]) = *(_DWORD *)(a1 + 612);
    v80[63] = *(_QWORD *)(a1 + 352);
    LOBYTE(v80[74]) = *(_BYTE *)(v54 + 152);
    *(_OWORD *)&v80[75] = *(_OWORD *)(v54 + 160);
    v80[77] = *(_QWORD *)(v54 + 176);
    *(_OWORD *)&v80[81] = *(_OWORD *)(v54 + 192);
    v55 = *(_OWORD *)(v54 + 208);
    *(_OWORD *)v17 = 0LL;
    *(_OWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 32) = 0LL;
    v64 = (_BYTE *)v83;
    *(_OWORD *)&v80[83] = v55;
    *(_DWORD *)v17 = 4097;
    v29 = WfpAleClassify(v75, (__int64)v80, 0LL, 0, v64, (_DWORD *)v17);
    if ( *(_BYTE *)v83 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    }
    if ( !v29 )
    {
      v29 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v80);
      if ( !v29 )
      {
        if ( (*(_DWORD *)(a1 + 48) & 0x4000) == 0 || !v15 )
        {
          goto LABEL_43;
        }
        if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
        {
          *(_QWORD *)(a1 + 472) = a4;
        }
        *(_WORD *)(a1 + 62) = a6;
        v29 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v82);
        if ( !v29 )
        {
          v57 = v82;
          v58 = (_OWORD *)v82;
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
                  *(_WORD *)(a1 + 60),
                  (__int64)WfpAlepAuthorizeListenSecureCompletion,
                  v57,
                  0LL);
          if ( !v29 )
          {
            *(_BYTE *)v83 = 1;
LABEL_43:
            if ( *(_WORD *)(a1 + 60) == 2 )
            {
              LODWORD(v82) = 0;
              if ( a4 )
              {
                LODWORD(v82) = ***(_DWORD ***)(a4 + 16);
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 4u
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
              {
                LODWORD(v65) = v66;
                WPP_SF_S_IPV4_d(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  v56,
                  *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                  (__int64)&v82,
                  v65);
              }
            }
            else
            {
              v82 = 0LL;
              if ( a4 )
              {
                v82 = *(_OWORD *)**(_QWORD **)(a4 + 16);
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 4u
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
              {
                LODWORD(v65) = v66;
                WPP_SF_S_IPV6_d(
                  WPP_GLOBAL_Control->Logger,
                  0xBu,
                  v56,
                  *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
                  (__int64)&v82,
                  v65);
              }
            }
            if ( a4 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
            {
              *(_QWORD *)(a1 + 472) = a4;
            }
            *(_WORD *)(a1 + 62) = a6;
          }
        }
      }
    }
  }
  if ( *((_QWORD *)&v70 + 1) )
  {
    WfpPoolFree((void **)&v70 + 1);
    *((_QWORD *)&v70 + 1) = 0LL;
    LODWORD(v70) = 0;
  }
  if ( !*(_BYTE *)v83 )
  {
    if ( *(_DWORD *)v17 == 4097 )
    {
      if ( *(_WORD *)(a1 + 60) == 2 )
      {
        LODWORD(v82) = 0;
        if ( a4 )
        {
          LODWORD(v82) = ***(_DWORD ***)(a4 + 16);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          v61 = (unsigned __int16)__ROR2__(a6, 8);
          LODWORD(v65) = v61;
          WPP_SF_S_IPV4_d(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            v61,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v82,
            v65);
        }
      }
      else
      {
        v83 = 0LL;
        if ( a4 )
        {
          v83 = *(_OWORD *)**(_QWORD **)(a4 + 16);
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          v62 = (unsigned __int16)__ROR2__(a6, 8);
          LODWORD(v65) = v62;
          WPP_SF_S_IPV6_d(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            v62,
            *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
            (__int64)&v83,
            v65);
        }
      }
      if ( HIBYTE(auditInformation) )
      {
        WfpAleAuditEvent(
          5155,
          16,
          a2,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
          *(_WORD *)(a1 + 60),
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
          DWORD2(v81[a3[10]]),
          DWORD2(v81[a3[10]]),
          (*(_DWORD *)(a1 + 48) & 0x1000000) != 0);
      }
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        5154,
        8,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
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
        DWORD2(v81[a3[10]]),
        DWORD2(v81[a3[10]]),
        (*(_DWORD *)(a1 + 48) & 0x1000000) != 0);
    }
  }
  if ( v29 )
  {
    WfpReportError(v29, "WfpAlepAuthorizeOrClassifyListen");
  }
  return v29;
}
