/*
 * XREFs of ShimIpDiscardV4 @ 0x140075980
 * Callers:
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpDiscardV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int **v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  _DWORD *v20; // rax
  int v21; // r14d
  __int64 v22; // rax
  _QWORD *v23; // rcx
  unsigned int v24; // esi
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  int v36; // edi
  __int128 v37; // xmm1
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rdx
  int v44; // eax
  int v45; // [rsp+30h] [rbp-D0h] BYREF
  int v46; // [rsp+34h] [rbp-CCh]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v49; // [rsp+48h] [rbp-B8h]
  __int128 v50; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v51; // [rsp+60h] [rbp-A0h]
  int v52; // [rsp+70h] [rbp-90h]
  _QWORD v53[86]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v54[86]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v55[20]; // [rsp+5E0h] [rbp+4E0h] BYREF

  v48 = 0LL;
  LODWORD(v49) = 0;
  WORD2(v49) = 0;
  memset(v53, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
    return 0LL;
  HIDWORD(v48) = 10;
  LOWORD(v48) = 0;
  v49 = v55;
  memset(v55, 0, sizeof(v55));
  v15 = 0;
  if ( a1 )
    v15 = *a1;
  v16 = *(_DWORD *)(a2 + 8);
  LODWORD(v55[3]) = _byteswap_ulong(v15);
  v17 = *(unsigned int ***)(a3 + 16);
  LODWORD(v55[2]) = 3;
  v18 = *(_QWORD *)(a2 + 48);
  LODWORD(v55[1]) = _byteswap_ulong(**v17);
  LOBYTE(v55[5]) = *(_BYTE *)(a3 + 24);
  v19 = *(_QWORD *)(a3 + 8) + 16LL;
  LODWORD(v55[0]) = 3;
  v55[7] = v19;
  LODWORD(v55[11]) = a5;
  LODWORD(v55[4]) = 1;
  LODWORD(v55[6]) = 4;
  LODWORD(v55[8]) = 3;
  LODWORD(v55[9]) = v16;
  LODWORD(v55[10]) = 3;
  LODWORD(v55[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v55[14]) = 3;
  LODWORD(v55[17]) = *(_DWORD *)(v18 + 16);
  v20 = *(_DWORD **)a2;
  v21 = 0;
  LODWORD(v55[16]) = 3;
  LODWORD(v55[19]) = *v20;
  LODWORD(v55[13]) = a6 != 0;
  LODWORD(v55[18]) = 3;
  LODWORD(v55[12]) = 3;
  memset(v53, 0, 0x2A8uLL);
  v53[9] = __PAIR64__(a4, v16);
  v53[79] = &v53[78];
  LODWORD(v53[0]) = 772;
  v53[78] = &v53[78];
  LODWORD(v53[5]) = a7;
  LODWORD(v53[35]) = *(_DWORD *)(a8 + 20);
  v46 = a10;
  v52 = 0;
  v45 = 0;
  v47 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(v54, 0, 0x2A8uLL);
  if ( a9 )
    v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v22 = 0LL;
  IndicateDropAudit(0, (unsigned int)&v48, (unsigned int)v53, (unsigned int)&v45, v22);
  if ( (unsigned int)KfdIsLayerEmpty(1LL) )
  {
    v42 = v47;
    v36 = v46;
LABEL_15:
    v43 = 0LL;
    v24 = 1;
    if ( a9 )
      v43 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    v44 = 0;
    v47 = v42;
    v45 = 2;
    if ( v36 == 4 )
      v44 = 4;
    v46 = v44;
    IndicateDropAudit(1, (unsigned int)&v48, (unsigned int)v53, (unsigned int)&v45, v43);
    if ( (v21 & 0x10000000) != 0 )
      IndicateVetoAudit(1LL, &v48, v53, &v45);
    return v24;
  }
  HIDWORD(v53[0]) &= ~1u;
  v23 = v54;
  v24 = 0;
  LODWORD(v50) = 4097;
  *((_QWORD *)&v50 + 1) = 0LL;
  v25 = v53;
  *(_QWORD *)&v51 = 0LL;
  v26 = 5LL;
  do
  {
    v23 += 16;
    v27 = *(_OWORD *)v25;
    v28 = *((_OWORD *)v25 + 1);
    v25 += 16;
    *((_OWORD *)v23 - 8) = v27;
    v29 = *((_OWORD *)v25 - 6);
    *((_OWORD *)v23 - 7) = v28;
    v30 = *((_OWORD *)v25 - 5);
    *((_OWORD *)v23 - 6) = v29;
    v31 = *((_OWORD *)v25 - 4);
    *((_OWORD *)v23 - 5) = v30;
    v32 = *((_OWORD *)v25 - 3);
    *((_OWORD *)v23 - 4) = v31;
    v33 = *((_OWORD *)v25 - 2);
    *((_OWORD *)v23 - 3) = v32;
    v34 = *((_OWORD *)v25 - 1);
    *((_OWORD *)v23 - 2) = v33;
    *((_OWORD *)v23 - 1) = v34;
    --v26;
  }
  while ( v26 );
  v35 = *(_OWORD *)v25;
  v36 = v46;
  v37 = *((_OWORD *)v25 + 1);
  v38 = v25[4];
  *(_OWORD *)v23 = v35;
  LOWORD(v48) = 1;
  *((_OWORD *)v23 + 1) = v37;
  v23[4] = v38;
  LODWORD(v54[0]) = LODWORD(v53[0]) | 1;
  v54[2] = __PAIR64__(v36, v45);
  v54[3] = v47;
  v39 = KfdClassify(1LL, &v48, v54, a9, 0LL, &v50);
  if ( v39 && WfpReportSysErrorAsNtStatus(v40, (int)"KfdClassify", v39) )
    v41 = 4097;
  else
    v41 = v50;
  v42 = v51;
  if ( v41 != 4097 )
    return v24;
  if ( (BYTE12(v51) & 1) == 0 )
  {
    v21 = v52;
    goto LABEL_15;
  }
  return 2;
}
