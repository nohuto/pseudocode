/*
 * XREFs of NullResourceRequirement @ 0x140020758
 * Callers:
 *     PciGetInterruptRequirement @ 0x14008474C (PciGetInterruptRequirement.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1400A4510 (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x1400A48D8 (PciBridgeFilterRequirement.c)
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 *     PciFilterRequirementsListInterrupts @ 0x1400A954C (PciFilterRequirementsListInterrupts.c)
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
