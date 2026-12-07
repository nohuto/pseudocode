/*
 * XREFs of XmCompareOperands
 * Callers:
 *     XmCmpsOp
 *     XmScasOp
 * Callees:
 *     <none>
 */

__int64 __fastcall XmCompareOperands(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  BOOL v4; // eax
  unsigned int v5; // edi
  int v6; // esi
  unsigned int v7; // r11d
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  bool v11; // zf
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // r8
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // r8
  unsigned int v16; // r9d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 120);
  if ( !v2 )
  {
    v14 = *(_BYTE *)(a1 + 108);
    v15 = *(_BYTE *)(a1 + 104);
    LOBYTE(v8) = v14 - v15;
    v7 = (unsigned __int8)((v8 ^ v14) & (v8 ^ v15)) >> 7;
    v5 = (unsigned __int8)(v14 - v15) >> 7;
    v4 = v14 < v15;
    v6 = 0;
    v11 = v14 == v15;
    goto LABEL_8;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v12 = *(_WORD *)(a1 + 108);
    v13 = *(_WORD *)(a1 + 104);
    LOWORD(v8) = v12 - v13;
    v7 = (unsigned __int16)((v8 ^ v12) & (v8 ^ v13)) >> 15;
    v5 = (unsigned __int16)(v12 - v13) >> 15;
    v4 = v12 < v13;
    v6 = 0;
    v11 = v12 == v13;
    goto LABEL_8;
  }
  if ( v3 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 108);
    v10 = *(_DWORD *)(a1 + 104);
    v8 = v9 - v10;
    v7 = ((v8 ^ v10) & (v8 ^ v9)) >> 31;
    v5 = (v9 - v10) >> 31;
    v4 = v9 < v10;
    v6 = 0;
    v11 = v9 == v10;
LABEL_8:
    LOBYTE(v6) = v11;
    goto LABEL_9;
  }
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  LOBYTE(v8) = 0;
LABEL_9:
  v16 = v4 | *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  result = *(_BYTE *)(a1 + 104) & 0xF;
  *(_DWORD *)(a1 + 16) = (v7 << 11) | (v5 << 7) & 0xFFFFF7FF | (v6 << 6) & 0xFFFFF77F | (v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(4 * ~(*((_BYTE *)XmBitCount + (v8 & 0xF)) + *((_BYTE *)XmBitCount + ((unsigned __int8)v8 >> 4))))) & 4) & 0xFFFFF72F | (result + (*(_BYTE *)(a1 + 108) & 0xF)) & 0xFFFFF730;
  return result;
}
