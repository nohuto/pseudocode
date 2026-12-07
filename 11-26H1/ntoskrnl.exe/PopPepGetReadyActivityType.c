/*
 * XREFs of PopPepGetReadyActivityType
 * Callers:
 *     PopPepProcessEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPepGetReadyActivityType(__int64 a1, unsigned int a2, int a3)
{
  while ( (int)a2 <= a3 )
  {
    if ( (**(_DWORD **)(a1 + 8LL * (int)a2) & 0xA) != 0 )
    {
      return a2;
    }
    ++a2;
  }
  return 6;
}
