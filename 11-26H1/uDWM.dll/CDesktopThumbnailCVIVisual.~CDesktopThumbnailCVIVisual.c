/*
 * XREFs of ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 * Callers:
 *     ??_GCDesktopThumbnailCVIVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 */

void __fastcall CDesktopThumbnailCVIVisual::~CDesktopThumbnailCVIVisual(CDesktopThumbnailCVIVisual *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CDesktopThumbnailCVIVisual::`vftable';
  v2 = (CBaseObject *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CContainerVisual::RemoveAllChildren(this);
  CVisualBrush::~CVisualBrush((CDesktopThumbnailCVIVisual *)((char *)this + 224));
  CRectangleVisual::~CRectangleVisual((CBaseObject **)this);
}
