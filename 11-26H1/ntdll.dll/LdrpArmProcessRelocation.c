/*
 * XREFs of LdrpArmProcessRelocation
 * Callers:
 *     LdrProcessRelocationBlockLongLong
 *     LdrpThumbProcessRelocation
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpArmProcessRelocation(_WORD *a1, __int64 a2, int a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  unsigned int v6; // r10d
  unsigned int v7; // r11d
  unsigned int v8; // edx

  if ( *a1 >> 12 == 5 )
  {
    v5 = *a1 & 0xFFC;
    v4 = 1;
    v6 = *(_DWORD *)(v5 + a2);
    v7 = *(_DWORD *)(v5 + a2 + 4);
    v8 = a3
       + (v6 & 0xFFF | (v6 >> 4) & 0xF000 | ((unsigned __int16)(v7 >> 4) << 16) & 0xF0000000 | ((v7 & 0xFFF) << 16));
    *(_DWORD *)(v5 + a2) = v8 & 0xFFF | v6 & 0xFFF0F000 | (16 * (v8 & 0xF000));
    *(_DWORD *)(v5 + a2 + 4) = v7 & 0xFFF0F000 | HIWORD(v8) & 0xFFF | (16 * (HIWORD(v8) & 0xF000));
  }
  else
  {
    return 0;
  }
  return v4;
}
