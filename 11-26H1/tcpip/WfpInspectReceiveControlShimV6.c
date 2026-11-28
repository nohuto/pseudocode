/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1401154A4
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x140028204 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     ProcessNDRecvControlIcmp @ 0x1400D744C (ProcessNDRecvControlIcmp.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int **a7,
        int a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        __int64 a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        char a15,
        __int64 a16)
{
  signed __int64 v19; // rsi
  __int64 v20; // rcx
  int **v21; // rbx
  int v22; // ecx
  __int64 *v23; // rax
  __int64 v24; // rcx
  int *v25; // rcx
  int v26; // eax
  _DWORD **v27; // rax
  int v28; // ecx
  unsigned int v29; // ebx
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  int **v35; // [rsp+60h] [rbp-A0h]
  signed __int64 inserted; // [rsp+68h] [rbp-98h]
  __int128 v37; // [rsp+70h] [rbp-90h]
  __int128 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-70h]
  _QWORD v40[86]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+360h] [rbp+260h] BYREF
  __int128 v42; // [rsp+370h] [rbp+270h]
  int v43; // [rsp+380h] [rbp+280h]
  _QWORD v44[44]; // [rsp+390h] [rbp+290h] BYREF

  v34 = a5;
  v35 = a7;
  v32 = 0LL;
  LODWORD(v33) = 0;
  WORD2(v33) = 0;
  v43 = 0;
  v41 = 0LL;
  v42 = 0LL;
  memset(v40, 0, 0x2A8uLL);
  v19 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( a10 == 1 && a9 == 1 )
    ProcessNDRecvControlIcmp(a16, 0x17u, a1, a4, a2, a3, v34, a14);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
    return 1LL;
  inserted = WfpAleQueryOrInsertEndpointHandle(a16);
  if ( a16 )
  {
    v20 = *(_QWORD *)(a16 + 544);
    if ( v20 )
      v19 = WfpAleQueryOrInsertEndpointHandle(v20);
  }
  LODWORD(v41) = 4097;
  *((_QWORD *)&v41 + 1) = 0LL;
  *(_QWORD *)&v42 = 0LL;
  memset(v40, 0, 0x2A8uLL);
  v21 = *(int ***)(a4 + 8);
  v40[79] = &v40[78];
  LODWORD(v40[0]) = 3076;
  v40[78] = &v40[78];
  v40[5] = __PAIR64__(a13, a12);
  v22 = **v21;
  LOWORD(v32) = 30;
  LODWORD(v40[10]) = v22;
  v33 = v44;
  HIDWORD(v32) = 22;
  memset(v44, 0, sizeof(v44));
  LOBYTE(v44[1]) = a1;
  LOBYTE(v44[9]) = *(_BYTE *)(a4 + 24);
  v44[15] = v21 + 2;
  v23 = *(__int64 **)(a4 + 16);
  LODWORD(v44[10]) = 2;
  LODWORD(v44[12]) = 2;
  LODWORD(v44[0]) = 1;
  LODWORD(v44[14]) = 4;
  LOWORD(v44[11]) = __ROR2__(a2, 8);
  LODWORD(v44[8]) = 1;
  LOWORD(v44[13]) = __ROR2__(a3, 8);
  v24 = *v23;
  v44[5] = a6;
  v44[7] = v34;
  LOWORD(v44[17]) = a9;
  LOWORD(v44[19]) = a10;
  LODWORD(v44[2]) = 11;
  LODWORD(v44[4]) = 11;
  LODWORD(v44[6]) = 11;
  LODWORD(v44[16]) = 2;
  LODWORD(v44[18]) = 2;
  v44[3] = v24;
  LODWORD(v44[21]) = *((_DWORD *)v21 + 2);
  LODWORD(v44[23]) = a8;
  LODWORD(v44[20]) = 3;
  LODWORD(v44[22]) = 3;
  LODWORD(v24) = v21[6][3];
  LODWORD(v44[24]) = 3;
  LODWORD(v44[25]) = v24;
  LODWORD(v24) = v21[6][4];
  LODWORD(v44[26]) = 3;
  LODWORD(v44[27]) = v24;
  LODWORD(v44[28]) = 4;
  v25 = v35[6];
  v44[29] = v35 + 2;
  LODWORD(v44[31]) = *((_DWORD *)v35 + 2);
  LODWORD(v44[30]) = 3;
  LODWORD(v44[33]) = v25[3];
  LODWORD(v44[32]) = 3;
  LODWORD(v44[35]) = v25[4];
  v44[41] = v35 + 10;
  v26 = a14 != 0;
  LODWORD(v44[34]) = 3;
  LODWORD(v44[40]) = 4;
  if ( a15 )
    v26 = (a14 != 0) + 16;
  LODWORD(v44[36]) = 3;
  LODWORD(v44[37]) = v26;
  LODWORD(v44[39]) = WfpGetProfileIdFromInterface(v35, (__int16)v35, 0LL, 0LL, a11);
  v27 = *(_DWORD ***)(a4 + 8);
  LODWORD(v44[38]) = 3;
  v28 = LODWORD(v40[0]) | 0x8000;
  LODWORD(v44[43]) = **v27;
  LODWORD(v44[42]) = 3;
  LODWORD(v40[0]) |= 0x8000u;
  v40[14] = inserted;
  if ( v19 )
  {
    v28 |= 0x4000000u;
    v40[24] = v19;
    LODWORD(v40[0]) = v28;
  }
  if ( DWORD2(v37) )
  {
    v28 |= 0x20000u;
    LODWORD(v40[15]) = DWORD2(v37);
    LODWORD(v40[0]) = v28;
  }
  if ( (_QWORD)v38 )
  {
    v28 |= 0x10000u;
    v40[16] = v38;
    LODWORD(v40[0]) = v28;
    LODWORD(v40[17]) = DWORD2(v38);
  }
  if ( (_QWORD)v39 )
  {
    v40[18] = v39;
    LODWORD(v40[0]) = v28 | 0x800000;
    LODWORD(v40[19]) = DWORD2(v39);
  }
  KfdClassify(30LL, &v32, v40, a11, 0LL, &v41);
  if ( (_DWORD)v41 == 4097 )
  {
    v29 = 0;
    if ( (BYTE12(v42) & 1) == 0 )
      WfpShimIndicateDiscardGeneral(30LL, (unsigned __int16 *)&v32, (__int64)v40, a11, 0, (__int64)&v41);
  }
  else
  {
    v29 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v29;
}
