/*
 * XREFs of NullResourceRequirement @ 0x1C0001008
 * Callers:
 *     PciGetInterruptRequirement @ 0x1C002DED0 (PciGetInterruptRequirement.c)
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C003A190 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1C003A520 (PciBridgeFilterRequirement.c)
 *     PciBridgeFilterRequirementsListInterrupts @ 0x1C003A7E0 (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciPopulateBarRequirements @ 0x1C003DA3C (PciPopulateBarRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
