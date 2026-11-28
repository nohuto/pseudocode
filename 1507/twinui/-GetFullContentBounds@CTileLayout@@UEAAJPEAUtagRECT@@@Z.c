/*
 * XREFs of ?GetFullContentBounds@CTileLayout@@UEAAJPEAUtagRECT@@@Z @ 0x180118370
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?GetFullContentBounds@CTileLayout@@W7EAAJPEAUtagRECT@@@Z @ 0x1801618B0 (-GetFullContentBounds@CTileLayout@@W7EAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?HeightFromCells@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x1801185E4 (-HeightFromCells@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 */

__int64 __fastcall CTileLayout::GetFullContentBounds(CTileLayout *this, struct tagRECT *a2)
{
  __int64 v3; // rax
  unsigned int v4; // r10d
  _DWORD *v5; // r11
  struct tagRECT v7; // [rsp+20h] [rbp-18h]
  char v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0uLL;
  if ( *((_BYTE *)this + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v3 = CTileLayoutMetrics::HeightFromCells((char *)this + 108, &v8, *((unsigned int *)this + 25));
    v7.left = v5[132];
    v7.right = v5[124] + v7.left;
    v7.top = v5[53] + v5[136];
    v7.bottom = v7.top + *(_DWORD *)(v3 + 4);
    *a2 = v7;
  }
  return v4;
}
