/*
 * XREFs of XmSubOperands
 * Callers:
 *     XmCmpxchgOp
 *     XmDecOp
 *     XmNegOp
 *     XmSbbOp
 *     XmSubOp
 * Callees:
 *     XmStoreResult
 */

__int64 __fastcall XmSubOperands(_DWORD *a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r11d
  _DWORD *v5; // r10
  char v6; // di
  unsigned __int8 v7; // dl
  unsigned __int8 v8; // r8
  int v9; // r11d
  unsigned int v10; // edx
  int v11; // eax
  int v12; // esi
  __int64 result; // rax
  unsigned int v14; // r8d
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned int v19; // [rsp+58h] [rbp+10h]

  v2 = a1[30];
  v3 = 0;
  v19 = 0;
  v5 = a1;
  if ( v2 )
  {
    if ( v2 == 3 )
    {
      v6 = 31;
      v17 = a1[27];
      v18 = a1[26] - a2;
      LOBYTE(v3) = v18 < v17;
      v9 = (a1[26] < a2) | v3;
      v10 = v18 - v17;
      goto LABEL_4;
    }
    v15 = *((_WORD *)a1 + 52);
    v6 = 15;
    v16 = *((_WORD *)a1 + 54);
    LOBYTE(v3) = (unsigned __int16)(v15 - a2) < v16;
    v9 = (v15 < (unsigned __int16)a2) | v3;
    LOWORD(v19) = v15 - a2 - v16;
  }
  else
  {
    v6 = 7;
    v7 = *((_BYTE *)a1 + 108);
    v8 = *((_BYTE *)a1 + 104) - a2;
    LOBYTE(v3) = v8 < v7;
    v9 = (*((_BYTE *)a1 + 104) < (unsigned __int8)a2) | v3;
    LOBYTE(v19) = v8 - v7;
  }
  v10 = v19;
LABEL_4:
  v11 = a1[31];
  if ( v11 != 13 && v11 != 87 )
  {
    XmStoreResult((__int64)a1, v10);
  }
  v12 = v5[31];
  if ( v12 != 31 )
  {
    v5[4] = v9 | v5[4] & 0xFFFFFFFE;
  }
  result = v5[27] & 0xF;
  v14 = v5[4] ^ ((unsigned __int8)v5[4] ^ (unsigned __int8)(4
                                                          * ~(*((_BYTE *)XmBitCount + (v10 & 0xF))
                                                            + *((_BYTE *)XmBitCount + ((unsigned __int8)v10 >> 4))))) & 4 ^ (*((_BYTE *)v5 + 16) ^ ((unsigned __int8)v5[4] ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v10 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v10 >> 4))))) & 4 ^ (unsigned __int8)((v5[26] & 0xF) - result - a2)) & 0x10;
  v5[4] = v14;
  if ( v12 != 87 )
  {
    result = -v10;
    v14 = (v10 == 0 ? 0x40 : 0) | v14 & 0xFFFFFFBF;
    v5[4] = v14;
  }
  v5[4] = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int8)(v10 >> v6) << 7)) & 0x80 ^ ((unsigned __int16)(v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int8)(v10 >> v6) << 7)) & 0x80) ^ (unsigned __int16)(((unsigned __int16)v9 ^ (unsigned __int16)((v10 ^ v5[26] ^ v5[27]) >> v6)) << 11)) & 0x800;
  return result;
}
