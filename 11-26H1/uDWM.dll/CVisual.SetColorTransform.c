/*
 * XREFs of ?SetColorTransform@CVisual@@QEAAJAEBUMilColorTransform@@@Z
 * Callers:
 *     ?UpdateColorTransform@CFullScreenMagnifier@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColorTransform@CVisualProxy@@QEAAJAEBUMilColorTransform@@@Z
 */

__int64 __fastcall CVisual::SetColorTransform(CVisualProxy **this, const struct MilColorTransform *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CVisualProxy::SetColorTransform(this[2], a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    388LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
