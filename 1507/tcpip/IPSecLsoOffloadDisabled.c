/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x1C0172C68
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x1C001D7B0 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1C013CB6C (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecLsoOffloadDisabled()
{
  return word_1C01C2D65 != 0;
}
