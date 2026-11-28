/*
 * XREFs of ?AddRef@CDesktopWallpaper@@WBA@EAAKXZ @ 0x1802F44D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::AddRef(__int64 a1, void *a2)
{
  return CQueueItem::AppliesTo((void *)(a1 - 16), a2);
}
