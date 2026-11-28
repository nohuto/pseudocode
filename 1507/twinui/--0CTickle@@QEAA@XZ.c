/*
 * XREFs of ??0CTickle@@QEAA@XZ @ 0x18011F350
 * Callers:
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 * Callees:
 *     ??0CInTileAnimationScheduler@@QEAA@XZ @ 0x18011EF18 (--0CInTileAnimationScheduler@@QEAA@XZ.c)
 */

CTickle *__fastcall CTickle::CTickle(CTickle *this)
{
  CTickle *result; // rax

  *(_QWORD *)this = 0LL;
  CInTileAnimationScheduler::CInTileAnimationScheduler((CTickle *)((char *)this + 8));
  *((_QWORD *)this + 22) = 0LL;
  result = this;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  return result;
}
