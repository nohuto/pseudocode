/*
 * XREFs of XmAamOp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall XmAamOp(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // r9d
  int v3; // eax
  unsigned int v4; // edx
  __int64 result; // rax

  v1 = *(unsigned __int8 *)(a1 + 24);
  v2 = *(unsigned __int8 *)(a1 + 108);
  *(_BYTE *)(a1 + 25) = *(_BYTE *)(a1 + 24) / *(_BYTE *)(a1 + 108);
  v3 = *(_DWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 24) = v1 % v2;
  LOWORD(v1) = *(_WORD *)(a1 + 24);
  v4 = v3 & 0xFFFFFF3F | BYTE1(v1) & 0xFFFF80 | ((_WORD)v1 == 0 ? 0x40 : 0);
  result = *((unsigned __int8 *)XmBitCount + (v1 & 0xF));
  *(_DWORD *)(a1 + 16) = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(4
                                                                     * ~(result
                                                                       + *((_BYTE *)XmBitCount
                                                                         + ((unsigned __int8)v1 >> 4))))) & 4;
  return result;
}
