/*
 * XREFs of IvtGetBlockedDomain
 * Callers:
 *     IvtBuildDefaultDomain
 *     IvtInitializeIommu
 *     IvtUpdateContextEntry
 *     IvtUpdateScalableModeTranslationStructures
 * Callees:
 *     HalpIvtFindReservedDomain
 */

__int64 __fastcall IvtGetBlockedDomain(__int64 a1, int *a2, unsigned __int64 *a3)
{
  char *ReservedDomain; // rax
  unsigned __int64 v6; // rdx
  __int64 result; // rax

  if ( a2 && (ReservedDomain = HalpIvtFindReservedDomain(a1, *a2)) != 0LL )
  {
    v6 = *(_QWORD *)(*((_QWORD *)ReservedDomain + 1) + 16LL);
  }
  else
  {
    v6 = IvtBlockedPageTablePhysical;
    ReservedDomain = (char *)(a1 + 260);
  }
  result = *(unsigned int *)ReservedDomain;
  *a3 = v6 >> 12;
  return result;
}
