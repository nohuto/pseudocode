/*
 * XREFs of ?FinalRelease@CTileCacheLogoWriter@@MEAAXXZ @ 0x1801B9D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheLogoWriter::FinalRelease(CTileCacheLogoWriter *this)
{
  CTileCache::ReleaseSwapoutLock((CTileCache *)(*((_QWORD *)this + 1) + 16LL));
}
