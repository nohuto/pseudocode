/*
 * XREFs of VslQueryTscAdjustment
 * Callers:
 *     HvlQueryHypervisorTscAdjustment
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 VslQueryTscAdjustment()
{
  int v0; // eax
  __int64 v1; // rdx
  _BYTE v3[16]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v4; // [rsp+30h] [rbp-78h]

  memset_0(v3, 0, 0x68uLL);
  v0 = VslpEnterIumSecureMode(2u, 281, 0, (__int64)v3);
  v1 = v4;
  if ( v0 < 0 )
  {
    return 0LL;
  }
  return v1;
}
