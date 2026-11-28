/*
 * XREFs of RssGetProcessorNumberFromIndex @ 0x14012FC00
 * Callers:
 *     RssGetProcessorAffinity @ 0x14028941C (RssGetProcessorAffinity.c)
 *     RssPrepareReceiveScaleParameters @ 0x14028A010 (RssPrepareReceiveScaleParameters.c)
 *     RssStartDistribution @ 0x14028E500 (RssStartDistribution.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssGetProcessorNumberFromIndex(ULONG a1, _PROCESSOR_NUMBER *a2)
{
  NTSTATUS result; // eax

  result = KeGetProcessorNumberFromIndex(a1, a2);
  if ( result < 0 )
    __int2c();
  return result;
}
