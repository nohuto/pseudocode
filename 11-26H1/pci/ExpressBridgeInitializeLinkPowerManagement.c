/*
 * XREFs of ExpressBridgeInitializeLinkPowerManagement @ 0x14006FCD0
 * Callers:
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x14007DD08 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 * Callees:
 *     ExpressUpdateLinkPowerManagementSupport @ 0x14006F174 (ExpressUpdateLinkPowerManagementSupport.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1400A5800 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1400AACFC (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 */

__int64 __fastcall ExpressBridgeInitializeLinkPowerManagement(_DWORD *a1, __int64 a2)
{
  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *a1 == 6 )
      ExpressDownstreamSwitchPortProcessAspmPolicy(a1, a1 + 738);
    if ( (int)ExpressUpdateLinkPowerManagementSupport(a2) >= 0 )
      ExpressUpdateReceiveLaneExitLatency();
  }
  return 0LL;
}
