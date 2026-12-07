/*
 * XREFs of XmSarOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmSarOp(_DWORD *a1)
{
  int v1; // eax
  int v2; // r9d
  int v3; // r11d
  int v4; // ebx
  unsigned int v5; // edx

  v1 = a1[27];
  v2 = a1[26];
  if ( v1 )
  {
    v3 = a1[30];
    v4 = v2 >> (v1 - 1);
    if ( v3 == 3 )
    {
      v2 >>= v1;
    }
    else if ( v3 == 1 )
    {
      v2 = (unsigned __int16)(v2 << 16 >> (v1 + 16));
    }
    else
    {
      v2 = (unsigned __int8)(v2 << 24 >> (v1 + 24));
    }
    v5 = (a1[4] ^ ((unsigned __int8)v4 ^ (unsigned __int8)a1[4]) & 1) & 0xFFFFF7BB | (4
                                                                                    * (((*((_BYTE *)XmBitCount
                                                                                         + (v2 & 0xF))
                                                                                       + *((_BYTE *)XmBitCount
                                                                                         + ((unsigned __int8)v2 >> 4))) & 1) == 0)) & 0xBF;
    a1[4] = (v5 | (v2 == 0 ? 0x40 : 0)) ^ ((unsigned __int8)(v5 | (v2 == 0 ? 0x40 : 0)) ^ (unsigned __int8)((unsigned __int8)(v2 >> ((8 * v3) | 7)) << 7)) & 0x80;
  }
  return XmStoreResult((__int64)a1, v2);
}
