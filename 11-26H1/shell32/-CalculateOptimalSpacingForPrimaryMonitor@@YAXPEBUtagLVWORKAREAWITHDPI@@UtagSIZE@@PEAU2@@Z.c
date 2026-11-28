/*
 * XREFs of ?CalculateOptimalSpacingForPrimaryMonitor@@YAXPEBUtagLVWORKAREAWITHDPI@@UtagSIZE@@PEAU2@@Z @ 0x1800BC538
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CalculateOptimalSpacingForPrimaryMonitor(
        const struct tagLVWORKAREAWITHDPI *a1,
        struct tagSIZE a2,
        struct tagSIZE *a3)
{
  int v4; // r11d
  int v5; // r8d
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  int v9; // r8d

  v4 = 96 * (*((_DWORD *)a1 + 2) - *(_DWORD *)a1) / *((_DWORD *)a1 + 4);
  v5 = 96 * (*((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1)) / *((_DWORD *)a1 + 4);
  v6 = v4 / a2.cx;
  if ( v4 / a2.cx <= 0 )
    v6 = 1;
  a3->cx = a2.cx + v4 % a2.cx / v6;
  a2.cx = v5 % a2.cy;
  v7 = v5 / a2.cy;
  v8 = 0;
  v9 = (int)(float)((float)a2.cy * 0.30000001);
  if ( a2.cx > v9 )
  {
    if ( v7 <= 0 )
      v7 = 1;
    v8 = (a2.cx - v9) / v7;
  }
  a3->cy = a2.cy + v8;
}
