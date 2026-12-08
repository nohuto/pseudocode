/*
 * XREFs of ?OnStoryboardBegin@CAnimatedTransitionVisual@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?_LogVisualBeginAndEndValues@CAnimatedTransitionVisual@@IEAAXI@Z
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::OnStoryboardBegin(CAnimatedTransitionVisual *this, unsigned int a2)
{
  signed __int32 v4; // edi
  int *v5; // rax
  struct tagPOINT v7; // [rsp+50h] [rbp+18h] BYREF

  v4 = CAnimatedTransitionVisual::EnsureResources(this);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x7Bu, 0LL);
  }
  else
  {
    if ( !*((_BYTE *)this + 904) && *((float *)this + 219) == 0.0 )
    {
      *((_QWORD *)this + 86) = 0LL;
      *((_DWORD *)this + 174) = 0;
      *((_DWORD *)this + 170) = *((_DWORD *)this + 216);
      v5 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v7);
      CVisual::SetDirtyFlags((CAnimatedTransitionVisual *)((char *)this + 8), *v5);
    }
    CAnimatedTransitionVisual::_LogVisualBeginAndEndValues(this, a2);
    *((_BYTE *)this + 921) = 1;
  }
  return (unsigned int)v4;
}
