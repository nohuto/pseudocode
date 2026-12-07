/*
 * XREFs of Ipv4pParseRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Ipv4pParseRouteKey(__int64 a1, unsigned __int16 a2, _QWORD *a3, char *a4, _QWORD *a5, _BYTE *a6)
{
  unsigned int v6; // r10d
  char v7; // cl
  char v8; // dl
  _BYTE *result; // rax

  v6 = a2;
  if ( a3 )
  {
    *a3 = a1;
  }
  if ( a5 )
  {
    *a5 = a1 + 4;
  }
  v7 = a2;
  if ( a2 > 0x20u )
  {
    v7 = 32;
  }
  v8 = a2 - 32;
  if ( v6 <= 0x20 )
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
