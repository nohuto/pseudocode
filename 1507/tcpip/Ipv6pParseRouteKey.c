/*
 * XREFs of Ipv6pParseRouteKey @ 0x1C006CD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Ipv6pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  char result; // al
  char v7; // dl

  if ( a3 )
    *a3 = a1;
  if ( a5 )
    *a5 = a1 + 16;
  result = 0x80;
  if ( a2 > 0x80u )
  {
    v7 = a2 + 0x80;
  }
  else
  {
    result = a2;
    v7 = 0;
  }
  if ( a6 )
    *a6 = v7;
  if ( a4 )
    *a4 = result;
  return result;
}
