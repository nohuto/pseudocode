/*
 * XREFs of WfpInspectReceiveControlShimV6 @ 0x1C00ADA20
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

__int64 __fastcall WfpInspectReceiveControlShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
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
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  int ProfileIdFromInterface; // eax
  int v32; // ecx
  char v33; // [rsp+40h] [rbp-C0h]
  _WORD v34[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v35; // [rsp+4Ch] [rbp-B4h]
  _QWORD *v36; // [rsp+50h] [rbp-B0h]
  __int64 EndpointHandle; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  __int64 v40; // [rsp+70h] [rbp-90h]
  _QWORD v41[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v42[74]; // [rsp+B0h] [rbp-50h] BYREF
  int v43; // [rsp+300h] [rbp+200h] BYREF
  __int64 v44; // [rsp+308h] [rbp+208h]
  __int64 v45; // [rsp+310h] [rbp+210h]
  char v46; // [rsp+31Ch] [rbp+21Ch]
  _QWORD v47[42]; // [rsp+330h] [rbp+230h] BYREF

  v33 = a1;
  v39 = a4;
  v38 = a5;
  v40 = a7;
  memset(v41, 0, sizeof(v41));
  if ( (unsigned int)IsNdIcmp(23LL, a9, a10) )
    ProcessNDRecvControlIcmp(a16, v20, a1, a4, a2, a3, a5);
  if ( (unsigned int)KfdIsLayerEmpty(30LL) )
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
    v23 = v41[5];
  }
  v44 = 0LL;
  v45 = 0LL;
  v43 = 4097;
  v24 = 0;
  memset(v42, 0, sizeof(v42));
  v25 = *(int ***)(a4 + 8);
  v42[5] = __PAIR64__(a13, a12);
  LODWORD(v42[0]) |= 0xC04u;
  v26 = **v25;
  v34[0] = 30;
  LODWORD(v42[10]) = v26;
  v36 = v47;
  v35 = 21;
  memset(v47, 0, sizeof(v47));
  LOBYTE(v47[1]) = v33;
  LODWORD(v47[0]) = 1;
  LOBYTE(v47[9]) = *(_BYTE *)(v39 + 24);
  v47[15] = v25 + 2;
  v27 = *(__int64 **)(v39 + 16);
  LODWORD(v47[10]) = 2;
  LODWORD(v47[12]) = 2;
  LODWORD(v47[8]) = 1;
  LODWORD(v47[14]) = 4;
  LOWORD(v47[11]) = __ROR2__(a2, 8);
  LOWORD(v47[13]) = __ROR2__(a3, 8);
  v28 = *v27;
  v47[5] = a6;
  v47[7] = v38;
  LOWORD(v47[17]) = a9;
  LOWORD(v47[19]) = a10;
  LODWORD(v47[2]) = 11;
  v47[3] = v28;
  LODWORD(v47[4]) = 11;
  LODWORD(v47[6]) = 11;
  LODWORD(v47[16]) = 2;
  LODWORD(v47[18]) = 2;
  LODWORD(v47[21]) = *((_DWORD *)v25 + 2);
  LODWORD(v47[23]) = a8;
  LODWORD(v47[20]) = 3;
  LODWORD(v47[22]) = 3;
  LODWORD(v28) = v25[5][5];
  LODWORD(v47[24]) = 3;
  LODWORD(v47[25]) = v28;
  LODWORD(v28) = v25[5][6];
  LODWORD(v47[26]) = 3;
  LODWORD(v47[27]) = v28;
  LODWORD(v47[28]) = 4;
  LODWORD(v47[30]) = 3;
  v29 = *(_QWORD *)(v40 + 40);
  v47[29] = v40 + 16;
  LODWORD(v47[31]) = *(_DWORD *)(v40 + 8);
  LODWORD(v47[33]) = *(_DWORD *)(v29 + 20);
  LODWORD(v47[32]) = 3;
  LODWORD(v47[35]) = *(_DWORD *)(v29 + 24);
  v47[41] = v40 + 72;
  v30 = a14 != 0;
  LODWORD(v47[34]) = 3;
  LODWORD(v47[40]) = 4;
  if ( a15 )
    v30 |= 0x10u;
  LODWORD(v47[36]) = 3;
  LODWORD(v47[37]) = v30;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(v40, v40, 0, 0LL, a11);
  v32 = LODWORD(v42[0]) | 0x8000;
  LODWORD(v47[39]) = ProfileIdFromInterface;
  LODWORD(v47[38]) = 3;
  LODWORD(v42[0]) |= 0x8000u;
  v42[14] = EndpointHandle;
  if ( v23 )
  {
    v32 |= 0x4000000u;
    v42[24] = v23;
    LODWORD(v42[0]) = v32;
  }
  if ( LODWORD(v41[0]) )
  {
    v32 |= 0x20000u;
    LODWORD(v42[15]) = v41[0];
    LODWORD(v42[0]) = v32;
  }
  if ( v41[1] )
  {
    v32 |= 0x10000u;
    v42[16] = v41[1];
    LODWORD(v42[0]) = v32;
    LODWORD(v42[17]) = v41[2];
  }
  if ( v41[3] )
  {
    v42[18] = v41[3];
    LODWORD(v42[0]) = v32 | 0x800000;
    LODWORD(v42[19]) = v41[4];
  }
  KfdClassify(30LL, v34, v42, a11, 0LL, &v43);
  if ( v43 == 4097 )
  {
    if ( (v46 & 1) == 0 )
      WfpShimIndicateDiscardGeneral(30, (unsigned int)v34, (unsigned int)v42, a11, 0, (__int64)&v43);
  }
  else
  {
    v24 = 1;
  }
  if ( a11 )
    *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v24;
}
