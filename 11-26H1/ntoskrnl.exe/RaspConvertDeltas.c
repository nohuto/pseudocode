/*
 * XREFs of RaspConvertDeltas
 * Callers:
 *     RaspGetUnscaledGlyphData
 * Callees:
 *     <none>
 */

__int64 __fastcall RaspConvertDeltas(__int64 a1)
{
  unsigned __int16 v1; // r9
  unsigned __int16 v2; // r11
  __int16 v3; // r10
  __int16 *v4; // rdx
  __int16 v5; // ax
  _WORD *v6; // r8
  __int16 v7; // si
  __int16 v8; // bp
  __int16 v9; // bx
  __int16 v10; // di

  v1 = 0;
  if ( *(__int16 *)a1 > 0 )
  {
    v2 = *(_WORD *)(a1 + 24);
    v3 = 0;
    v4 = *(__int16 **)(a1 + 50);
    v5 = 0;
    v6 = *(_WORD **)(a1 + 58);
    v7 = *(_WORD *)(a1 + 10);
    v8 = *(_WORD *)(a1 + 2);
    v9 = *(_WORD *)(a1 + 14);
    v10 = *(_WORD *)(a1 + 6);
    while ( v1 < v2 )
    {
      v3 += *v4;
      v5 += *v6;
      *v4 = v3;
      *v6 = v5;
      if ( *v4 > v7 || *v4 < v8 || v5 > v9 || v5 < v10 )
      {
        return 3221225473LL;
      }
      v4 += 2;
      v6 += 2;
      ++v1;
    }
  }
  return 0LL;
}
