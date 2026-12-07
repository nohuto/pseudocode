/*
 * XREFs of ??1CThumbnailTransition@@UEAA@XZ
 * Callers:
 *     ??_GCThumbnailTransition@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 */

void __fastcall CThumbnailTransition::~CThumbnailTransition(CThumbnailTransition *this)
{
  *(_QWORD *)this = &CThumbnailTransition::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CThumbnailTransition::`vftable'{for `IAnimationListener'};
  CThumbnailTransition::StopAnimation(this);
  CBaseObject::~CBaseObject(this);
}
