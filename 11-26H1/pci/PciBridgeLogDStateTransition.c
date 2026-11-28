/*
 * XREFs of PciBridgeLogDStateTransition @ 0x14000A3C0
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceEndDStateTransition @ 0x14000A3F4 (PciLogDeviceEndDStateTransition.c)
 *     PciLogDeviceBeginDStateTransition @ 0x14000A648 (PciLogDeviceBeginDStateTransition.c)
 */

__int64 __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, unsigned int a3)
{
  if ( a2 )
    return PciLogDeviceBeginDStateTransition(a1, a3);
  else
    return PciLogDeviceEndDStateTransition(a1, a3, 0, 0, 0);
}
