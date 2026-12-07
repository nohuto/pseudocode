/*
 * XREFs of HalpHvInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpHvInitDiscard
 */

__int64 __fastcall HalpHvInitSystem(int a1, __int64 a2, __int64 a3)
{
  if ( a1 == 7 )
  {
    HalpHvInitDiscard(a3);
  }
  return 0LL;
}
