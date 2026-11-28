/*
 * XREFs of WfpAlepAuthorizePromiscuousMode @ 0x1C009B110
 * Callers:
 *     WfpAleAuthorizePromiscuousMode @ 0x1C009B000 (WfpAleAuthorizePromiscuousMode.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleInsertEndpoint @ 0x1C009B3E8 (WfpAleInsertEndpoint.c)
 *     WfpAleClassify @ 0x1C009B4F0 (WfpAleClassify.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall WfpAlepAuthorizePromiscuousMode(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v28; // rax
  int v29; // edx
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  void *v35; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh]
  _QWORD *v38; // [rsp+48h] [rbp-B8h]
  _QWORD v39[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  _QWORD v46[74]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v47[30]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v34 = 0;
  v35 = 0LL;
  memset(v47, 0, sizeof(v47));
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(_QWORD *)(a1 + 440);
  v37 = *a3;
  v38 = v47;
  v36 = a2;
  v43 = *(_QWORD *)(v12 + 16);
  v42 = *(unsigned __int16 *)(v12 + 10);
  v13 = 2LL * a3[1];
  LODWORD(v47[v13]) = 12;
  v47[v13 + 1] = &v42;
  v41 = v11 + 104;
  v14 = &gAleNullSid;
  v40 = *(_DWORD *)(v11 + 48);
  if ( *(_QWORD *)(v11 + 160) )
    v14 = *(void **)(v11 + 160);
  v15 = 2LL * a3[14];
  LODWORD(v47[v15]) = 13;
  v47[v15 + 1] = v14;
  v16 = *(_QWORD *)(v11 + 96);
  if ( !v16 || (v26 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 32LL), &v34)) == 0 )
  {
    v17 = 2LL * a3[15];
    v18 = *(_DWORD *)(a1 + 32);
    v19 = 2LL * a3[11];
    LODWORD(v47[v17]) = 12;
    v47[v17 + 1] = &v34;
    v20 = 2LL * a3[2];
    LODWORD(v47[v20]) = 16;
    v47[v20 + 1] = &v40;
    v21 = 0;
    v22 = 2LL * a3[7];
    LODWORD(v47[v22]) = 3;
    LODWORD(v47[v22 + 1]) = a4;
    LODWORD(v47[v19]) = 3;
    v23 = *(_DWORD *)(a1 + 36);
    if ( (v18 & 0x10) != 0 )
      v21 = 16;
    LODWORD(v47[v19 + 1]) = v21;
    if ( (v23 & 0x10) != 0 && (v28 = *(_QWORD *)(a1 + 432)) != 0 )
    {
      v29 = 0;
      v30 = 2LL * a3[12];
      LODWORD(v47[2 * a3[12]]) = 3;
      v31 = *(_QWORD *)(v28 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL) != 131 )
        v29 = *(_DWORD *)(v31 + 48);
      LODWORD(v47[v30 + 1]) = v29;
    }
    else
    {
      LODWORD(v47[2 * a3[12]]) = 0;
    }
    if ( (v18 & 0x2000) != 0 )
    {
      v32 = *(_DWORD *)(a1 + 468);
      v33 = 2LL * a3[13];
      LODWORD(v47[v33]) = 3;
      LODWORD(v47[v33 + 1]) = v32;
    }
    v39[0] = a1;
    v39[1] = 1LL;
    v39[2] = 0LL;
    memset(v46, 0, sizeof(v46));
    if ( *(_DWORD *)(a1 + 640) == 1 )
      HIDWORD(v46[0]) |= 0x80000u;
    v24 = *(_QWORD *)(a1 + 440);
    v46[1] = v39;
    LODWORD(v46[0]) |= 0xA0u;
    v25 = *(_QWORD *)(v24 + 32);
    LODWORD(v46[0]) |= 0x4000u;
    v46[8] = v25;
    v46[13] = a5;
    v45 = *(_QWORD *)(v24 + 16);
    v44 = *(unsigned __int16 *)(v24 + 10);
    LODWORD(v46[0]) |= 0x18u;
    v46[6] = &v44;
    v46[7] = *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL);
    LODWORD(v46[0]) |= 0x8000u;
    WfpAleInsertEndpoint(a1);
    v46[14] = *(_QWORD *)(a1 + 496);
    v26 = WfpAleClassify((unsigned int)&v36, (unsigned int)v46, 0, 0, a6, a7);
    if ( *(_WORD *)(a1 + 40) == 2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 4u);
    else
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 8u);
  }
  if ( v35 )
    WfpPoolFree(&v35);
  if ( v26 )
    WfpReportError(v26, (int)"WfpAlepAuthorizePromiscuousMode");
  return v26;
}
