/*
 * XREFs of ?UpdateClip@CRectangleVisual@@QEAAJPEAVCBaseGeometryProxy@@@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CRectangleVisual::UpdateClip(CRectangleVisual *this, struct CBaseGeometryProxy *a2)
{
  CBaseObject *v4; // rdx

  v4 = (CBaseObject *)*((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = a2;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return CVisualProxy::SetClip(*((CVisualProxy **)this + 2), a2);
}
