/*
 * XREFs of ?Initialize@CThumbnailVisual@@MEAAJXZ
 * Callers:
 *     ?Create@CThumbnailVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?LoadThemeBorderParameters@CThumbnailVisual@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CThumbnailVisual::Initialize(struct CContainerVisualProxy **this)
{
  int ThemeBorderParameters; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ThemeBorderParameters = CContainerVisual::Initialize(this);
  if ( ThemeBorderParameters < 0 )
  {
    v3 = 31LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\thumbnailvisual.cpp",
      (const char *)(unsigned int)ThemeBorderParameters);
    return (unsigned int)ThemeBorderParameters;
  }
  ThemeBorderParameters = CThumbnailVisual::LoadThemeBorderParameters((__m128i *)this);
  if ( ThemeBorderParameters < 0 )
  {
    v3 = 32LL;
    goto LABEL_3;
  }
  return 0LL;
}
