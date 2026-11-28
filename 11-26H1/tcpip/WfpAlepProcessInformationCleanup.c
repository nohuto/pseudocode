/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x14011B5A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepFreeProcessInformation @ 0x1400A7F40 (WfpAlepFreeProcessInformation.c)
 */

void __fastcall WfpAlepProcessInformationCleanup(PVOID *a1)
{
  WfpAlepFreeProcessInformation(a1);
}
