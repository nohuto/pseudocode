/*
 * XREFs of XmShrdOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmShrdOp(__int64 a1)
{
  unsigned __int8 v1; // al
  unsigned int v2; // r9d
  char v3; // r11
  int v4; // r8d
  unsigned int v5; // ebx
  int v6; // r8d
  unsigned int v7; // eax
  unsigned int v8; // r11d

  v1 = *(_BYTE *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 104);
  if ( v1 )
  {
    v3 = *(_BYTE *)(a1 + 144);
    v4 = *(_DWORD *)(a1 + 108);
    if ( *(_DWORD *)(a1 + 120) == 3 )
    {
      if ( v1 == 1 )
      {
        *(_DWORD *)(a1 + 16) ^= ((unsigned __int16)*(_DWORD *)(a1 + 16) ^ (unsigned __int16)(((_WORD)v4 << 11) ^ (v2 >> 20))) & 0x800;
      }
      v5 = v2 >> (v1 - 1);
      v6 = v4 << (32 - v1);
      v7 = v2 >> v1;
      v2 = (v2 >> v3) | v6;
      v8 = (v7 | v6) >> 31;
    }
    else
    {
      if ( v1 == 1 )
      {
        *(_DWORD *)(a1 + 16) ^= ((unsigned __int16)*(_DWORD *)(a1 + 16) ^ (unsigned __int16)(((_WORD)v4 << 11) ^ (v2 >> 4))) & 0x800;
      }
      else if ( v1 > 0x10u )
      {
        v3 = v1 - 16;
        v2 = (unsigned __int16)v4;
        LOWORD(v4) = 0;
      }
      v5 = v2 >> (v3 - 1);
      v2 = (unsigned __int16)((v2 >> v3) | ((_WORD)v4 << (16 - v3)));
      v8 = v2 >> 15;
    }
    *(_DWORD *)(a1 + 16) = (v8 << 7) | (v2 == 0 ? 0x40 : 0) | (*(_DWORD *)(a1 + 16) ^ ((unsigned __int8)v5 ^ (unsigned __int8)*(_DWORD *)(a1 + 16)) & 1 ^ (*(_BYTE *)(a1 + 16) ^ ((unsigned __int8)v5 ^ (unsigned __int8)*(_DWORD *)(a1 + 16)) & 1 ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v2 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v2 >> 4))))) & 4) & 0xFFFFFF3F;
  }
  return XmStoreResult(a1, v2);
}
