/*
 * XREFs of PciCtrlFindDeviceByDeviceIdentifier @ 0x14007684C
 * Callers:
 *     PciCtrlHandleConfigSpaceAccess @ 0x140076A28 (PciCtrlHandleConfigSpaceAccess.c)
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 *     PciCtrlQueryCxlHostBridgePath @ 0x140077584 (PciCtrlQueryCxlHostBridgePath.c)
 *     PciCtrlQueryGetCxlDvsec0 @ 0x140077624 (PciCtrlQueryGetCxlDvsec0.c)
 *     PciCtrlQueryGetCxlOsc @ 0x1400776D0 (PciCtrlQueryGetCxlOsc.c)
 *     PciCtrlQueryGetCxlRegisterLocatorDvsec @ 0x140077770 (PciCtrlQueryGetCxlRegisterLocatorDvsec.c)
 * Callees:
 *     PciFindDeviceByLocation @ 0x140018D60 (PciFindDeviceByLocation.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciFindDeviceByInstanceId @ 0x14008B730 (PciFindDeviceByInstanceId.c)
 */

__int64 __fastcall PciCtrlFindDeviceByDeviceIdentifier(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  _OWORD *v6; // r10
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _BYTE v17[512]; // [rsp+30h] [rbp-228h] BYREF
  __int16 v18; // [rsp+230h] [rbp-28h]

  v4 = 0LL;
  *a2 = 0LL;
  if ( !*a1 )
    return PciFindDeviceByLocation(a1[1], a1[2], a1[3], a1[4], 0, a2);
  if ( *a1 == 1 )
  {
    v5 = 4LL;
    v6 = a1 + 1;
    v7 = v17;
    do
    {
      v8 = v6[1];
      *v7 = *v6;
      v9 = v6[2];
      v7[1] = v8;
      v10 = v6[3];
      v7[2] = v9;
      v11 = v6[4];
      v7[3] = v10;
      v12 = v6[5];
      v7[4] = v11;
      v13 = v6[6];
      v7[5] = v12;
      v14 = v6[7];
      v6 += 8;
      v7[6] = v13;
      v7 += 8;
      *(v7 - 1) = v14;
      --v5;
    }
    while ( v5 );
    v18 = 0;
    return PciFindDeviceByInstanceId(v17, 0LL, a2);
  }
  return v4;
}
