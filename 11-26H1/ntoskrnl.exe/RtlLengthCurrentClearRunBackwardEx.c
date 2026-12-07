/*
 * XREFs of RtlLengthCurrentClearRunBackwardEx
 * Callers:
 *     RtlCSparseBitmapFindBitSetCapped
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlLengthCurrentClearRunBackwardEx(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _DWORD *v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // r11d
  _DWORD *v7; // r9
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx

  v3 = *(_DWORD **)(a1 + 8);
  v4 = a2 >> 5;
  v5 = a2 & 0x1F;
  v6 = 31 - v5;
  v7 = &v3[v4];
  LODWORD(a1) = *v7 & *((_DWORD *)qword_14001AB90 + v5);
  v8 = 0LL;
  while ( !(_DWORD)a1 )
  {
    v8 += 32LL;
    if ( v8 >= a3 && v8 - v6 >= a3 || v7 == v3 )
    {
      goto LABEL_8;
    }
    LODWORD(a1) = *--v7;
  }
  _BitScanReverse64((unsigned __int64 *)&a1, (unsigned int)a1);
  v8 += (unsigned int)(31 - (char)a1);
LABEL_8:
  v9 = v8 - v6;
  if ( v9 > a3 )
  {
    return a3;
  }
  return v9;
}
