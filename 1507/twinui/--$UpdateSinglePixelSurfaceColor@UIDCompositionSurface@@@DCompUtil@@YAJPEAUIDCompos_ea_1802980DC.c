/*
 * XREFs of ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@K@Z @ 0x1802980DC
 * Callers:
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(__int64 a1, int a2)
{
  int v3; // [rsp+10h] [rbp+10h]

  BYTE2(v3) = a2;
  LOBYTE(v3) = BYTE2(a2);
  BYTE1(v3) = BYTE1(a2);
  HIBYTE(v3) = HIBYTE(a2);
  return DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(a1, v3);
}
