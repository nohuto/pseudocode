/*
 * XREFs of ?InitialAddRef@CTileCacheLogoWriter@@MEAAXXZ @ 0x1801B9D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheLogoWriter::InitialAddRef(CTileCacheLogoWriter *this)
{
  CTileCache::AcquireSwapoutLock((CTileCache *)(*((_QWORD *)this + 1) + 16LL));
}
