/*
 * XREFs of ?_IsItemStateStoreVersionDifferent@CSubView@@AEAA_NXZ @ 0x1802DCF10
 * Callers:
 *     ?IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z @ 0x1802DCCB8 (-IsCurrentContentDifferentThanCachedContent@CSubView@@QEAA_NPEAUIGridLayout@@@Z.c)
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 */

char __fastcall CSubView::_IsItemStateStoreVersionDifferent(CGridContent **this)
{
  char v1; // bl
  CGridContent *v2; // rdi

  v1 = 1;
  v2 = element_cast<CGridContent>(this[29]);
  if ( v2 )
    return SHGlobalCounterGetValue(GLOBALCOUNTER_MAXIMUMVALUE) != *((_DWORD *)v2 + 61);
  return v1;
}
