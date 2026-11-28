/*
 * XREFs of WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC
 * Callers:
 *     InetInspectReceiveControlMessage @ 0x1C00AD4CC (InetInspectReceiveControlMessage.c)
 *     ProcessIcmpErrorClassify @ 0x1C0135DC8 (ProcessIcmpErrorClassify.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0001E0C (WfpGetProfileIdFromInterface.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     IsNdIcmp @ 0x1C00ADB20 (IsNdIcmp.c)
 *     ProcessNDRecvControlIcmp @ 0x1C00ADB4C (ProcessNDRecvControlIcmp.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0139C30 (WfpShimIndicateDiscardGeneral.c)
 */

__int64 __fastcall WfpInspectReceiveControlShimV4(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6,
        __int64 a7,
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
  int v20; // ecx
  __int64 v22; // rcx
  __int64 v23; // r14
  unsigned int v24; // r15d
  int **v25; // rbx
  int v26; // ecx
  unsigned int **v27; // rax
  unsigned int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // rcx
  int v32; // eax
  int ProfileIdFromInterface; // eax
  int v34; // ecx
  char v35; // [rsp+40h] [rbp-C0h]
  _WORD v36[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v38; // [rsp+50h] [rbp-B0h]
  __int64 EndpointHandle; // [rsp+58h] [rbp-A8h]
  unsigned int *v40; // [rsp+60h] [rbp-A0h]
  __int64 v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  _QWORD v43[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v44[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v45; // [rsp+300h] [rbp+200h] BYREF
  __int64 v46; // [rsp+308h] [rbp+208h]
  __int64 v47; // [rsp+310h] [rbp+210h]
  char v48; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v49[42]; // [rsp+330h] [rbp+230h] BYREF

  v35 = a1;
  v41 = a4;
  v40 = a5;
  v42 = a7;
  memset(v43, 0, sizeof(v43));
  if ( (unsigned int)IsNdIcmp(2LL, a9, a10) )
    ProcessNDRecvControlIcmp(a16, v20, a1, a4, a2, a3, (__int64)a5);
  if ( (unsigned int)KfdIsLayerEmpty(28LL) )
    return 1LL;
  EndpointHandle = WfpAleQueryEndpointHandle(a16);
  if ( a16 )
  {
    v22 = *(_QWORD *)(a16 + 504);
    if ( v22 )
      v23 = WfpAleQueryEndpointHandle(v22);
    else
      v23 = 0LL;
  }
  else
  {
    v23 = v43[5];
  }
  v46 = 0LL;
  v47 = 0LL;
  v45 = 4097;
  v24 = 0;
  memset(v44, 0, sizeof(v44));
  v25 = *(int ***)(a4 + 8);
  v44[5] = __PAIR64__(a13, a12);
  LODWORD(v44[0]) |= 0xC04u;
  v26 = **v25;
  v36[0] = 28;
  LODWORD(v44[10]) = v26;
  v38 = v49;
  v37 = 21;
  memset(v49, 0, sizeof(v49));
  LOBYTE(v49[1]) = v35;
  LODWORD(v49[0]) = 1;
  LOBYTE(v49[9]) = *(_BYTE *)(v41 + 24);
  v49[15] = v25 + 2;
  v27 = *(unsigned int ***)(v41 + 16);
  LODWORD(v49[10]) = 2;
  LODWORD(v49[12]) = 2;
  LODWORD(v49[8]) = 1;
  LODWORD(v49[14]) = 4;
  LOWORD(v49[11]) = __ROR2__(a2, 8);
  LOWORD(v49[13]) = __ROR2__(a3, 8);
  LODWORD(v49[3]) = _byteswap_ulong(**v27);
  LODWORD(v49[2]) = 3;
  LODWORD(v49[4]) = 3;
  LODWORD(v49[6]) = 3;
  v28 = *a6;
  LODWORD(v49[16]) = 2;
  LODWORD(v49[18]) = 2;
  LODWORD(v49[7]) = _byteswap_ulong(*v40);
  LOWORD(v49[17]) = a9;
  LOWORD(v49[19]) = a10;
  LODWORD(v49[5]) = _byteswap_ulong(v28);
  LODWORD(v49[21]) = *((_DWORD *)v25 + 2);
  LODWORD(v49[23]) = a8;
  LODWORD(v49[20]) = 3;
  LODWORD(v49[22]) = 3;
  v29 = v25[5][5];
  LODWORD(v49[24]) = 3;
  LODWORD(v49[25]) = v29;
  v30 = v25[5][6];
  v49[29] = v42 + 16;
  LODWORD(v49[31]) = *(_DWORD *)(v42 + 8);
  LODWORD(v49[27]) = v30;
  v31 = *(_QWORD *)(v42 + 40);
  LODWORD(v49[26]) = 3;
  LODWORD(v49[28]) = 4;
  LODWORD(v49[30]) = 3;
  LODWORD(v49[33]) = *(_DWORD *)(v31 + 20);
  LODWORD(v49[32]) = 3;
  LODWORD(v49[35]) = *(_DWORD *)(v31 + 24);
  v49[41] = v42 + 72;
  v32 = a14 != 0;
  LODWORD(v49[34]) = 3;
  LODWORD(v49[40]) = 4;
  if ( a15 )
    v32 |= 0x10u;
  LODWORD(v49[36]) = 3;
  LODWORD(v49[37]) = v32;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v42, v42, 0, 0LL, a11);
  v34 = LODWORD(v44[0]) | 0x8000;
  LODWORD(v49[39]) = ProfileIdFromInterface;
  LODWORD(v49[38]) = 3;
  LODWORD(v44[0]) |= 0x8000u;
  v44[14] = EndpointHandle;
  if ( v23 )
  {
    v34 |= 0x4000000u;
    v44[24] = v23;
    LODWORD(v44[0]) = v34;
  }
  if ( LODWORD(v43[0]) )
  {
    v34 |= 0x20000u;
    LODWORD(v44[15]) = v43[0];
    LODWORD(v44[0]) = v34;
  }
  if ( v43[1] )
  {
    v34 |= 0x10000u;
    v44[16] = v43[1];
    LODWORD(v44[0]) = v34;
    LODWORD(v44[17]) = v43[2];
  }
  if ( v43[3] )
  {
    v44[18] = v43[3];
    LODWORD(v44[0]) = v34 | 0x800000;
    LODWORD(v44[19]) = v43[4];
  }
  KfdClassify(28LL, v36, v44, a11, 0LL, &v45);
  if ( v45 == 4097 )
  {
    if ( (v48 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(28, (unsigned int)v36, (unsigned int)v44, a11, 0, (__int64)&v45);
  }
  else
  {
    v24 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v24;
}
