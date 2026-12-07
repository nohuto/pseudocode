/*
 * XREFs of ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 * Callers:
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMMV?$function@$$A6AXXZ@std@@@Z
 *     ?StartShowAnimation@UserResizeVisual@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

__int64 __fastcall CAcrylicSheet::StartAlphaAnimation(CAcrylicSheet *this, float a2, float a3, float a4)
{
  CTimelineBase *v5; // rcx
  CBaseObject *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  signed __int32 v11; // esi
  unsigned int v12; // eax

  v5 = (CTimelineBase *)*((_QWORD *)this + 55);
  if ( v5 )
  {
    CTimelineBase::Release(v5);
  }
  v6 = (CBaseObject *)CTimeline<float>::operator new();
  if ( !v6 )
  {
    *((_QWORD *)this + 55) = 0LL;
    goto LABEL_8;
  }
  v7 = CTimeline<float>::CTimeline<float>(v6, a4, a2, a3, 0);
  *((_QWORD *)this + 55) = v7;
  if ( !v7 )
  {
LABEL_8:
    v11 = -2147024882;
    v12 = 700;
    goto LABEL_9;
  }
  *((float *)this + 108) = a2;
  *((float *)this + 109) = a3;
  v11 = CAcrylicSheet::RegisterGlobalTimer(this, v8, v9, v10);
  if ( v11 < 0 )
  {
    v12 = 705;
LABEL_9:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, v12, 0LL);
    CAcrylicSheet::StopAnimations(this);
  }
  return (unsigned int)v11;
}
