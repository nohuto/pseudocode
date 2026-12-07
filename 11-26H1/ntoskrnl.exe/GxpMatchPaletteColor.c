/*
 * XREFs of GxpMatchPaletteColor
 * Callers:
 *     BgpGxConvertRectangleEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GxpMatchPaletteColor(int a1, _BYTE *a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r8
  unsigned int v5; // r9d
  __int64 i; // r11
  int v7; // eax
  int v8; // edx
  __int64 result; // rax
  int v10; // [rsp+8h] [rbp+8h]

  v2 = -1;
  v10 = a1;
  v3 = 0LL;
  do
  {
    v5 = 0;
    for ( i = 0LL; i != 3; ++i )
    {
      v7 = *((unsigned __int8 *)FourBitPalette + 4 * v3 + i);
      v8 = v7 - *((unsigned __int8 *)&v10 + i);
      if ( v8 < 0 )
      {
        v8 = *((unsigned __int8 *)&v10 + i) - v7;
      }
      result = v5 + v8;
      v5 = result + 2 * v8;
    }
    if ( v5 < v2 )
    {
      v2 = result + 2 * v8;
      *a2 = v3;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x10 );
  return result;
}
