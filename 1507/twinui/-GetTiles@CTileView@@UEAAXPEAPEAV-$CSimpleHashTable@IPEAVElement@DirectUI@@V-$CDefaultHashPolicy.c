/*
 * XREFs of ?GetTiles@CTileView@@UEAAXPEAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011B290
 * Callers:
 *     ?_GetTiles@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x18011D164 (-_GetTiles@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHa.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 */

struct CGridContent *__fastcall CTileView::GetTiles(__int64 a1, _QWORD *a2)
{
  CTileView *v2; // rbx
  struct CGridContent *result; // rax
  char *v5; // r8

  v2 = (CTileView *)(a1 - 32);
  result = CTileView::_GetCurrentContent((CTileView *)(a1 - 32));
  v5 = 0LL;
  if ( result )
  {
    result = CTileView::_GetCurrentContent(v2);
    v5 = (char *)result + 216;
  }
  *a2 = v5;
  return result;
}
