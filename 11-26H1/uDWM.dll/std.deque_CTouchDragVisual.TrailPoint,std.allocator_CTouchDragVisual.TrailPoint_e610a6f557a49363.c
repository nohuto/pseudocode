/*
 * XREFs of ??1?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     _CTouchDragVisual::CTouchDragVisual_::_1_::dtor$4
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Reset_map@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@AEAAXXZ
 *     ?pop_back@?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAAXXZ
 */

void __fastcall std::deque<CTouchDragVisual::TrailPoint>::~deque<CTouchDragVisual::TrailPoint>(void **a1)
{
  void *v2; // rcx

  while ( a1[4] )
  {
    std::deque<CTouchDragVisual::TrailPoint>::pop_back(a1);
  }
  if ( a1[1] )
  {
    std::deque<CTouchDragVisual::TrailPoint>::_Reset_map((__int64)a1);
  }
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16>(v2, (const struct std::nothrow_t *)0x10);
}
