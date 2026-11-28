/*
 * XREFs of ArePortsPresent @ 0x1C013CCB0
 * Callers:
 *     WfpQueueHashV4Header @ 0x1C013D584 (WfpQueueHashV4Header.c)
 *     WfpQueueHashV6Header @ 0x1C013D604 (WfpQueueHashV6Header.c)
 *     WfpV4FireIpsecDiagEventFromNbl @ 0x1C013D9D0 (WfpV4FireIpsecDiagEventFromNbl.c)
 *     WfpV6FireIpsecDiagEventFromNbl @ 0x1C013DAC4 (WfpV6FireIpsecDiagEventFromNbl.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ArePortsPresent(__int16 a1)
{
  return a1 == 17 || a1 == 6;
}
