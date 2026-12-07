/*
 * XREFs of WheapCountBadPageExtents
 * Callers:
 *     WheaPersistBadPageToBcd
 * Callees:
 *     <none>
 */

__int64 __fastcall WheapCountBadPageExtents(__int64 *a1, unsigned int a2)
{
  unsigned int i; // r9d
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  bool v8; // cc

  i = 0;
  if ( a2 )
  {
    v5 = *a1;
    v6 = 1;
    for ( i = 1; v6 < a2; i = v7 )
    {
      v7 = i + 1;
      v8 = a1[v6] <= (unsigned __int64)(v5 + 1);
      v5 = a1[v6];
      if ( v8 )
      {
        v7 = i;
      }
      ++v6;
    }
  }
  return i;
}
