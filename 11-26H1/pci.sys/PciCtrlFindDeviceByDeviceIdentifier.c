/*
 * XREFs of PciCtrlFindDeviceByDeviceIdentifier
 * Callers:
 *     PciCtrlHandleConfigSpaceAccess
 *     PciCtrlHandleDeviceReset
 *     PciCtrlQueryCxlHostBridgePath
 *     PciCtrlQueryGetCxlDvsec0
 *     PciCtrlQueryGetCxlOsc
 *     PciCtrlQueryGetCxlRegisterLocatorDvsec
 * Callees:
 *     __security_check_cookie
 *     PciFindDeviceByInstanceId
 *     PciFindDeviceByLocation
 */

__int64 __fastcall PciCtrlFindDeviceByDeviceIdentifier(_DWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  _OWORD *v6; // r10
  wchar_t *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  wchar_t v17[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0LL;
  *a2 = 0LL;
  if ( !*a1 )
  {
    return PciFindDeviceByLocation(a1[1], a1[2], a1[3], a1[4], 0, a2);
  }
  if ( *a1 == 1 )
  {
    v5 = 4LL;
    v6 = a1 + 1;
    v7 = v17;
    do
    {
      v8 = v6[1];
      *(_OWORD *)v7 = *v6;
      v9 = v6[2];
      *((_OWORD *)v7 + 1) = v8;
      v10 = v6[3];
      *((_OWORD *)v7 + 2) = v9;
      v11 = v6[4];
      *((_OWORD *)v7 + 3) = v10;
      v12 = v6[5];
      *((_OWORD *)v7 + 4) = v11;
      v13 = v6[6];
      *((_OWORD *)v7 + 5) = v12;
      v14 = v6[7];
      v6 += 8;
      *((_OWORD *)v7 + 6) = v13;
      v7 += 64;
      *((_OWORD *)v7 - 1) = v14;
      --v5;
    }
    while ( v5 );
    v17[256] = 0;
    return PciFindDeviceByInstanceId(v17, 0, a2);
  }
  return v4;
}
