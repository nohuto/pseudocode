/*
 * XREFs of IPSecLsoOffloadDisabled @ 0x140156CBC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x140090D90 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x140091DDC (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_140232C25 != 0;
}
