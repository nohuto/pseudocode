/*
 * XREFs of AlepCleanupModifiedBindRedirectLayerData @ 0x14011A4F0
 * Callers:
 *     AleInspectBindRequestComplete @ 0x140174810 (AleInspectBindRequestComplete.c)
 * Callees:
 *     AlepFreeCloneBindRedirectLayerData @ 0x14011A530 (AlepFreeCloneBindRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedBindRedirectLayerData(ULONG_PTR a1)
{
  __int64 result; // rax

  if ( a1 )
    return AlepFreeCloneBindRedirectLayerData(a1);
  return result;
}
