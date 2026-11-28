/*
 * XREFs of ShimIpPacketOutV4 @ 0x140077530
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpPacketOutV4(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        char a8,
        __int64 a9)
{
  unsigned int v14; // r12d
  unsigned int **v15; // rax
  int **v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rax
  _QWORD *v23; // rdx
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
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v40; // [rsp+38h] [rbp-C8h]
  __int64 v41; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+48h] [rbp-B8h]
  __int128 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+70h] [rbp-90h]
  __int128 v46; // [rsp+78h] [rbp-88h] BYREF
  __int128 v47; // [rsp+88h] [rbp-78h]
  int v48; // [rsp+98h] [rbp-68h]
  _QWORD v49[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v50[86]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v51[20]; // [rsp+600h] [rbp+500h] BYREF

  v39 = 0LL;
  LODWORD(v40) = 0;
  WORD2(v40) = 0;
  v45 = 0;
  v43 = 0LL;
  v44 = 0LL;
  memset(v49, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(4LL) )
    return 0LL;
  *((_QWORD *)&v43 + 1) = 0LL;
  *(_QWORD *)&v44 = 0LL;
  LODWORD(v43) = 4097;
  v40 = v51;
  LOWORD(v39) = 4;
  HIDWORD(v39) = 10;
  memset(v51, 0, sizeof(v51));
  v14 = 3;
  LOBYTE(v51[3]) = *(_BYTE *)(a1 + 24);
  LODWORD(v51[2]) = 1;
  v51[7] = a3 + 16;
  v15 = *(unsigned int ***)(a1 + 16);
  LODWORD(v51[6]) = 4;
  LODWORD(v51[1]) = _byteswap_ulong(**v15);
  LODWORD(v51[5]) = _byteswap_ulong(*a2);
  LODWORD(v51[0]) = 3;
  LODWORD(v51[4]) = 3;
  memset(v49, 0, 0x2A8uLL);
  v16 = *(int ***)(a1 + 8);
  v49[79] = &v49[78];
  LODWORD(v49[0]) = 2048;
  v49[78] = &v49[78];
  v17 = **v16;
  v49[5] = __PAIR64__(a6, a5);
  LODWORD(v49[12]) = a7;
  LODWORD(v51[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v49[10]) = v17;
  v18 = *(_QWORD *)(a3 + 48);
  v49[0] = 0x100002C04LL;
  LODWORD(v51[8]) = 3;
  LODWORD(v51[10]) = 3;
  LODWORD(v51[11]) = a4;
  LODWORD(v51[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v51[14]) = 3;
  LODWORD(v51[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v51[16]) = 3;
  LODWORD(v51[19]) = **v16;
  LODWORD(v51[13]) = a8 != 0;
  LODWORD(v51[18]) = 3;
  LODWORD(v51[12]) = 3;
  v19 = KfdClassify(4LL, &v39, v49, a9, 0LL, &v43);
  if ( v19 )
  {
    WfpReportSysErrorAsNtStatus(v20, (int)"KfdClassify", v19);
  }
  else
  {
    if ( (_DWORD)v43 != 4097 )
      return 0;
    if ( (BYTE12(v44) & 1) != 0 )
      return v14;
  }
  v14 = 1;
  v42 = v44;
  v41 = 2LL;
  v21 = v45;
  v48 = 0;
  v46 = 0LL;
  v47 = 0LL;
  memset(v50, 0, 0x2A8uLL);
  if ( a9 )
    v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v22 = v49[63];
  IndicateDropAudit(4, (unsigned int)&v39, (unsigned int)v49, (unsigned int)&v41, v22);
  if ( (v21 & 0x10000000) != 0 )
    IndicateVetoAudit(4LL, &v39, v50, &v41);
  if ( (unsigned int)KfdIsLayerEmpty(5LL) )
    return v14;
  HIDWORD(v49[0]) &= ~1u;
  v23 = v50;
  LODWORD(v46) = 4097;
  v24 = v49;
  *((_QWORD *)&v46 + 1) = 0LL;
  v25 = 5LL;
  *(_QWORD *)&v47 = 0LL;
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
  v34 = *(_OWORD *)v24;
  v35 = *((_OWORD *)v24 + 1);
  v36 = v24[4];
  *(_OWORD *)v23 = v34;
  LOWORD(v39) = 5;
  *((_OWORD *)v23 + 1) = v35;
  v23[4] = v36;
  LODWORD(v50[0]) = LODWORD(v49[0]) | 1;
  v50[2] = v41;
  v50[3] = v42;
  v37 = KfdClassify(5LL, &v39, v50, a9, 0LL, &v46);
  if ( !v37 )
    return v14;
  WfpReportSysErrorAsNtStatus(v38, (int)"KfdClassify", v37);
  return 1LL;
}
