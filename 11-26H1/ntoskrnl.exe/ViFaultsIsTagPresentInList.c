/*
 * XREFs of ViFaultsIsTagPresentInList
 * Callers:
 *     VfFaultsInjectPoolAllocationFailure
 *     ViFaultsAddTagNoDuplicates
 * Callees:
 *     ExCheckSingleFilter
 */

__int64 __fastcall ViFaultsIsTagPresentInList(int a1)
{
  PVOID *v1; // r9
  int v2; // r11d
  unsigned int v3; // r10d
  PVOID *v4; // r9

  v1 = (PVOID *)ViFaultTagsList;
  v2 = a1;
  v3 = 0;
  while ( v1 != &ViFaultTagsList )
  {
    if ( (unsigned int)ExCheckSingleFilter(v2, *((_DWORD *)v1 + 4)) )
    {
      return 1;
    }
    v1 = (PVOID *)*v4;
  }
  return v3;
}
