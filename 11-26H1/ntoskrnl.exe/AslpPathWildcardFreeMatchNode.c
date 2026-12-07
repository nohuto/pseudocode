/*
 * XREFs of AslpPathWildcardFreeMatchNode
 * Callers:
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeFindContext
 * Callees:
 *     AslFree
 *     ZwClose
 */

void __fastcall AslpPathWildcardFreeMatchNode(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rdx

  if ( a1 )
  {
    v2 = (void *)a1[3];
    if ( v2 )
    {
      ZwClose(v2);
      a1[3] = 0LL;
    }
    v3 = (void *)a1[1];
    if ( v3 )
    {
      AslFree((__int64)v2, v3);
      a1[1] = 0LL;
    }
    a1[2] = 0LL;
  }
}
