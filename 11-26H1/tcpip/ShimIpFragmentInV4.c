/*
 * XREFs of ShimIpFragmentInV4 @ 0x14010B9B0
 * Callers:
 *     IppInspectFragmentIn @ 0x14010B674 (IppInspectFragmentIn.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall ShimIpFragmentInV4(
        unsigned int *a1,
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
  _DWORD *v15; // rdi
  __int64 v16; // rax
  unsigned int **v17; // rax
  unsigned int v18; // esi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-C8h]
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A0h]
  _QWORD v27[86]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v28[20]; // [rsp+320h] [rbp+220h] BYREF

  v22 = 0LL;
  LODWORD(v23) = 0;
  WORD2(v23) = 0;
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(v27, 0, 0x2A8uLL);
  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  LODWORD(v24) = 4097;
  *((_QWORD *)&v24 + 1) = 0LL;
  *(_QWORD *)&v25 = 0LL;
  memset(v27, 0, 0x2A8uLL);
  v15 = *(_DWORD **)a3;
  v27[79] = &v27[78];
  LODWORD(v27[0]) = 2048;
  v27[78] = &v27[78];
  LODWORD(v27[10]) = *v15;
  LODWORD(v27[5]) = a6;
  HIDWORD(v27[10]) = a7;
  LOWORD(v27[11]) = a8;
  HIDWORD(v27[11]) = a9;
  v23 = v28;
  LODWORD(v27[0]) = 6148;
  LOWORD(v22) = 0;
  HIDWORD(v22) = 10;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v28[5]) = *(_BYTE *)(a2 + 24);
  v16 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v28[4]) = 1;
  v28[7] = v16;
  v17 = *(unsigned int ***)(a2 + 16);
  v18 = 3;
  LODWORD(v28[6]) = 4;
  v19 = *(_QWORD *)(a3 + 48);
  LODWORD(v28[1]) = _byteswap_ulong(**v17);
  LODWORD(v28[3]) = _byteswap_ulong(*a1);
  LODWORD(v28[0]) = 3;
  LODWORD(v28[2]) = 3;
  LODWORD(v28[13]) = (a5 != 0) + 32;
  LODWORD(v28[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v28[12]) = 3;
  LODWORD(v28[8]) = 3;
  LODWORD(v28[10]) = 3;
  LODWORD(v28[11]) = a4;
  LODWORD(v28[15]) = *(_DWORD *)(v19 + 12);
  LODWORD(v28[14]) = 3;
  LODWORD(v28[17]) = *(_DWORD *)(v19 + 16);
  LODWORD(v28[16]) = 3;
  LODWORD(v28[19]) = *v15;
  LODWORD(v28[18]) = 3;
  v20 = KfdClassify(0LL, &v22, v27, a10, 0LL, &v24);
  if ( v20 )
  {
    WfpReportSysErrorAsNtStatus(v21, (int)"KfdClassify", v20);
  }
  else
  {
    if ( (_DWORD)v24 != 4097 )
      return 0;
    if ( (BYTE12(v25) & 1) != 0 )
      return v18;
  }
  WfpShimIndicateDiscardGeneral(0LL, (unsigned __int16 *)&v22, (__int64)v27, a10, 0, (__int64)&v24);
  return 1LL;
}
