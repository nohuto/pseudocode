/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??0CompactOverlayPositioner@@QEAA@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 */

_QWORD *__fastcall std::list<ViewSizeConstraintsPair>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
