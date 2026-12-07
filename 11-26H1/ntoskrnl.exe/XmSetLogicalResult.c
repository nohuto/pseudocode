/*
 * XREFs of XmSetLogicalResult
 * Callers:
 *     XmOrOp
 *     XmTestOp
 *     XmXorOp
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmSetLogicalResult(__int64 a1, int a2)
{
  __int64 v2; // r11
  unsigned int v3; // r10d
  __int64 result; // rax

  v2 = a1;
  v3 = a2;
  if ( *(_DWORD *)(a1 + 124) != 22 )
  {
    XmStoreResult(a1, a2);
  }
  result = (v3 == 0 ? 0x40 : 0) | *(_DWORD *)(a1 + 16) & 0xFFFFFFAA | (4
                                                                     * (((*((_BYTE *)XmBitCount + (v3 & 0xF))
                                                                        + *((_BYTE *)XmBitCount
                                                                          + ((unsigned __int8)v3 >> 4))) & 1) == 0)) & 0xAF;
  *(_DWORD *)(v2 + 16) = (result ^ ((unsigned __int8)result ^ (unsigned __int8)((unsigned __int8)(v3 >> ((8 * *(_BYTE *)(v2 + 120)) | 7)) << 7)) & 0x80) & 0xFFFFF7FF;
  return result;
}
