/*
 * XREFs of PciRootSetCustomProperties @ 0x1400A8F5C
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciRootAssembleCustomProperties @ 0x14006F580 (PciRootAssembleCustomProperties.c)
 */

__int64 __fastcall PciRootSetCustomProperties(__int64 a1)
{
  _BYTE *v2; // rdx
  DEVPROPKEY **v3; // rax
  __int64 v4; // r8
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  DEVPROPKEY *v18; // rax
  int *Data; // rbx
  __int64 v20; // rdi
  _BYTE v22[24]; // [rsp+40h] [rbp-318h] BYREF
  char v23; // [rsp+58h] [rbp-300h] BYREF

  v2 = v22;
  v3 = &PciRootBusDefaultPropertyList;
  v4 = 5LL;
  do
  {
    v5 = *((_OWORD *)v3 + 1);
    *(_OWORD *)v2 = *(_OWORD *)v3;
    v6 = *((_OWORD *)v3 + 2);
    *((_OWORD *)v2 + 1) = v5;
    v7 = *((_OWORD *)v3 + 3);
    *((_OWORD *)v2 + 2) = v6;
    v8 = *((_OWORD *)v3 + 4);
    *((_OWORD *)v2 + 3) = v7;
    v9 = *((_OWORD *)v3 + 5);
    *((_OWORD *)v2 + 4) = v8;
    v10 = *((_OWORD *)v3 + 6);
    *((_OWORD *)v2 + 5) = v9;
    v11 = *((_OWORD *)v3 + 7);
    v3 += 16;
    *((_OWORD *)v2 + 6) = v10;
    v2 += 128;
    *((_OWORD *)v2 - 1) = v11;
    --v4;
  }
  while ( v4 );
  v12 = *((_OWORD *)v3 + 1);
  *(_OWORD *)v2 = *(_OWORD *)v3;
  v13 = *((_OWORD *)v3 + 2);
  *((_OWORD *)v2 + 1) = v12;
  v14 = *((_OWORD *)v3 + 3);
  *((_OWORD *)v2 + 2) = v13;
  v15 = *((_OWORD *)v3 + 4);
  *((_OWORD *)v2 + 3) = v14;
  v16 = *((_OWORD *)v3 + 5);
  *((_OWORD *)v2 + 4) = v15;
  v17 = *((_OWORD *)v3 + 6);
  v18 = v3[14];
  *((_OWORD *)v2 + 5) = v16;
  *((_OWORD *)v2 + 6) = v17;
  *((_QWORD *)v2 + 14) = v18;
  PciRootAssembleCustomProperties(a1, (__int64)v22);
  Data = (int *)&v23;
  v20 = 19LL;
  do
  {
    if ( Data[2] >= 0 )
      IoSetDevicePropertyData(
        *(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 312LL),
        *((const DEVPROPKEY **)Data - 3),
        0,
        *(Data - 4),
        *(Data - 3),
        *(Data - 2),
        Data);
    Data += 10;
    --v20;
  }
  while ( v20 );
  return 0LL;
}
