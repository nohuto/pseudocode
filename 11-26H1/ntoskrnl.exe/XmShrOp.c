/*
 * XREFs of XmShrOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmShrOp(_DWORD *a1)
{
  unsigned int v1; // r8d
  int v3; // ecx
  unsigned int v4; // r10d
  int v5; // r11d
  unsigned int v6; // edx
  unsigned int v7; // r8d
  int v8; // ecx
  int v9; // r8d

  v1 = a1[26];
  v3 = a1[27];
  v4 = v1;
  if ( v3 )
  {
    v5 = a1[30];
    v4 = v1 >> v3;
    v6 = v1 >> (v3 - 1);
    if ( v5 == 3 )
    {
      v7 = v1 >> 31;
    }
    else if ( v5 == 1 )
    {
      v7 = v1 >> 15;
    }
    else
    {
      v7 = v1 >> 7;
    }
    v8 = a1[4] ^ ((unsigned __int8)v6 ^ (unsigned __int8)a1[4]) & 1;
    v9 = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)((_WORD)v7 << 11)) & 0x800;
    a1[4] = ((v4 == 0 ? 0x40 : 0) | (v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(4
                                                                                 * ~(*((_BYTE *)XmBitCount + (v4 & 0xF))
                                                                                   + *((_BYTE *)XmBitCount
                                                                                     + ((unsigned __int8)v4 >> 4))))) & 4) & 0xFFFFFFBF) ^ ((unsigned __int8)((v4 == 0 ? 0x40 : 0) | (v9 ^ (v9 ^ (4 * ~(*((_BYTE *)XmBitCount + (v4 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v4 >> 4))))) & 4) & 0xBF) ^ (unsigned __int8)((unsigned __int8)(v4 >> ((8 * v5) | 7)) << 7)) & 0x80;
  }
  return XmStoreResult((__int64)a1, v4);
}
