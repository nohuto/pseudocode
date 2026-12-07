/*
 * XREFs of ?FadeOut@CDirectTouchVisual@@QEAAJXZ
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?Stop@CDirectTouchVisual@@UEAAXXZ
 *     ?StopFadeTimeline@CDirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CDirectTouchVisual::FadeOut(CDirectTouchVisual *this)
{
  CBaseObject *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  DWORD v7; // esi
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8

  CDirectTouchVisual::StopFadeTimeline(this);
  v2 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v2 )
  {
    v6 = CTimeline<float>::CTimeline<float>(v2, *((float *)this + 67), 1.0, 0.0, 0);
  }
  else
  {
    v6 = 0LL;
  }
  *((_QWORD *)this + 39) = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 357;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
    CDirectTouchVisual::Stop(this, v9, v10);
    return v7;
  }
  v7 = CTouchVisual::RegisterGlobalTimer(this, v3, v4, v5);
  if ( (v7 & 0x80000000) != 0 )
  {
    v8 = 359;
    goto LABEL_8;
  }
  return v7;
}
