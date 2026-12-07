/*
 * XREFs of ??1CThumbnailVisual@@MEAA@XZ
 * Callers:
 *     ??_ECThumbnailVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CPrimitiveGroupVisual@@MEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CThumbnailVisual::~CThumbnailVisual(CThumbnailVisual *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx

  *(_QWORD *)this = &CThumbnailVisual::`vftable'{for `CCanvasVisual'};
  *((_QWORD *)this + 23) = &CPrimitiveGroupVisual::`vftable'{for `CGraphicsResourceOwner'};
  *((_QWORD *)this + 33) = &CThumbnailAnimatedVisual::`vftable';
  *((_QWORD *)this + 43) = &CThumbnailVisual::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  v2 = (CBaseObject *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 51);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 51) = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 49);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 49) = 0LL;
  }
  v5 = (CBaseObject *)*((_QWORD *)this + 50);
  if ( v5 )
  {
    CBaseObject::Release(v5);
    *((_QWORD *)this + 50) = 0LL;
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 48);
  CVisualBrush::~CVisualBrush((CThumbnailVisual *)((char *)this + 368));
  CPrimitiveGroupVisual::~CPrimitiveGroupVisual(this);
}
