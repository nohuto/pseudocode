/*
 * XREFs of ??1CTetherVisual@@MEAA@XZ
 * Callers:
 *     ??_GCTetherVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ??1CTouchVisual@@MEAA@XZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Stop@CTetherVisual@@UEAAXXZ
 */

void __fastcall CTetherVisual::~CTetherVisual(CTetherVisual *this)
{
  CGraphicsResourceOwner *v2; // rdi
  CTimelineBase *v3; // rcx
  CTimelineBase *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9

  *(_QWORD *)this = &CTetherVisual::`vftable'{for `CTouchVisual'};
  v2 = (CTetherVisual *)((char *)this + 224);
  *((_QWORD *)this + 28) = &CTetherVisual::`vftable'{for `CGraphicsResourceOwner'};
  CTetherVisual::Stop((CTimelineBase **)this);
  v3 = (CTimelineBase *)*((_QWORD *)this + 34);
  if ( v3 )
  {
    CTimelineBase::Release(v3);
    *((_QWORD *)this + 34) = 0LL;
  }
  v4 = (CTimelineBase *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    CTimelineBase::Release(v4);
    *((_QWORD *)this + 35) = 0LL;
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 33);
  CGraphicsResourceOwner::~CGraphicsResourceOwner(v2, v5, v6, v7);
  CTouchVisual::~CTouchVisual((CBaseObject **)this);
}
