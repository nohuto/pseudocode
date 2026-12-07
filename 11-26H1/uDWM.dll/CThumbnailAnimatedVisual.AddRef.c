/*
 * XREFs of ?AddRef@CThumbnailAnimatedVisual@@UEAAKXZ
 * Callers:
 *     ?EnsureThumbnailVisual@CThumbnailData@@UEAAJXZ
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CThumbnailAnimatedVisual::AddRef(CThumbnailAnimatedVisual *this)
{
  return CBaseObject::AddRef((CThumbnailAnimatedVisual *)((char *)this - 264));
}
