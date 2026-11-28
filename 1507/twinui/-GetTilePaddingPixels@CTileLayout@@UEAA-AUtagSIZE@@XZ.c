/*
 * XREFs of ?GetTilePaddingPixels@CTileLayout@@UEAA?AUtagSIZE@@XZ @ 0x180161A80
 * Callers:
 *     ?GetTilePaddingPixels@CTileLayout@@W7EAA?AUtagSIZE@@XZ @ 0x180161A90 (-GetTilePaddingPixels@CTileLayout@@W7EAA-AUtagSIZE@@XZ.c)
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall CTileLayout::GetTilePaddingPixels(CTileLayout *this, _QWORD *a2)
{
  *a2 = *((_QWORD *)this + 14);
  return (struct tagSIZE)a2;
}
