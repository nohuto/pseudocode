/*
 * XREFs of RaidInitializeResourceList
 * Callers:
 *     NvmeAdapterConfigureResources
 *     RaidAdapterConfigureResources
 * Callees:
 *     RaDuplicateCmResourceList
 */

__int64 __fastcall RaidInitializeResourceList(PVOID *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 v5; // rcx
  PVOID v6; // rax
  bool v7; // zf

  if ( a1
    && a2
    && a3
    && ((*a1 = RaDuplicateCmResourceList((__int64)a1, a2),
         v6 = RaDuplicateCmResourceList(v5, a3),
         v7 = *a1 == 0LL,
         a1[1] = v6,
         v7)
     || !v6) )
  {
    return 3221225495LL;
  }
  else
  {
    return 0LL;
  }
}
