/*
 * XREFs of _CFSDropTarget::Drop_::_1_::dtor$4 @ 0x1805D163D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CFSDropTargetHelper *__fastcall CFSDropTarget::Drop_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>(
           (CFSDropTargetHelper **)(a2 + 136),
           a2);
}
