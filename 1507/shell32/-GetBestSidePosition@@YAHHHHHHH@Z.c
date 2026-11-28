/*
 * XREFs of ?GetBestSidePosition@@YAHHHHHHH@Z @ 0x18050CD9C
 * Callers:
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x18050CC38 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetBestSidePosition(int a1, unsigned int a2, int a3, int a4, int a5, int a6)
{
  BOOL v6; // ebx
  int v7; // r10d
  int v8; // r11d
  int i; // esi
  bool v10; // sf

  v6 = 0;
  v7 = 0;
  v8 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( v6 )
    {
      v10 = a1 - a3 - a6 < 0;
      v7 = a1 - a3 - a6;
    }
    else
    {
      v10 = (int)(a4 - a2 - a6) < 0;
      v8 = a4 - a2 - a6;
    }
    if ( !v10 )
      break;
    v6 = !v6;
  }
  if ( v7 > v8 || v6 && v7 == v8 )
    return (unsigned int)(a1 - a6);
  return a2;
}
