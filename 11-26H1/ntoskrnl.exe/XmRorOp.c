/*
 * XREFs of XmRorOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmRorOp(_DWORD *a1)
{
  int v2; // ecx
  unsigned int v3; // r9d
  int v4; // r10d
  unsigned __int8 v5; // r11

  v2 = (8 * a1[30]) | 7;
  v3 = a1[26];
  v4 = v2 & a1[27];
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      a1[4] ^= ((unsigned __int16)a1[4] ^ (unsigned __int16)(((unsigned __int16)v3 ^ (unsigned __int16)(v3 >> v2)) << 11)) & 0x800;
    }
    do
    {
      v5 = v3 & 1;
      v3 = (v3 >> 1) | ((v3 & 1) << v2);
      --v4;
    }
    while ( v4 );
    a1[4] ^= (v5 ^ (unsigned __int8)a1[4]) & 1;
  }
  return XmStoreResult((__int64)a1, v3);
}
