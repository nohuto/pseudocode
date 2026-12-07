/*
 * XREFs of Ipv6pParseRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Ipv6pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  char v7; // cl
  char v8; // dl
  _BYTE *result; // rax

  if ( a3 )
  {
    *a3 = a1;
  }
  if ( a5 )
  {
    *a5 = a1 + 16;
  }
  v7 = a2;
  if ( a2 > 0x80u )
  {
    v7 = 0x80;
  }
  v8 = a2 + 0x80;
  if ( a2 <= 0x80u )
  {
    v8 = 0;
  }
  result = a6;
  if ( a6 )
  {
    *a6 = v8;
  }
  if ( a4 )
  {
    *a4 = v7;
  }
  return result;
}
