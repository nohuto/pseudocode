/*
 * XREFs of KiIsQosGroupingClass
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 *     KiHeteroSelectIdleProcessorFromNode
 * Callees:
 *     <none>
 */

bool __fastcall KiIsQosGroupingClass(int a1)
{
  return (unsigned int)(a1 - 5) <= 1 || a1 == 2 || a1 == 1 && !KiDisableMediumQosGrouping;
}
