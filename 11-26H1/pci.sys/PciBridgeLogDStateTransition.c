/*
 * XREFs of PciBridgeLogDStateTransition
 * Callers:
 *     <none>
 * Callees:
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDeviceEndDStateTransition
 */

void __fastcall PciBridgeLogDStateTransition(__int64 a1, char a2, int a3)
{
  if ( a2 )
  {
    PciLogDeviceBeginDStateTransition(a1, a3);
  }
  else
  {
    PciLogDeviceEndDStateTransition(a1, a3, 0, 0LL, 0);
  }
}
