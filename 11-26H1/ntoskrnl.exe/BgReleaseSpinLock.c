/*
 * XREFs of BgReleaseSpinLock
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     BgpFwReleaseLock
 */

void BgReleaseSpinLock()
{
  BgpFwReleaseLock();
}
