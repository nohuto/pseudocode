/*
 * XREFs of MmSetPriorityVaRanges
 * Callers:
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 * Callees:
 *     MiProcessVaRangesInfoClass
 */

__int64 __fastcall MmSetPriorityVaRanges(unsigned __int64 a1, unsigned __int64 *a2, unsigned int a3)
{
  unsigned int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return MiProcessVaRangesInfoClass(a1, a2, 1, &v4, (__int64)KeGetCurrentThread()->ApcState.Process, 0);
}
