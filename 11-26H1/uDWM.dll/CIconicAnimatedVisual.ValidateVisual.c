/*
 * XREFs of ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?EnsureVisualBrush@CIconicAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateRealizationSize@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateSourceRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 */

__int64 __fastcall CIconicAnimatedVisual::ValidateVisual(CSecondaryWindowRepresentation **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  signed __int32 updated; // eax
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  struct tagPOINT v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v10) & (_DWORD)this[4]) != 0 )
  {
    v2 = CIconicAnimatedVisual::EnsureVisualBrush(this);
    v3 = v2;
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xAFu, 0LL);
      return v3;
    }
    v4 = CSecondaryWindowRepresentation::Validate(this[27]);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xB0u, 0LL);
      return v3;
    }
    updated = CIconicAnimatedVisual::UpdateSourceRect(this);
    v3 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xB1u, 0LL);
      return v3;
    }
    v6 = CIconicAnimatedVisual::UpdateRealizationSize(this);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xB2u, 0LL);
      return v3;
    }
    v7 = CIconicAnimatedVisual::SetupVisuals((CIconicAnimatedVisual *)this);
    v3 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xB3u, 0LL);
      return v3;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v10);
  }
  v8 = CRectangleVisual::ValidateVisual((CRectangleVisual *)this);
  v3 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xB7u, 0LL);
  }
  return v3;
}
