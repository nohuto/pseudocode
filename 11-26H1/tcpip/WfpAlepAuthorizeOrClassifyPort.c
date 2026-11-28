/*
 * XREFs of WfpAlepAuthorizeOrClassifyPort @ 0x1400AABF0
 * Callers:
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1400AA990 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400AB420 (WfpAlepAuthorizePortByFamily.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x140042188 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleAuditEvent @ 0x140081D40 (WfpAleAuditEvent.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1400AB3D0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleSecureSocketAdd @ 0x1401765DC (WfpAleSecureSocketAdd.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyPort(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 *a4,
        __int64 a5,
        _OWORD *a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int128 *a12,
        char a13,
        char a14,
        char a15,
        char a16,
        __int64 a17,
        _BYTE *a18,
        __int64 a19)
{
  _BYTE *v19; // r14
  unsigned __int16 v20; // r15
  __int128 *v21; // r12
  __int64 v23; // r13
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  void *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // r8d
  int v35; // edx
  __int64 v36; // rcx
  int v37; // ecx
  char v38; // r9
  int v39; // eax
  unsigned int v40; // r15d
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  int v52; // eax
  __int64 v53; // r8
  int v54; // edx
  int v55; // ecx
  signed __int64 inserted; // rax
  bool v57; // zf
  __int64 v58; // rcx
  __int64 v59; // rsi
  __int64 v61; // rax
  __int64 v62; // r8
  int v63; // edx
  int v64; // eax
  __int64 v65; // rcx
  int v66; // r9d
  __int64 v67; // rcx
  __int128 *v68; // rax
  __int128 v69; // xmm0
  __int128 v72; // [rsp+B0h] [rbp-70h] BYREF
  __int128 *v73; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v75; // [rsp+D0h] [rbp-50h]
  __int64 v76; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v77; // [rsp+E0h] [rbp-40h]
  __int64 v78; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v79; // [rsp+F0h] [rbp-30h]
  __int128 v80; // [rsp+F8h] [rbp-28h] BYREF
  __int128 v81; // [rsp+108h] [rbp-18h] BYREF
  __int64 v82; // [rsp+118h] [rbp-8h]
  __int64 v83; // [rsp+120h] [rbp+0h]
  _QWORD v84[86]; // [rsp+130h] [rbp+10h] BYREF
  _QWORD v85[38]; // [rsp+3E0h] [rbp+2C0h] BYREF

  v19 = a18;
  v20 = a3;
  v21 = a12;
  v23 = a19;
  v83 = a17;
  LODWORD(v75) = 0;
  LODWORD(v77) = 0;
  LODWORD(v79) = 0;
  v74 = 0LL;
  v76 = 0LL;
  v78 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v80 = 0LL;
  *a18 = 0;
  memset(v84, 0, 0x2A8uLL);
  v84[79] = &v84[78];
  v84[78] = &v84[78];
  if ( a15 )
  {
    v59 = 0LL;
    *(_DWORD *)v23 = 4098;
    goto LABEL_33;
  }
  memset(v85, 0, sizeof(v85));
  v26 = *(_QWORD *)(a1 + 488);
  v27 = *(_QWORD *)(a1 + 480);
  DWORD1(v80) = *a4;
  *((_QWORD *)&v80 + 1) = v85;
  LOWORD(v80) = a2;
  v75 = *(_QWORD *)(v27 + 16);
  LODWORD(v74) = *(unsigned __int16 *)(v27 + 10);
  v28 = 2LL * a4[1];
  LODWORD(v85[v28]) = 12;
  v85[v28 + 1] = &v74;
  v77 = v26 + 224;
  LODWORD(v76) = *(_DWORD *)(v26 + 72);
  v29 = 2LL * a4[2];
  LODWORD(v85[v29]) = 16;
  v85[v29 + 1] = &v76;
  v30 = &gAleNullSid;
  if ( *(_QWORD *)(v26 + 280) )
    v30 = *(void **)(v26 + 280);
  v31 = 2LL * a4[14];
  LODWORD(v85[v31]) = 13;
  v85[v31 + 1] = v30;
  v32 = *(_QWORD *)(v26 + 144);
  if ( !v32 || (v59 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 32LL), &v72)) == 0 )
  {
    v33 = 2LL * a4[15];
    v34 = a10;
    v35 = *(_DWORD *)(a1 + 48) & 0x100;
    LODWORD(v85[v33]) = 12;
    v85[v33 + 1] = &v72;
    LOBYTE(v33) = *(_BYTE *)(a1 + 40);
    *(_OWORD *)&v85[2 * a4[3]] = *a6;
    v36 = 2LL * a4[6];
    LODWORD(v85[v36]) = 1;
    LOBYTE(v85[v36 + 1]) = v33;
    LODWORD(v85[2 * a4[11]]) = 3;
    v37 = v35 != 0 ? 8 : 0;
    if ( v34 == 24 )
    {
      v37 = 9;
      if ( !v35 )
        v37 = 1;
    }
    v38 = a14;
    v39 = v37 | 4;
    v40 = 4;
    if ( !a13 )
      v39 = v37;
    v41 = v39 | 0x20000;
    if ( !a14 )
      v41 = v39;
    v42 = v41 | 0x10;
    if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
      v42 = v41;
    v43 = v42 | 0x200;
    if ( !a16 )
      v43 = v42;
    LODWORD(v85[2 * a4[11] + 1]) = v43;
    v44 = 2LL * a4[5];
    LODWORD(v85[v44]) = 2;
    LOWORD(v85[v44 + 1]) = __ROR2__(a7, 8);
    v45 = 2LL * a4[4];
    LODWORD(v85[v45]) = 1;
    LOBYTE(v85[v45 + 1]) = a8;
    v46 = 2LL * a4[8];
    LODWORD(v85[v46]) = 4;
    v85[v46 + 1] = &a9;
    v47 = 2LL * a4[9];
    v48 = 2LL * a4[10];
    LODWORD(v85[v47]) = 3;
    LODWORD(v85[v47 + 1]) = v34;
    LODWORD(v47) = a11;
    LODWORD(v85[v48]) = 3;
    LODWORD(v85[v48 + 1]) = v47;
    v49 = 2LL * a4[12];
    if ( a5 )
    {
      v62 = *(_QWORD *)(a5 + 8);
      v63 = 0;
      LODWORD(v85[2 * a4[12]]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v62 + 48) + 12LL) != 131 )
        v63 = *(_DWORD *)(v62 + 56);
      LODWORD(v85[v49 + 1]) = v63;
    }
    else
    {
      LODWORD(v85[2 * a4[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v64 = *(_DWORD *)(a1 + 508);
      v65 = 2LL * a4[13];
      LODWORD(v85[v65]) = 3;
      LODWORD(v85[v65 + 1]) = v64;
    }
    v50 = *(_DWORD *)(a1 + 612);
    v51 = 2LL * a4[16];
    *(_QWORD *)&v81 = a1;
    *((_QWORD *)&v81 + 1) = 1LL;
    LODWORD(v85[v51]) = 3;
    LODWORD(v85[v51 + 1]) = v50;
    v82 = 0LL;
    v52 = HIDWORD(v84[0]);
    if ( *(_DWORD *)(a1 + 680) == 1 )
    {
      v52 = HIDWORD(v84[0]) | 0x80000;
      HIDWORD(v84[0]) |= 0x80000u;
    }
    if ( v38 )
      HIDWORD(v84[0]) = v52 | 0x20;
    v53 = *(_QWORD *)(a1 + 480);
    v54 = LODWORD(v84[0]) | 0x80;
    v84[1] = &v81;
    v55 = LODWORD(v84[0]) | 0xA0;
    LODWORD(v84[0]) |= 0xA0u;
    v84[8] = *(_QWORD *)(v53 + 32);
    if ( v21 )
    {
      v84[13] = v21;
      v55 = v54 | 0x4020;
      LODWORD(v84[0]) = v54 | 0x4020;
    }
    v79 = *(_QWORD *)(v53 + 16);
    LODWORD(v78) = *(unsigned __int16 *)(v53 + 10);
    v84[6] = &v78;
    LODWORD(v84[0]) = v55 | 0x18;
    v84[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v84[0]) = v55 | 0x8018;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    LODWORD(v84[0]) |= 0x800u;
    v57 = *(_DWORD *)(a1 + 40) == 6;
    v84[14] = inserted;
    LODWORD(v84[10]) = *(_DWORD *)(a1 + 612);
    if ( v57 )
    {
      v61 = v84[63];
      if ( (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
        v61 = v83;
      v84[63] = v61;
    }
    v58 = *(_QWORD *)(a1 + 488);
    LOBYTE(v84[74]) = *(_BYTE *)(v58 + 152);
    *(_OWORD *)&v84[75] = *(_OWORD *)(v58 + 160);
    v84[77] = *(_QWORD *)(v58 + 176);
    *(_OWORD *)&v84[81] = *(_OWORD *)(v58 + 192);
    *(_OWORD *)&v84[83] = *(_OWORD *)(v58 + 208);
    v59 = WfpAleClassify((__int16 *)&v80, (__int64)v84, 0LL, 0, v19, (_DWORD *)v23);
    if ( *v19 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
    if ( a3 != 2 )
      v40 = 8;
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v40);
    if ( !v59 )
    {
      v20 = a3;
LABEL_33:
      if ( *(_DWORD *)(a1 + 40) != 17 || (v59 = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v84)) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 48) & 0x4000) != 0 && *(_DWORD *)(a1 + 40) == 17 && v21 )
        {
          if ( a5 && (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
            *(_QWORD *)(a1 + 472) = a5;
          *(_WORD *)(a1 + 62) = a7;
          v59 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v73);
          if ( !v59 )
          {
            v66 = (int)v73;
            v67 = 2LL;
            v68 = v73;
            do
            {
              v68 += 8;
              v69 = *v21;
              v21 += 8;
              *(v68 - 8) = v69;
              *(v68 - 7) = *(v21 - 7);
              *(v68 - 6) = *(v21 - 6);
              *(v68 - 5) = *(v21 - 5);
              *(v68 - 4) = *(v21 - 4);
              *(v68 - 3) = *(v21 - 3);
              *(v68 - 2) = *(v21 - 2);
              *(v68 - 1) = *(v21 - 1);
              --v67;
            }
            while ( v67 );
            *v68 = *v21;
            v68[1] = v21[1];
            v68[2] = v21[2];
            v68[3] = v21[3];
            v68[4] = v21[4];
            v59 = WfpAleSecureSocketAdd(a1, v20, (unsigned int)WfpAlepAuthorizePortSecureCompletion, v66, 0LL);
            if ( !v59 )
              *v19 = 1;
          }
        }
        else if ( !*v19 && v21 )
        {
          WfpAlepAuthorizePortUpdateEndpoint(v21);
        }
      }
    }
  }
  if ( *((_QWORD *)&v72 + 1) )
  {
    WfpPoolFree((void **)&v72 + 1);
    *((_QWORD *)&v72 + 1) = 0LL;
    LODWORD(v72) = 0;
  }
  if ( !*v19 )
  {
    if ( *(_DWORD *)v23 == 4097 && HIBYTE(auditInformation) )
    {
      WfpAleAuditEvent(
        0x1427u,
        16,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23,
        v85[2 * a4[12] + 1],
        v85[2 * a4[12] + 1],
        (*(_DWORD *)(a1 + 48) & 0x1000000) != 0);
    }
    else if ( (_BYTE)auditInformation )
    {
      WfpAleAuditEvent(
        0x1426u,
        8,
        a2,
        *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a5,
        a7,
        0LL,
        0,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        0LL,
        0LL,
        *(_QWORD *)(v23 + 16),
        *(_DWORD *)v23,
        v85[2 * a4[12] + 1],
        v85[2 * a4[12] + 1],
        (*(_DWORD *)(a1 + 48) & 0x1000000) != 0);
    }
  }
  if ( v59 )
    WfpReportError(v59, "WfpAlepAuthorizeOrClassifyPort");
  return v59;
}
