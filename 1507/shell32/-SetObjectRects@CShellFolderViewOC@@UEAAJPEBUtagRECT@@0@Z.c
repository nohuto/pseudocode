/*
 * XREFs of ?SetObjectRects@CShellFolderViewOC@@UEAAJPEBUtagRECT@@0@Z @ 0x1804ACCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderViewOC::SetObjectRects(
        CShellFolderViewOC *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  return ATL::CComControlBase::IOleInPlaceObject_SetObjectRects((CShellFolderViewOC *)((char *)this - 216), a2, a3);
}
