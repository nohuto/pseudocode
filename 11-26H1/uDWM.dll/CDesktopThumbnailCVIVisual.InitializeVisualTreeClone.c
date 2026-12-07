/*
 * XREFs of ?InitializeVisualTreeClone@CDesktopThumbnailCVIVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CDesktopThumbnailCVIVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ??4CVisualBrush@@QEAAAEAV0@AEBV0@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?InitializeVisualTreeClone@CRectangleVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::InitializeVisualTreeClone(__int64 a1, __int64 *a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  CBaseObject *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CRectangleVisual::InitializeVisualTreeClone(a1, (CRectangleVisual *)a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    CVisualBrush::operator=(a2 + 28, (__int64 *)(a1 + 224));
    a2[26] = *(_QWORD *)(a1 + 208);
    v8 = *(CBaseObject **)(a1 + 208);
    if ( v8 )
    {
      CBaseObject::AddRef(v8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      510LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
