/*
 * XREFs of ??1CIconicAnimatedVisual@@MEAA@XZ
 * Callers:
 *     ??_GCIconicAnimatedVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CIconicAnimatedVisual::~CIconicAnimatedVisual(CIconicAnimatedVisual *this)
{
  CBaseObject *v2; // rcx

  *(_QWORD *)this = &CIconicAnimatedVisual::`vftable'{for `CNineGridVisual'};
  *((_QWORD *)this + 26) = &CIconicAnimatedVisual::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  v2 = (CBaseObject *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  CVisualBrush::~CVisualBrush((CIconicAnimatedVisual *)((char *)this + 232));
  CRectangleVisual::~CRectangleVisual((CBaseObject **)this);
}
