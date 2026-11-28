/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1804232A4
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180428590 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFSDropTargetHelper@@QEAA@XZ @ 0x180423210 (--1CFSDropTargetHelper@@QEAA@XZ.c)
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  CFSDropTargetHelper::~CFSDropTargetHelper(this);
  CZeroInitNew::operator delete(this);
  return this;
}
