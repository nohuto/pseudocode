/*
 * XREFs of ?SetObjectRects@CShellFolderViewOC@@UEAAJPEBUtagRECT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleInPlaceObject_SetObjectRects@CComControlBase@ATL@@QEAAJPEBUtagRECT@@0@Z
 */

__int64 __fastcall CShellFolderViewOC::SetObjectRects(
        CShellFolderViewOC *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  return ATL::CComControlBase::IOleInPlaceObject_SetObjectRects((CShellFolderViewOC *)((char *)this - 216), a2, a3);
}
