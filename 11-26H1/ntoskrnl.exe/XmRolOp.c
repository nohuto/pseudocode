/*
 * XREFs of XmRolOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmRolOp(_DWORD *a1)
{
  int v1; // eax
  char v2; // bl
  unsigned int v3; // r9d
  int v4; // r11d
  int v5; // edi
  unsigned int v6; // edx

  v1 = 8 * a1[30];
  v2 = v1 | 7;
  v3 = a1[26];
  v4 = ((1 << ((8 * *((_BYTE *)a1 + 120)) | 7)) - 1) | (1 << ((8 * *((_BYTE *)a1 + 120)) | 7));
  v5 = (v1 | 7) & a1[27];
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      a1[4] ^= ((unsigned __int16)a1[4] ^ (unsigned __int16)(((unsigned __int16)(v3 >> v2) ^ (unsigned __int16)(v3 >> (v1 | 6))) << 11)) & 0x800;
    }
    do
    {
      v6 = v3 >> v2;
      v3 = (v3 >> v2) | v4 & (2 * v3);
      --v5;
    }
    while ( v5 );
    a1[4] ^= ((unsigned __int8)v6 ^ (unsigned __int8)a1[4]) & 1;
  }
  return XmStoreResult((__int64)a1, v3);
}
