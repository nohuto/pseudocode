/*
 * XREFs of ?SetRealizationSize@CDCompDesktopThumbnailCVI@@QEAAXAEBUtagSIZE@@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CDCompDesktopThumbnailCVI::SetRealizationSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  this[8] = *a2;
}
