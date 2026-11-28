/*
 * XREFs of ?IsBetterFillRule@SnapLayoutHelpers@@YA_NW4FillRule@1@0@Z @ 0x1804A24EC
 * Callers:
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1804A23E8 (-IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SnapLayoutHelpers::IsBetterFillRule(int a1, int a2)
{
  int v2; // r8d
  _DWORD *v3; // r11
  int v4; // r9d
  int v5; // r10d

  v2 = -1;
  v3 = &unk_1806A49B8;
  v4 = -1;
  v5 = 0;
  do
  {
    if ( v2 != -1 && v4 != -1 )
      break;
    if ( *v3 == a1 )
      v2 = v5;
    if ( *v3 == a2 )
      v4 = v5;
    ++v5;
    ++v3;
  }
  while ( (unsigned __int64)v5 < 5 );
  return v2 < v4;
}
