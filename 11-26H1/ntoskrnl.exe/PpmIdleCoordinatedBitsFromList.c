/*
 * XREFs of PpmIdleCoordinatedBitsFromList
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmIdleCoordinatedBitsFromList(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 i; // r8
  unsigned int v5; // r10d

  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    v5 = *(_DWORD *)(a1 + 4 * i);
    if ( v5 < 0x40 )
    {
      v2 |= 1LL << v5;
    }
  }
  return v2;
}
