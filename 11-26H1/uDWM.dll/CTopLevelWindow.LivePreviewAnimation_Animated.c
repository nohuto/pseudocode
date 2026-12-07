/*
 * XREFs of ?LivePreviewAnimation_Animated@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?GetCurrentOpacity@CLivePreviewTimeline@@QEAANXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetLivePreviewAlpha@CTopLevelWindow@@QEAAJN@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::LivePreviewAnimation_Animated(CLivePreviewTimeline **this)
{
  double CurrentOpacity; // xmm0_8
  signed __int32 v3; // eax
  unsigned __int32 v4; // edi

  CurrentOpacity = CLivePreviewTimeline::GetCurrentOpacity(this[83]);
  v3 = CTopLevelWindow::SetLivePreviewAlpha(this, CurrentOpacity * *((double *)this + 14));
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( *((_BYTE *)this[83] + 72) )
    {
      CTopLevelWindow::StopLivePreviewAnimation((CTopLevelWindow *)this);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x112Au, 0LL);
  }
  return v4;
}
