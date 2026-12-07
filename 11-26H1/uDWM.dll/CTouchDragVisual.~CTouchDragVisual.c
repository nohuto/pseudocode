/*
 * XREFs of ??1CTouchDragVisual@@MEAA@XZ
 * Callers:
 *     ??_GCTouchDragVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$deque@UTrailPoint@CTouchDragVisual@@V?$allocator@UTrailPoint@CTouchDragVisual@@@std@@@std@@QEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Stop@CTouchDragVisual@@UEAAXXZ
 */

void __fastcall CTouchDragVisual::~CTouchDragVisual(CTouchDragVisual *this)
{
  CGraphicsResourceOwner *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9

  *(_QWORD *)this = &CTouchDragVisual::`vftable'{for `CTouchVisual'};
  v2 = (CTouchDragVisual *)((char *)this + 224);
  *((_QWORD *)this + 28) = &CTouchDragVisual::`vftable'{for `CGraphicsResourceOwner'};
  CTouchDragVisual::Stop(this);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 51);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 50);
  std::deque<CTouchDragVisual::TrailPoint>::~deque<CTouchDragVisual::TrailPoint>((void **)this + 44);
  std::deque<CTouchDragVisual::TrailPoint>::~deque<CTouchDragVisual::TrailPoint>((void **)this + 39);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 35);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 31);
  CGraphicsResourceOwner::~CGraphicsResourceOwner(v2, v3, v4, v5);
  CTouchVisual::~CTouchVisual((CBaseObject **)this);
}
