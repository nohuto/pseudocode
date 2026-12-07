/*
 * XREFs of ?SnapToAnchor@CTetherVisual@@QEAAJXZ
 * Callers:
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?Stop@CTetherVisual@@UEAAXXZ
 */

__int64 __fastcall CTetherVisual::SnapToAnchor(CTetherVisual *this)
{
  CTimelineBase *v2; // rcx
  CBaseObject *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  signed __int32 v8; // esi
  unsigned int v9; // eax

  v2 = (CTimelineBase *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    CTimelineBase::Release(v2);
  }
  v3 = (CBaseObject *)CTimeline<float>::operator new();
  if ( !v3 )
  {
    *((_QWORD *)this + 34) = 0LL;
    goto LABEL_8;
  }
  v4 = CTimeline<float>::CTimeline<float>(v3, *((float *)this + 72), 1.0, 0.0, 2);
  *((_QWORD *)this + 34) = v4;
  if ( !v4 )
  {
LABEL_8:
    v8 = -2147024882;
    v9 = 260;
    goto LABEL_9;
  }
  v8 = CTouchVisual::RegisterGlobalTimer(this, v5, v6, v7);
  if ( v8 < 0 )
  {
    v9 = 262;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v9, 0LL);
    CTetherVisual::Stop((CTimelineBase **)this);
  }
  return (unsigned int)v8;
}
