/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId @ 0x180381560
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1802FEC38 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _o_wcsncpy_s_0 @ 0x180107020 (_o_wcsncpy_s_0.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     wcsnlen_0 @ 0x1801086B6 (wcsnlen_0.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z @ 0x180381368 (-HolographicStartMiracastDisplayDeviceEx@@YA-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRAC.c)
 *     ?UseHolographicMiracastControl@@YA_NXZ @ 0x180381478 (-UseHolographicMiracastControl@@YA_NXZ.c)
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  _DWORD v8[132]; // [rsp+20h] [rbp-258h] BYREF
  __int64 v9; // [rsp+230h] [rbp-48h]
  __int128 v10; // [rsp+238h] [rbp-40h]

  memset_0(v8, 0, 0x228uLL);
  v8[131] = a2;
  v8[0] = 552;
  v9 = 0LL;
  v10 = *a4;
  if ( Source )
    wcsnlen_0(Source, 0x104uLL);
  if ( (unsigned int)o_wcsncpy_s_0() )
    return 2147483656LL;
  if ( UseHolographicMiracastControl() )
    return HolographicStartMiracastDisplayDeviceEx((__int64)v8);
  return D3DKMTNetDispStartMiracastDisplayDeviceEx(v8);
}
