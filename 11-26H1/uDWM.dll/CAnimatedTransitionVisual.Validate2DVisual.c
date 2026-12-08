/*
 * XREFs of ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@04$00@@YA?AVDirtyFlags@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DForClonedStagedVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateVisualOpacity@CAnimatedTransitionVisual@@IEAAJXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::Validate2DVisual(CAnimatedTransitionVisual *this)
{
  unsigned __int32 v2; // ebx
  _DWORD *v3; // rax
  int v4; // edx
  _DWORD *v5; // rax
  int v6; // edx
  _DWORD *v7; // rax
  int v8; // edx
  signed __int32 updated; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  _DWORD *v14; // rax
  int v15; // edx
  struct tagPOINT v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v17);
  if ( (v4 & *v3) != 0
    || (v5 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v17),
        (v6 & *v5) != 0)
    || (v7 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v17), (v8 & *v7) != 0) )
  {
    if ( *((_BYTE *)this + 922) )
    {
      updated = CAnimatedTransitionVisual::UpdateGeometry2DWithClip(this);
      v2 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x3ABu, 0LL);
        return v2;
      }
    }
    else if ( *((_BYTE *)this + 923) )
    {
      v10 = CAnimatedTransitionVisual::UpdateBackgroundWithClip(this);
      v2 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x3AFu, 0LL);
        return v2;
      }
    }
    else if ( *((_BYTE *)this + 911) )
    {
      v11 = CAnimatedTransitionVisual::UpdateGeometry2DForClonedStagedVisual(this);
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x3B3u, 0LL);
        return v2;
      }
    }
    else
    {
      v12 = CAnimatedTransitionVisual::UpdateGeometry2D(this);
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x3B7u, 0LL);
        return v2;
      }
    }
    v13 = CAnimatedTransitionVisual::UpdateVisualOpacity(this);
    v2 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x3B9u, 0LL);
    }
    else
    {
      *((_DWORD *)this + 10) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v17);
      *((_DWORD *)this + 10) &= ~*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v17);
      v14 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v17);
      *((_DWORD *)this + 10) = v15 & ~*v14;
    }
  }
  return v2;
}
