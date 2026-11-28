/*
 * XREFs of ShimIpPacketInV4 @ 0x140078170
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

__int64 __fastcall ShimIpPacketInV4(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _DWORD *v14; // rdi
  __int64 v15; // rax
  unsigned int **v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rcx
  int v19; // eax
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
  __int128 v44; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v45; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+70h] [rbp-90h]
  __int128 v47; // [rsp+78h] [rbp-88h] BYREF
  __int128 v48; // [rsp+88h] [rbp-78h]
  int v49; // [rsp+98h] [rbp-68h]
  _QWORD v50[86]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v51[86]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v52[20]; // [rsp+600h] [rbp+500h] BYREF

  v42 = a8;
  v40 = 0LL;
  LODWORD(v41) = 0;
  WORD2(v41) = 0;
  v46 = 0;
  v44 = 0LL;
  v45 = 0LL;
  memset(v50, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  *((_QWORD *)&v44 + 1) = 0LL;
  *(_QWORD *)&v45 = 0LL;
  LODWORD(v44) = 4097;
  memset(v50, 0, 0x2A8uLL);
  v14 = *(_DWORD **)a3;
  v50[79] = &v50[78];
  v50[0] = 0x100000804LL;
  v50[78] = &v50[78];
  LODWORD(v50[5]) = a7;
  LODWORD(v50[10]) = *v14;
  LOWORD(v40) = 0;
  v41 = v52;
  HIDWORD(v40) = 10;
  memset(v52, 0, sizeof(v52));
  LOBYTE(v52[5]) = *(_BYTE *)(a2 + 24);
  v15 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v52[4]) = 1;
  v52[7] = v15;
  v16 = *(unsigned int ***)(a2 + 16);
  v17 = 3;
  LODWORD(v52[6]) = 4;
  v18 = *(_QWORD *)(a3 + 48);
  LODWORD(v52[1]) = _byteswap_ulong(**v16);
  LODWORD(v52[3]) = _byteswap_ulong(*a1);
  v19 = (a5 != 0) | 0x400;
  LODWORD(v52[0]) = 3;
  LODWORD(v52[2]) = 3;
  if ( !a6 )
    v19 = a5 != 0;
  LODWORD(v52[12]) = 3;
  LODWORD(v52[13]) = v19;
  LODWORD(v52[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v52[8]) = 3;
  LODWORD(v52[10]) = 3;
  LODWORD(v52[11]) = a4;
  LODWORD(v52[15]) = *(_DWORD *)(v18 + 12);
  LODWORD(v52[14]) = 3;
  LODWORD(v52[17]) = *(_DWORD *)(v18 + 16);
  LODWORD(v52[16]) = 3;
  LODWORD(v52[19]) = *v14;
  LODWORD(v52[18]) = 3;
  LODWORD(v50[35]) = *(_DWORD *)(v42 + 20);
  v20 = KfdClassify(0LL, &v40, v50, a9, 0LL, &v44);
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
  if ( (_DWORD)v44 == 4097 )
  {
    if ( (BYTE12(v45) & 1) != 0 )
      return v17;
LABEL_13:
    v17 = 1;
    v43 = v45;
    v42 = 2LL;
    v21 = v46;
    v49 = 0;
    v47 = 0LL;
    v48 = 0LL;
    memset(v51, 0, 0x2A8uLL);
    if ( a9 )
      v22 = *(_QWORD *)(a9 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v22 = v50[63];
    IndicateDropAudit(0, (unsigned int)&v40, (unsigned int)v50, (unsigned int)&v42, v22);
    if ( (v21 & 0x10000000) != 0 )
      IndicateVetoAudit(0LL, &v40, v51, &v42);
    if ( !(unsigned int)KfdIsLayerEmpty(1LL) )
    {
      HIDWORD(v50[0]) &= ~1u;
      v23 = v51;
      LODWORD(v47) = 4097;
      v24 = v50;
      *((_QWORD *)&v47 + 1) = 0LL;
      v25 = 5LL;
      *(_QWORD *)&v48 = 0LL;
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
      LOWORD(v40) = 1;
      v36 = *((_OWORD *)v24 + 1);
      v37 = v50[0];
      *(_OWORD *)v23 = v35;
      *((_OWORD *)v23 + 1) = v36;
      v23[4] = v34;
      LODWORD(v51[0]) = v37 | 1;
      v51[2] = v42;
      v51[3] = v43;
      v38 = KfdClassify(1LL, &v40, v51, a9, 0LL, &v47);
      if ( v38 )
        WfpReportSysErrorAsNtStatus(v39, (int)"KfdClassify", v38);
    }
    return v17;
  }
  return 0;
}
