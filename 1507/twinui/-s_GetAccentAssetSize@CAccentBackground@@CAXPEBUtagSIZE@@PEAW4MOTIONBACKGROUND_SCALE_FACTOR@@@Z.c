/*
 * XREFs of ?s_GetAccentAssetSize@CAccentBackground@@CAXPEBUtagSIZE@@PEAW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18029ACA4
 * Callers:
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAccentBackground::s_GetAccentAssetSize(
        const struct tagSIZE *a1,
        enum MOTIONBACKGROUND_SCALE_FACTOR *a2)
{
  LONG cy; // r9d
  LONG *v3; // r8
  bool v4; // cc
  int v5; // ecx

  cy = a1->cy;
  v3 = (LONG *)&unk_18068CDDC;
  v4 = a1->cx < cy;
  *(_DWORD *)a2 = 4;
  if ( v4 )
    cy = a1->cx;
  v5 = 0;
  while ( cy > *v3 )
  {
    ++v5;
    v3 += 2;
    if ( (unsigned __int64)v5 >= 3 )
      return;
  }
  *(_DWORD *)a2 = *((_DWORD *)&unk_18068CDD8 + 2 * v5);
}
