/*
 * XREFs of _CFSDropTarget::Drop_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@QEAA@XZ
 */

CFSDropTargetHelper *__fastcall CFSDropTarget::Drop_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>::~unique_ptr<CFSDropTargetHelper,wistd::default_delete<CFSDropTargetHelper>>((CFSDropTargetHelper **)(a2 + 136));
}
