/*
 * XREFs of StartMiracastDisplayDeviceWithActivityId
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 * Callees:
 *     ?HolographicStartMiracastDisplayDeviceEx@@YA?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PEAU_D3DKMT_MIRACAST_START@@@Z
 *     ?UseHolographicMiracastControl@@YA_NXZ
 *     __security_check_cookie
 *     _o_wcsncpy_s_0
 *     memset_0
 *     wcsnlen_0
 */

__int64 __fastcall StartMiracastDisplayDeviceWithActivityId(wchar_t *Source, int a2, __int64 a3, __int128 *a4)
{
  size_t v7; // rax
  int v9; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v10[520]; // [rsp+24h] [rbp-254h] BYREF
  int v11; // [rsp+22Ch] [rbp-4Ch]
  __int64 v12; // [rsp+230h] [rbp-48h]
  __int128 v13; // [rsp+238h] [rbp-40h]

  memset_0(&v9, 0, 0x228uLL);
  v11 = a2;
  v9 = 552;
  v12 = 0LL;
  v13 = *a4;
  if ( Source )
  {
    v7 = wcsnlen_0(Source, 0x104uLL);
  }
  else
  {
    v7 = 0LL;
  }
  if ( (unsigned int)o_wcsncpy_s_0((__int64)v10, 260LL, (__int64)Source, v7) )
  {
    return 2147483656LL;
  }
  if ( UseHolographicMiracastControl() )
  {
    return HolographicStartMiracastDisplayDeviceEx((__int64)&v9);
  }
  return D3DKMTNetDispStartMiracastDisplayDeviceEx(&v9);
}
