/*
 * XREFs of ?Update@CDesktopThumbnailCVIVisual@@QEAAXAEBUtagRECT@@N@Z
 * Callers:
 *     ?DesktopThumbnailChange@CWindowList@@UEAAJPEAUIDwmWindow@@UtagRECT@@1EK@Z
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 *     ?EnsureThumbnailVisual@CDCompVirtualDesktopThumbnailData@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CDesktopThumbnailCVIVisual@@MEAAXVDirtyFlags@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@QEAAXN@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

void __fastcall CDesktopThumbnailCVIVisual::Update(
        CDesktopThumbnailCVIVisual *this,
        const struct tagRECT *a2,
        double a3)
{
  LONG v5; // edx
  LONG v6; // r8d
  int *v7; // rax
  struct tagPOINT v8; // [rsp+38h] [rbp+10h] BYREF

  CVisual::SetOpacity(this, a3);
  v8.x = a2->left;
  v8.y = a2->top;
  CVisual::SetOffset((struct tagPOINT *)this, &v8);
  v5 = 0;
  v6 = 0;
  if ( a2->bottom - a2->top >= 0 )
  {
    v6 = a2->bottom - a2->top;
  }
  if ( a2->right - a2->left >= 0 )
  {
    v5 = a2->right - a2->left;
  }
  CVisual::SetSize(this, v5, v6);
  v7 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8);
  CDesktopThumbnailCVIVisual::SetDirtyFlags((__int64)this, *v7);
}
