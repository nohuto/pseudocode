/*
 * XREFs of XmAddOperands
 * Callers:
 *     XmAdcOp
 *     XmAddOp
 *     XmIncOp
 *     XmXaddOp
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmAddOperands(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // ebx
  unsigned __int16 v4; // di
  unsigned __int8 v6; // dl
  char v7; // si
  unsigned __int8 v8; // r8
  BOOL v9; // eax
  char v10; // cl
  bool v11; // cf
  int v12; // ebx
  unsigned int v13; // edx
  _DWORD *v14; // r11
  __int16 v15; // r10
  __int64 result; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // r8
  int v21; // [rsp+38h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 120);
  v3 = 0;
  v21 = 0;
  v4 = a2;
  if ( !v2 )
  {
    v6 = *(_BYTE *)(a1 + 104);
    v7 = 7;
    v8 = *(_BYTE *)(a1 + 108) + v4;
    v9 = v8 < (unsigned __int8)v4;
    v10 = v8 + v6;
    v11 = (unsigned __int8)(v8 + v6) < v6;
LABEL_3:
    LOBYTE(v21) = v10;
    LOBYTE(v3) = v11;
    v12 = v9 | v3;
    XmStoreResult(a1, v21);
    goto LABEL_4;
  }
  if ( v2 != 3 )
  {
    v19 = *(_WORD *)(a1 + 108) + a2;
    v7 = 15;
    v20 = *(_WORD *)(a1 + 104);
    v10 = v19 + v20;
    BYTE1(v21) = (unsigned __int16)(v19 + v20) >> 8;
    v9 = v19 < v4;
    v11 = (unsigned __int16)(v19 + v20) < v20;
    goto LABEL_3;
  }
  v17 = *(_DWORD *)(a1 + 104);
  v7 = 31;
  v18 = a2 + *(_DWORD *)(a1 + 108);
  LOBYTE(v3) = v17 + v18 < v17;
  v12 = (v18 < a2) | v3;
  XmStoreResult(a1, v17 + v18);
LABEL_4:
  if ( v14[31] != 30 )
  {
    v14[4] = v12 | v14[4] & 0xFFFFFFFE;
  }
  v15 = v12 ^ ((v13 ^ v14[26] ^ v14[27]) >> v7);
  result = ((v13 == 0 ? 0x40 : 0) | (v14[4] ^ ((unsigned __int8)v14[4] ^ (unsigned __int8)(4
                                                                                         * ~(*((_BYTE *)XmBitCount
                                                                                             + (v13 & 0xF))
                                                                                           + *((_BYTE *)XmBitCount
                                                                                             + ((unsigned __int8)v13 >> 4))))) & 4 ^ (*((_BYTE *)v14 + 16) ^ ((unsigned __int8)v14[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (unsigned __int8)(v4 + (v14[26] & 0xF) + (v14[27] & 0xF))) & 0x10) & 0xFFFFFFBF) ^ ((unsigned __int8)((v13 == 0 ? 0x40 : 0) | (*((_BYTE *)v14 + 16) ^ (v14[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (*((_BYTE *)v14 + 16) ^ (v14[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (v4 + (v14[26] & 0xF) + (v14[27] & 0xF))) & 0x10) & 0xBF) ^ (unsigned __int8)((unsigned __int8)(v13 >> v7) << 7)) & 0x80;
  v14[4] = result ^ ((unsigned __int16)(((v13 == 0 ? 0x40 : 0) | (*((_WORD *)v14 + 8) ^ ((unsigned __int8)v14[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (*((_BYTE *)v14 + 16) ^ ((unsigned __int8)v14[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (unsigned __int8)(v4 + (v14[26] & 0xF) + (v14[27] & 0xF))) & 0x10) & 0xFFBF) ^ ((unsigned __int8)((v13 == 0 ? 0x40 : 0) | (*((_BYTE *)v14 + 16) ^ (v14[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (*((_BYTE *)v14 + 16) ^ (v14[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v13 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v13 >> 4))))) & 4 ^ (v4 + (v14[26] & 0xF) + (v14[27] & 0xF))) & 0x10) & 0xBF) ^ (unsigned __int8)((unsigned __int8)(v13 >> v7) << 7)) & 0x80) ^ (unsigned __int16)(v15 << 11)) & 0x800;
  return result;
}
