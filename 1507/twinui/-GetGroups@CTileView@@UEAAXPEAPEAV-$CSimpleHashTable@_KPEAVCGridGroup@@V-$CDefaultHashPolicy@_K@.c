/*
 * XREFs of ?GetGroups@CTileView@@UEAAXPEAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1802CE580
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 */

struct CGridContent *__fastcall CTileView::GetGroups(__int64 a1, _QWORD *a2)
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
    v5 = (char *)result + 192;
  }
  *a2 = v5;
  return result;
}
