/*
 * XREFs of ShimIpFragmentInV4 @ 0x1C013A3BC
 * Callers:
 *     IppInspectFragmentIn @ 0x1C0139E34 (IppInspectFragmentIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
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
  unsigned int v15; // edi
  int v16; // edx
  int v17; // ebx
  int *v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  unsigned int **v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int16 v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh]
  _QWORD *v27; // [rsp+40h] [rbp-C8h]
  _QWORD v28[3]; // [rsp+48h] [rbp-C0h] BYREF
  char v29; // [rsp+64h] [rbp-A4h]
  _DWORD v30[148]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[18]; // [rsp+2C8h] [rbp+1C0h] BYREF

  if ( (unsigned int)KfdIsLayerEmpty(0LL) )
    return 0LL;
  v28[1] = 0LL;
  v28[2] = 0LL;
  LODWORD(v28[0]) = 4097;
  v15 = 1;
  memset(v30, 0, sizeof(v30));
  v16 = v30[0];
  v17 = 32;
  if ( a5 )
    v17 = 33;
  v18 = *(int **)a3;
  v30[0] |= 0x800u;
  v19 = *v18;
  v30[10] = a6;
  v30[21] = a7;
  LOWORD(v30[22]) = a8;
  v30[23] = a9;
  v30[20] = v19;
  v30[0] = v16 | 0x1804;
  v25[0] = 0;
  v27 = v31;
  v26 = 9;
  memset(v31, 0, sizeof(v31));
  LOBYTE(v31[5]) = *(_BYTE *)(a2 + 24);
  v20 = *(_QWORD *)(a2 + 8) + 16LL;
  LODWORD(v31[4]) = 1;
  v31[7] = v20;
  v21 = *(unsigned int ***)(a2 + 16);
  LODWORD(v31[6]) = 4;
  v22 = *(_QWORD *)(a3 + 40);
  LODWORD(v31[1]) = _byteswap_ulong(**v21);
  LODWORD(v31[3]) = _byteswap_ulong(*a1);
  LODWORD(v31[9]) = *(_DWORD *)(a3 + 8);
  LODWORD(v31[13]) = v17;
  LODWORD(v31[0]) = 3;
  LODWORD(v31[2]) = 3;
  LODWORD(v31[12]) = 3;
  LODWORD(v31[8]) = 3;
  LODWORD(v31[10]) = 3;
  LODWORD(v31[11]) = a4;
  LODWORD(v31[15]) = *(_DWORD *)(v22 + 20);
  LODWORD(v31[14]) = 3;
  LODWORD(v31[17]) = *(_DWORD *)(v22 + 24);
  LODWORD(v31[16]) = 3;
  v23 = KfdClassify(0LL, v25, v30, a10, 0LL, v28);
  if ( v23 )
  {
    WfpReportSysErrorAsNtStatus(v24, (int)"KfdClassify", v23);
  }
  else
  {
    if ( LODWORD(v28[0]) != 4097 )
      return 0;
    if ( (v29 & 1) != 0 )
      return 3;
  }
  WfpShimIndicateDiscardGeneral(0LL, v25, (__int64)v30, a10, 0, (__int64)v28);
  return v15;
}
