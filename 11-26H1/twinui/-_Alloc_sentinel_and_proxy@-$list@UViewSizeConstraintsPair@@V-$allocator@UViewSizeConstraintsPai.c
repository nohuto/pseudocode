/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@UViewSizeConstraintsPair@@V?$allocator@UViewSizeConstraintsPair@@@std@@@std@@AEAAXXZ @ 0x180174E88
 * Callers:
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x1801715D4 (--0CompactOverlayPositioner@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::list<ViewSizeConstraintsPair>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
