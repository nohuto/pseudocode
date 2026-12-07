/*
 * XREFs of sub_140A21FEC
 * Callers:
 *     sub_140A21DF8
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A21FEC(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = a2 + a3;
  while ( 1 )
  {
    if ( a2 >= v3 )
    {
      return 0xFFFFFFFFLL;
    }
    if ( *(_BYTE *)(a1 + a2 + 44) )
    {
      break;
    }
    ++a2;
  }
  return a2;
}
