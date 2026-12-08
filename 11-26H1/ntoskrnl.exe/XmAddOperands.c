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
  unsigned __int8 v6; // dl
  char v7; // si
  unsigned __int8 v8; // r8
  BOOL v9; // eax
  char v10; // cl
  bool v11; // cf
  int v12; // edx
  int v13; // ebx
  unsigned int v14; // edx
  _DWORD *v15; // r11
  __int16 v16; // r10
  __int64 result; // rax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned __int16 v20; // dx
  unsigned __int16 v21; // r8
  int v22; // [rsp+38h] [rbp+10h]

  v2 = *(_DWORD *)(a1 + 120);
  v3 = 0;
  v22 = 0;
  if ( !v2 )
  {
    v6 = *(_BYTE *)(a1 + 104);
    v7 = 7;
    v8 = *(_BYTE *)(a1 + 108) + a2;
    v9 = v8 < (unsigned __int8)a2;
    v10 = v8 + v6;
    v11 = (unsigned __int8)(v8 + v6) < v6;
LABEL_3:
    LOBYTE(v22) = v10;
    LOBYTE(v3) = v11;
    v12 = v22;
    v13 = v9 | v3;
    goto LABEL_4;
  }
  if ( v2 != 3 )
  {
    v20 = *(_WORD *)(a1 + 108) + a2;
    v7 = 15;
    v21 = *(_WORD *)(a1 + 104);
    v10 = v20 + v21;
    BYTE1(v22) = (unsigned __int16)(v20 + v21) >> 8;
    v9 = v20 < (unsigned __int16)a2;
    v11 = (unsigned __int16)(v20 + v21) < v21;
    goto LABEL_3;
  }
  v18 = *(_DWORD *)(a1 + 104);
  v7 = 31;
  v19 = a2 + *(_DWORD *)(a1 + 108);
  v12 = v18 + v19;
  LOBYTE(v3) = v18 + v19 < v18;
  v13 = (v19 < a2) | v3;
LABEL_4:
  XmStoreResult(a1, v12);
  if ( v15[31] != 30 )
  {
    v15[4] = v13 | v15[4] & 0xFFFFFFFE;
  }
  v16 = v13 ^ ((v14 ^ v15[26] ^ v15[27]) >> v7);
  result = ((v14 == 0 ? 0x40 : 0) | (v15[4] ^ ((unsigned __int8)v15[4] ^ (unsigned __int8)(4
                                                                                         * ~(*((_BYTE *)XmBitCount
                                                                                             + (v14 & 0xF))
                                                                                           + *((_BYTE *)XmBitCount
                                                                                             + ((unsigned __int8)v14 >> 4))))) & 4 ^ (*((_BYTE *)v15 + 16) ^ ((unsigned __int8)v15[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (unsigned __int8)(a2 + (v15[26] & 0xF) + (v15[27] & 0xF))) & 0x10) & 0xFFFFFFBF) ^ ((unsigned __int8)((v14 == 0 ? 0x40 : 0) | (*((_BYTE *)v15 + 16) ^ (v15[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (*((_BYTE *)v15 + 16) ^ (v15[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (a2 + (v15[26] & 0xF) + (v15[27] & 0xF))) & 0x10) & 0xBF) ^ (unsigned __int8)((unsigned __int8)(v14 >> v7) << 7)) & 0x80;
  v15[4] = result ^ ((unsigned __int16)(((v14 == 0 ? 0x40 : 0) | (*((_WORD *)v15 + 8) ^ ((unsigned __int8)v15[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (*((_BYTE *)v15 + 16) ^ ((unsigned __int8)v15[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (unsigned __int8)(a2 + (v15[26] & 0xF) + (v15[27] & 0xF))) & 0x10) & 0xFFBF) ^ ((unsigned __int8)((v14 == 0 ? 0x40 : 0) | (*((_BYTE *)v15 + 16) ^ (v15[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (*((_BYTE *)v15 + 16) ^ (v15[4] ^ (4 * ~(*((_BYTE *)XmBitCount + (v14 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v14 >> 4))))) & 4 ^ (a2 + (v15[26] & 0xF) + (v15[27] & 0xF))) & 0x10) & 0xBF) ^ (unsigned __int8)((unsigned __int8)(v14 >> v7) << 7)) & 0x80) ^ (unsigned __int16)(v16 << 11)) & 0x800;
  return result;
}
