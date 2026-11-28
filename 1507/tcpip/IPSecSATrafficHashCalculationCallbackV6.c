/*
 * XREFs of IPSecSATrafficHashCalculationCallbackV6 @ 0x1C020A3A4
 * Callers:
 *     IPSecSATrafficHashCalculationCallback @ 0x1C0202CC0 (IPSecSATrafficHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00B4E98 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00B4E9C (WfpInitializeHashContext.c)
 */

__int64 IPSecSATrafficHashCalculationCallbackV6()
{
  __int64 v0; // r10
  __int64 v1; // r10
  unsigned int v2; // r11d
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  WfpInitializeHashContext(&v4);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 0x10u, &v4);
  if ( (*(_DWORD *)(v1 + 188) & 4) == 0 )
    WfpUpdateHash((unsigned __int8 *)(v1 + 20), v2, &v4);
  WfpUpdateHash((unsigned __int8 *)(v1 + 64), 8u, &v4);
  return WfpFinalHash((__int64)&v4);
}
