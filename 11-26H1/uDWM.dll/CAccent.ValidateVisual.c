/*
 * XREFs of ?ValidateVisual@CAccent@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_IsAcrylicBlurEnabledAndAllowed@CAccent@@IEBA_NXZ
 *     ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 *     ?_UpdateClipRegion@CAccent@@IEAAXXZ
 *     ?_UpdateResources@CAccent@@IEAAJXZ
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CAccent::ValidateVisual(CAccent *this)
{
  char *v2; // rdi
  char *v3; // rbp
  _DWORD *v4; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rax
  int v7; // edx
  signed __int32 updated; // ebp
  unsigned int v10; // eax
  struct tagPOINT v11; // [rsp+58h] [rbp+10h] BYREF
  struct tagPOINT v12; // [rsp+60h] [rbp+18h] BYREF

  v2 = (char *)this + 32;
  if ( CAccent::_IsAcrylicBlurEnabledAndAllowed(this) )
  {
    if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v11) & *(_DWORD *)v2) == 0 )
    {
      goto LABEL_7;
    }
    updated = CAccent::_UpdateAcrylicBlurBehind(this);
    if ( updated >= 0 )
    {
      goto LABEL_7;
    }
    v10 = 651;
    goto LABEL_16;
  }
  if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v11) & *(_DWORD *)v2) != 0 )
  {
    updated = CAccent::_UpdateResources((CBaseObject ****)this);
    if ( updated >= 0 )
    {
      v3 = (char *)this + 32;
      goto LABEL_4;
    }
    v10 = 658;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v10, 0LL);
    CAccent::_CleanupNonStaticsResources(this);
    return (unsigned int)updated;
  }
  v3 = v2;
LABEL_4:
  if ( (*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v11) & *(_DWORD *)v2) != 0 )
  {
    CAccent::_UpdateTransitionGradient(this);
  }
  v2 = v3;
LABEL_7:
  ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v11);
  v4 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v12);
  *(_DWORD *)v2 &= ~(*v4 | *v5);
  v6 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v11);
  if ( (v7 & *v6) != 0 )
  {
    CAccent::_UpdateClipRegion((CVisualProxy **)this);
    *(_DWORD *)v2 &= ~*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v11);
  }
  updated = CVisual::ValidateVisual(this);
  if ( updated < 0 )
  {
    v10 = 677;
    goto LABEL_16;
  }
  return (unsigned int)updated;
}
