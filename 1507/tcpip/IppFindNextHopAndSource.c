/*
 * XREFs of IppFindNextHopAndSource @ 0x1C015C1F0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A35B0 (Ipv4SetAllRouteParameters.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 * Callees:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C004EAEC (IppFindNextHopAndSourceAtDpc.c)
 */

__int64 __fastcall IppFindNextHopAndSource(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  KIRQL v13; // di
  __int64 v15; // [rsp+28h] [rbp-30h]

  v13 = KfRaiseIrql(2u);
  LODWORD(a3) = IppFindNextHopAndSourceAtDpc(a1, a2, a3, a4, a5, v15, a7, a8, a9, a10);
  KeLowerIrql(v13);
  return (unsigned int)a3;
}
