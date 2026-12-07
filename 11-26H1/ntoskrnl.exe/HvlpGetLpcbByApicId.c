/*
 * XREFs of HvlpGetLpcbByApicId
 * Callers:
 *     HvlGetLpIndexFromApicId
 *     HvlpEnableRootVirtualProcessor
 *     HvlStartBootLogicalProcessors
 *     KiQueryProcessorNode
 * Callees:
 *     <none>
 */

_DWORD *__fastcall HvlpGetLpcbByApicId(int a1)
{
  _DWORD *result; // rax
  unsigned int i; // edx

  result = HvlpLogicalProcessorRegions;
  for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
  {
    if ( result[2] == a1 )
    {
      return result;
    }
    result += 26;
  }
  return 0LL;
}
