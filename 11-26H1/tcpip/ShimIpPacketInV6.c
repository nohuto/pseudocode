/*
 * XREFs of ShimIpPacketInV6 @ 0x140079500
 * Callers:
 *     IppInspectLocalPacketsIn @ 0x1400779B0 (IppInspectLocalPacketsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _DWORD *v13; // rdi
  unsigned int v14; // r14d
  __int64 v15; // rax
  __int64 *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rax
  _QWORD *v23; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rdx
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v41; // [rsp+38h] [rbp-C8h]
  __int64 v42; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  __int128 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+78h] [rbp-88h]
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  __int128 v49; // [rsp+90h] [rbp-70h]
  int v50; // [rsp+A0h] [rbp-60h]
  _QWORD v51[86]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v52[86]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v53[20]; // [rsp+610h] [rbp+510h] BYREF

  v42 = a8;
  v44 = a1;
  v40 = 0LL;
  LODWORD(v41) = 0;
  WORD2(v41) = 0;
  v47 = 0;
  v45 = 0LL;
  v46 = 0LL;
  memset(v51, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  *((_QWORD *)&v45 + 1) = 0LL;
  *(_QWORD *)&v46 = 0LL;
  LODWORD(v45) = 4097;
  memset(v51, 0, 0x2A8uLL);
  v13 = *(_DWORD **)a3;
  v51[79] = &v51[78];
  v14 = 1;
  v51[0] = 0x100000804LL;
  v51[78] = &v51[78];
  LODWORD(v51[5]) = a7;
  LODWORD(v51[10]) = *v13;
  LOWORD(v40) = 2;
  v41 = v53;
  HIDWORD(v40) = 10;
  memset(v53, 0, sizeof(v53));
  LOBYTE(v53[5]) = *(_BYTE *)(a2 + 24);
  v15 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v53[4]) = 1;
  v53[7] = v15;
  v16 = *(__int64 **)(a2 + 16);
  LODWORD(v53[6]) = 4;
  v17 = *v16;
  v53[3] = v44;
  v18 = (a5 != 0) | 0x400;
  v53[1] = v17;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v53[0]) = 11;
  if ( !a6 )
    v18 = a5 != 0;
  LODWORD(v53[2]) = 11;
  LODWORD(v53[13]) = v18;
  LODWORD(v53[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v53[12]) = 3;
  LODWORD(v53[8]) = 3;
  LODWORD(v53[10]) = 3;
  LODWORD(v53[11]) = a4;
  LODWORD(v53[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v53[14]) = 3;
  LODWORD(v53[17]) = *(_DWORD *)(v19 + 16);
  LODWORD(v53[16]) = 3;
  LODWORD(v53[19]) = *v13;
  LODWORD(v53[18]) = 3;
  LODWORD(v51[35]) = *(_DWORD *)(v42 + 20);
  v20 = KfdClassify(2LL, &v40, v51, a9, 0LL, &v45);
  if ( v20 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        (unsigned int)"KfdClassify",
        v20);
    }
    goto LABEL_13;
  }
  if ( (_DWORD)v45 == 4097 )
  {
    if ( (BYTE12(v46) & 1) != 0 )
      return 3;
LABEL_13:
    v43 = v46;
    v42 = 2LL;
    v21 = v47;
    v50 = 0;
    v48 = 0LL;
    v49 = 0LL;
    memset(v52, 0, 0x2A8uLL);
    if ( a9 )
      v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v22 = v51[63];
    IndicateDropAudit(2u, (__int64)&v40, (__int64)v51, (int *)&v42, v22);
    if ( (v21 & 0x10000000) != 0 )
      IndicateVetoAudit(2LL, &v40, v52, &v42);
    if ( !(unsigned int)KfdIsLayerEmpty(3LL) )
    {
      HIDWORD(v51[0]) &= ~1u;
      v23 = v52;
      LODWORD(v48) = 4097;
      v24 = v51;
      *((_QWORD *)&v48 + 1) = 0LL;
      v25 = 5LL;
      *(_QWORD *)&v49 = 0LL;
      do
      {
        v23 += 16;
        v26 = *(_OWORD *)v24;
        v27 = *((_OWORD *)v24 + 1);
        v24 += 16;
        *((_OWORD *)v23 - 8) = v26;
        v28 = *((_OWORD *)v24 - 6);
        *((_OWORD *)v23 - 7) = v27;
        v29 = *((_OWORD *)v24 - 5);
        *((_OWORD *)v23 - 6) = v28;
        v30 = *((_OWORD *)v24 - 4);
        *((_OWORD *)v23 - 5) = v29;
        v31 = *((_OWORD *)v24 - 3);
        *((_OWORD *)v23 - 4) = v30;
        v32 = *((_OWORD *)v24 - 2);
        *((_OWORD *)v23 - 3) = v31;
        v33 = *((_OWORD *)v24 - 1);
        *((_OWORD *)v23 - 2) = v32;
        *((_OWORD *)v23 - 1) = v33;
        --v25;
      }
      while ( v25 );
      v34 = v24[4];
      v35 = *(_OWORD *)v24;
      LOWORD(v40) = 3;
      v36 = *((_OWORD *)v24 + 1);
      v37 = v51[0];
      *(_OWORD *)v23 = v35;
      *((_OWORD *)v23 + 1) = v36;
      v23[4] = v34;
      LODWORD(v52[0]) = v37 | 1;
      v52[2] = v42;
      v52[3] = v43;
      v38 = KfdClassify(3LL, &v40, v52, a9, 0LL, &v48);
      if ( v38 )
        WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
    }
    return v14;
  }
  return 0;
}
