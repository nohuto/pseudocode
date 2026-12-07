/*
 * XREFs of ?clear@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 */

__int64 *__fastcall std::vector<ViewSizePair>::clear(__int64 **a1)
{
  __int64 *v1; // rdx
  __int64 *result; // rax

  v1 = a1[1];
  if ( *a1 != v1 )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(*a1, v1);
    result = *a1;
    a1[1] = *a1;
  }
  return result;
}
