/*
 * XREFs of IPSecLsoOffloadDisabled
 * Callers:
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     <none>
 */

bool IPSecLsoOffloadDisabled()
{
  return word_140232C25 != 0;
}
