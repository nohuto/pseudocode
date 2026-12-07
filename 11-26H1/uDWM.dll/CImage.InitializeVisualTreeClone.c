/*
 * XREFs of ?InitializeVisualTreeClone@CImage@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CImage@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CNineGridVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 */

__int64 __fastcall CImage::InitializeVisualTreeClone(__int64 a1, CRectangleVisual *a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CNineGridVisual::InitializeVisualTreeClone(a1, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    CImage::SetBitmapSource(a2, *(struct CBitmapSource **)(a1 + 232));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      64LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
