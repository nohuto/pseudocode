/*
 * XREFs of ArePortsPresent @ 0x140170C40
 * Callers:
 *     WfpQueueHashV4Header @ 0x1401715F8 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x140171674 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1401717C4 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1401718B0 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
