/*
 * XREFs of WheapIsPageInList
 * Callers:
 *     WheaPersistBadPageToBcd
 * Callees:
 *     <none>
 */

char __fastcall WheapIsPageInList(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // r10
  __int64 i; // r9

  v3 = 0;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(a1 + 8 * i) == a3 )
    {
      return 1;
    }
  }
  return v3;
}
