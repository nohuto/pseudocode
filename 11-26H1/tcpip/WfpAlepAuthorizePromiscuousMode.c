/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1400EBA88
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1400EB944 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleClassify @ 0x14008EB50 (WfpAleClassify.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        _BYTE *a6,
        _DWORD *a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  bool v23; // zf
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  signed __int64 inserted; // rax
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-C8h]
  __int128 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int16 v41[2]; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch]
  _QWORD *v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[38]; // [rsp+350h] [rbp+250h] BYREF

  LODWORD(v38) = 0;
  LODWORD(v35) = 0;
  LODWORD(v40) = 0;
  v37 = 0LL;
  v34 = 0LL;
  v39 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v36 = 0LL;
  v41[1] = 0;
  memset(v46, 0, 0x2A8uLL);
  memset(v47, 0, sizeof(v47));
  v11 = *(_QWORD *)(a1 + 488);
  v12 = *(_QWORD *)(a1 + 480);
  v42 = *a3;
  v43 = v47;
  v41[0] = a2;
  v38 = *(_QWORD *)(v12 + 16);
  LODWORD(v37) = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v47[v13]) = 12;
  v47[v13 + 1] = &v37;
  v35 = v11 + 224;
  v14 = &gAleNullSid;
  LODWORD(v34) = *(_DWORD *)(v11 + 72);
  if ( *(_QWORD *)(v11 + 280) )
    v14 = *(void **)(v11 + 280);
  v15 = 2LL * a3[14];
  LODWORD(v47[v15]) = 13;
  v47[v15 + 1] = v14;
  v16 = 2LL * a3[17];
  LODWORD(v47[v16]) = 16;
  v47[v16 + 1] = &v34;
  v17 = *(_QWORD *)(v11 + 144);
  if ( !v17 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), (unsigned int *)&v36)) == 0 )
  {
    v18 = 2LL * a3[15];
    LODWORD(v47[v18]) = 12;
    v47[v18 + 1] = &v36;
    v19 = 2LL * a3[2];
    LODWORD(v47[v19]) = 16;
    v47[v19 + 1] = &v34;
    v20 = 2LL * a3[7];
    LODWORD(v47[v20]) = 3;
    LODWORD(v47[v20 + 1]) = a4;
    LODWORD(v47[2 * a3[11]]) = 3;
    LODWORD(v47[2 * a3[11] + 1]) = (*(_DWORD *)(a1 + 48) & 0x10) != 0 ? 0x10 : 0;
    if ( (*(_DWORD *)(a1 + 52) & 0x10) != 0 && *(_QWORD *)(a1 + 472) )
    {
      v31 = *(_QWORD *)(a1 + 472);
      LODWORD(v47[2 * a3[12]]) = 3;
      LODWORD(v47[2 * a3[12] + 1]) = WfpGetProfileIdFromInterface(*(int ***)(v31 + 8), v11, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v47[2 * a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v32 = *(_DWORD *)(a1 + 508);
      v33 = 2LL * a3[13];
      LODWORD(v47[v33]) = 3;
      LODWORD(v47[v33 + 1]) = v32;
    }
    v21 = *(_DWORD *)(a1 + 612);
    v22 = 2LL * a3[16];
    *((_QWORD *)&v44 + 1) = 1LL;
    *(_QWORD *)&v44 = a1;
    LODWORD(v47[v22]) = 3;
    LODWORD(v47[v22 + 1]) = v21;
    v45 = 0LL;
    memset(v46, 0, 0x2A8uLL);
    v23 = *(_DWORD *)(a1 + 680) == 1;
    v46[79] = &v46[78];
    LODWORD(v46[0]) = 160;
    v46[78] = &v46[78];
    v24 = HIDWORD(v46[0]);
    if ( v23 )
      v24 = 0x80000;
    v25 = *(_QWORD *)(a1 + 480);
    HIDWORD(v46[0]) = v24;
    v46[1] = &v44;
    v46[8] = *(_QWORD *)(v25 + 32);
    LODWORD(v46[0]) = 16544;
    v46[13] = a5;
    v40 = *(_QWORD *)(v25 + 16);
    LODWORD(v39) = *(unsigned __int16 *)(v25 + 10);
    v46[6] = &v39;
    v26 = *(_QWORD *)(a1 + 488);
    LODWORD(v46[0]) = 16568;
    v46[7] = *(_QWORD *)(v26 + 64);
    LODWORD(v46[0]) = 49336;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v28 = *(_QWORD *)(a1 + 488);
    LODWORD(v46[0]) |= 0x800u;
    v46[14] = inserted;
    LODWORD(v46[10]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v46[74]) = *(_BYTE *)(v28 + 152);
    *(_OWORD *)&v46[75] = *(_OWORD *)(v28 + 160);
    v46[77] = *(_QWORD *)(v28 + 176);
    *(_OWORD *)&v46[81] = *(_OWORD *)(v28 + 192);
    *(_OWORD *)&v46[83] = *(_OWORD *)(v28 + 208);
    v29 = WfpAleClassify(v41, (__int64)v46, 0LL, 0, a6, a7);
    if ( *(_WORD *)(a1 + 60) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 52), 8u);
  }
  if ( *((_QWORD *)&v36 + 1) )
  {
    WfpPoolFree((void **)&v36 + 1);
    *((_QWORD *)&v36 + 1) = 0LL;
    LODWORD(v36) = 0;
  }
  if ( v29 )
    WfpReportError(v29, "WfpAlepAuthorizePromiscuousMode");
  return v29;
}
