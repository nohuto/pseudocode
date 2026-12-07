/*
 * XREFs of ?SetThumbnailData@CThumbnailVisual@@QEAAXPEAVCThumbnailData@@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 *     ?UnregisterThumbnail@CWindowList@@AEAAJPEAVCThumbnailData@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CThumbnailVisual::SetThumbnailData(CThumbnailVisual *this, struct CThumbnailData *a2)
{
  *((_QWORD *)this + 44) = a2;
}
