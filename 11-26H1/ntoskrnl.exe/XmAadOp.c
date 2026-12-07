/*
 * XREFs of XmAadOp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall XmAadOp(__int64 a1)
{
  char v1; // dl
  int v2; // eax
  unsigned int v3; // r8d
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 25) * *(_BYTE *)(a1 + 108);
  v2 = *(_DWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 25) = 0;
  *(_BYTE *)(a1 + 24) += v1;
  v3 = v2 & 0xFFFFFF3F | HIBYTE(*(unsigned __int16 *)(a1 + 24)) & 0xFFFF80 | (*(_WORD *)(a1 + 24) == 0 ? 0x40 : 0);
  result = *((unsigned __int8 *)XmBitCount + (*(_WORD *)(a1 + 24) & 0xF));
  *(_DWORD *)(a1 + 16) = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(4
                                                                     * ~(result
                                                                       + *((_BYTE *)XmBitCount
                                                                         + (((unsigned __int64)*(unsigned __int16 *)(a1 + 24) >> 4) & 0xF))))) & 4;
  return result;
}
