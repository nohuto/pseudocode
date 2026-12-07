/*
 * XREFs of IopCompareReqAlternativePriority
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IopCompareReqAlternativePriority(unsigned int **a1, unsigned int **a2)
{
  unsigned int *v2; // rax
  unsigned int *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5; // edx

  v2 = *a1;
  v3 = *a2;
  v4 = **a2;
  if ( v4 != *v2 )
  {
    return v4 < *v2 ? 1 : -1;
  }
  v5 = v3[1];
  if ( v2[1] > v5 || v2[1] >= v5 && v2 >= v3 )
  {
    return 1LL;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
