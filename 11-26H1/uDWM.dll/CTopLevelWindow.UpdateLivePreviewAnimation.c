/*
 * XREFs of ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?LivePreviewAnimation_Animated@CTopLevelWindow@@AEAAJXZ
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateLivePreviewAnimation(CTopLevelWindow *this)
{
  signed __int32 v1; // eax
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 48) == 1 || *((_DWORD *)this + 48) == 2 )
  {
    v1 = CTopLevelWindow::LivePreviewAnimation_Flipped(this);
    v2 = v1;
    if ( v1 >= 0 )
    {
      return v2;
    }
    v4 = 4442;
LABEL_10:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, v4, 0LL);
    return v2;
  }
  if ( (unsigned int)(*((_DWORD *)this + 48) - 3) > 1 )
  {
    v2 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004005, 0x1163u, 0LL);
    return v2;
  }
  v1 = CTopLevelWindow::LivePreviewAnimation_Animated((CLivePreviewTimeline **)this);
  v2 = v1;
  if ( v1 < 0 )
  {
    v4 = 4447;
    goto LABEL_10;
  }
  return v2;
}
