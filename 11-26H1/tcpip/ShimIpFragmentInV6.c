/*
 * XREFs of ShimIpFragmentInV6 @ 0x14010B710
 * Callers:
 *     IppInspectFragmentIn @ 0x14010B674 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        __int16 a8,
        int a9,
        __int64 a10)
{
  _DWORD *v15; // rbx
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // edi
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-C8h]
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  _QWORD v28[86]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v29[20]; // [rsp+320h] [rbp+220h] BYREF

  v23 = 0LL;
  LODWORD(v24) = 0;
  WORD2(v24) = 0;
  v27 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v28, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(2LL) )
    return 0LL;
  LODWORD(v25) = 4097;
  *((_QWORD *)&v25 + 1) = 0LL;
  *(_QWORD *)&v26 = 0LL;
  memset(v28, 0, 0x2A8uLL);
  v15 = *(_DWORD **)a3;
  v28[79] = &v28[78];
  LODWORD(v28[0]) = 2048;
  v28[78] = &v28[78];
  LODWORD(v28[10]) = *v15;
  LODWORD(v28[5]) = a6;
  HIDWORD(v28[10]) = a7;
  LOWORD(v28[11]) = a8;
  HIDWORD(v28[11]) = a9;
  LOWORD(v23) = 2;
  v24 = v29;
  LODWORD(v28[0]) = 6148;
  HIDWORD(v23) = 10;
  memset(v29, 0, sizeof(v29));
  LOBYTE(v29[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v29[4]) = 1;
  v29[7] = v16;
  v17 = *(__int64 **)(a2 + 16);
  LODWORD(v29[6]) = 4;
  v18 = *v17;
  LODWORD(v29[0]) = 11;
  LODWORD(v29[2]) = 11;
  v29[1] = v18;
  v19 = *(_QWORD *)(a3 + 48);
  v20 = 3;
  v29[3] = a1;
  LODWORD(v29[12]) = 3;
  LODWORD(v29[8]) = 3;
  LODWORD(v29[13]) = (a5 != 0) + 32;
  LODWORD(v29[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v29[10]) = 3;
  LODWORD(v29[11]) = a4;
  LODWORD(v29[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v29[14]) = 3;
  LODWORD(v29[17]) = *(_DWORD *)(v19 + 16);
  LODWORD(v29[16]) = 3;
  LODWORD(v29[19]) = *v15;
  LODWORD(v29[18]) = 3;
  v21 = KfdClassify(2LL, &v23, v28, a10, 0LL, &v25);
  if ( v21 )
  {
    WfpReportSysErrorAsNtStatus(v22, (int)"KfdClassify", v21);
    goto LABEL_9;
  }
  if ( (_DWORD)v25 == 4097 )
  {
    if ( (BYTE12(v26) & 1) != 0 )
      return v20;
LABEL_9:
    v20 = 1;
    WfpShimIndicateDiscardGeneral(2LL, (unsigned __int16 *)&v23, (__int64)v28, a10, 0, (__int64)&v25);
    return v20;
  }
  return 0;
}
