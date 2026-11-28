/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x140003D9C
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1400043E8 (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x140178F0C (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // edx
  int v38; // eax
  __int64 v39; // rcx
  bool v40; // zf
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // edx
  int v46; // eax
  __int64 inserted; // rax
  __int64 v48; // rcx
  __int64 v49; // rbx
  unsigned int v50; // eax
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+38h] [rbp-C8h]
  __int128 v56; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+68h] [rbp-98h]
  _WORD v61[2]; // [rsp+70h] [rbp-90h] BYREF
  int v62; // [rsp+74h] [rbp-8Ch]
  _OWORD *v63; // [rsp+78h] [rbp-88h]
  __int128 v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  _QWORD v66[86]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v67[19]; // [rsp+350h] [rbp+250h] BYREF

  v14 = a10;
  v15 = a13;
  v16 = a14;
  LODWORD(v58) = 0;
  LODWORD(v55) = 0;
  LODWORD(v60) = 0;
  v57 = 0LL;
  v54 = 0LL;
  v59 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v56 = 0LL;
  v61[1] = 0;
  memset(v66, 0, 0x2A8uLL);
  memset(v67, 0, sizeof(v67));
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 480);
  v62 = *a3;
  v63 = v67;
  v61[0] = a2;
  v58 = *(_QWORD *)(v22 + 16);
  LODWORD(v57) = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v67[v23]) = 12;
  *((_QWORD *)&v67[v23] + 1) = &v57;
  v55 = v21 + 224;
  LODWORD(v54) = *(_DWORD *)(v21 + 72);
  v24 = a3[2];
  LODWORD(v67[v24]) = 16;
  *((_QWORD *)&v67[v24] + 1) = &v54;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 280) )
    v25 = *(void **)(v21 + 280);
  v26 = a3[14];
  LODWORD(v67[v26]) = 13;
  *((_QWORD *)&v67[v26] + 1) = v25;
  v27 = a3[17];
  LODWORD(v67[v27]) = 16;
  *((_QWORD *)&v67[v27] + 1) = &v54;
  v28 = *(_QWORD *)(v21 + 144);
  if ( !v28 || (v49 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), &v56)) == 0 )
  {
    v29 = 2LL * a3[15];
    *((_DWORD *)v67 + 2 * v29) = 12;
    *((_QWORD *)v67 + v29 + 1) = &v56;
    LOBYTE(v29) = *(_BYTE *)(a1 + 40);
    v30 = a3[6];
    LODWORD(v67[v30]) = 1;
    BYTE8(v67[v30]) = v29;
    v67[a3[3]] = *a5;
    v31 = a3[4];
    LODWORD(v67[v31]) = 1;
    BYTE8(v67[v31]) = a6;
    v32 = 2LL * a3[8];
    *((_DWORD *)v67 + 2 * v32) = 4;
    *((_QWORD *)v67 + v32 + 1) = &a7;
    LODWORD(v32) = a8;
    v33 = a3[9];
    LODWORD(v67[v33]) = 3;
    DWORD2(v67[v33]) = v32;
    LODWORD(v32) = a9;
    v34 = a3[10];
    LODWORD(v67[v34]) = 3;
    DWORD2(v67[v34]) = v32;
    v35 = a3[12];
    if ( a4 )
    {
      v36 = *(_QWORD *)(a4 + 8);
      v37 = 0;
      LODWORD(v67[a3[12]]) = 3;
      if ( *(_DWORD *)(*(_QWORD *)(v36 + 48) + 12LL) != 131 )
        v37 = *(_DWORD *)(v36 + 56);
      DWORD2(v67[v35]) = v37;
    }
    else
    {
      LODWORD(v67[a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v52 = *(_DWORD *)(a1 + 508);
      v53 = a3[13];
      LODWORD(v67[v53]) = 3;
      DWORD2(v67[v53]) = v52;
    }
    v38 = *(_DWORD *)(a1 + 612);
    v39 = a3[16];
    *((_QWORD *)&v64 + 1) = 1LL;
    *(_QWORD *)&v64 = a1;
    LODWORD(v67[v39]) = 3;
    DWORD2(v67[v39]) = v38;
    v65 = 0LL;
    memset(v66, 0, 0x2A8uLL);
    v40 = *(_DWORD *)(a1 + 680) == 1;
    v41 = a3[11];
    v66[79] = &v66[78];
    LODWORD(v66[0]) = 128;
    v66[78] = &v66[78];
    v42 = HIDWORD(v66[0]);
    if ( v40 )
      v42 = 0x80000;
    LODWORD(v66[0]) = 160;
    v43 = *(_QWORD *)(a1 + 480);
    v44 = v41;
    HIDWORD(v66[0]) = v42;
    v45 = 0;
    v66[1] = &v64;
    v66[8] = *(_QWORD *)(v43 + 32);
    LODWORD(v66[0]) = 16544;
    v66[13] = v14;
    v60 = *(_QWORD *)(v43 + 16);
    LODWORD(v59) = *(unsigned __int16 *)(v43 + 10);
    LODWORD(v67[v44]) = 3;
    if ( a1 != -168 )
    {
      v45 = 2 * (*(_DWORD *)(a1 + 200) & 1);
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
        v45 |= 0x10000u;
    }
    v46 = v45 | 4;
    LODWORD(v66[0]) = 16568;
    if ( !a11 )
      v46 = v45;
    DWORD2(v67[v44]) = v46 | 0x10;
    v66[6] = &v59;
    v66[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v66[0]) = 49336;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v48 = *(_QWORD *)(a1 + 488);
    LODWORD(v66[0]) |= 0x800u;
    v66[14] = inserted;
    LODWORD(v66[10]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v66[74]) = *(_BYTE *)(v48 + 152);
    *(_OWORD *)&v66[75] = *(_OWORD *)(v48 + 160);
    v66[77] = *(_QWORD *)(v48 + 176);
    *(_OWORD *)&v66[81] = *(_OWORD *)(v48 + 192);
    *(_OWORD *)&v66[83] = *(_OWORD *)(v48 + 208);
    v49 = WfpAleClassify((unsigned int)v61, (unsigned int)v66, 0, 0, v15, v16);
    v50 = 4;
    if ( *(_WORD *)(a1 + 60) != 2 )
      v50 = 8;
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v50);
    if ( !v49 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_ab4036268ac03563e0bf0f7cf4a12466_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10u);
    }
  }
  if ( *((_QWORD *)&v56 + 1) )
  {
    WfpPoolFree((char *)&v56 + 8);
    *((_QWORD *)&v56 + 1) = 0LL;
    LODWORD(v56) = 0;
  }
  if ( v49 )
    WfpReportError(v49, "WfpAlepAuthorizeOrClassifyRaw");
  return v49;
}
