/*
 * XREFs of KiUpdateTimer2Collections
 * Callers:
 *     KeSetTimer2
 *     KiExpireTimer2
 * Callees:
 *     <none>
 */

char __fastcall KiUpdateTimer2Collections(_BYTE *a1)
{
  char v1; // r8
  __int64 i; // rdx
  __int64 v3; // r9
  char result; // al

  v1 = a1[129] & 0x3E;
  for ( i = 0LL; i != 9; ++i )
  {
    v3 = 3 * i;
    if ( KiTimer2Combinations[3 * i] == v1 )
    {
      a1[130] = KiTimer2Combinations[v3 + 1];
      result = KiTimer2Combinations[v3 + 2];
      a1[131] = result;
    }
  }
  return result;
}
