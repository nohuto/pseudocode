/*
 * XREFs of WfpAlepProcessInformationCleanup
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepFreeProcessInformation
 */

void __fastcall WfpAlepProcessInformationCleanup(PVOID *a1)
{
  WfpAlepFreeProcessInformation(a1);
}
