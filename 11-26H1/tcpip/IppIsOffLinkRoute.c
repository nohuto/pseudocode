/*
 * XREFs of IppIsOffLinkRoute @ 0x14009D580
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppDetectGatewayReachability @ 0x140098E1C (IppDetectGatewayReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x14009CF90 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x14012A2B0 (IpNlpSuspectPathReachability.c)
 *     IppSetAllRouteState @ 0x14018C060 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsOffLinkRoute(__int64 a1)
{
  return *(_QWORD *)(a1 + 160) && (*(_BYTE *)(a1 + 28) & 1) == 0;
}
