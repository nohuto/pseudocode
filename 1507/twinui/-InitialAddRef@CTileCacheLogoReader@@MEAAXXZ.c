/*
 * XREFs of ?InitialAddRef@CTileCacheLogoReader@@MEAAXXZ @ 0x1801B9CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheLogoReader::InitialAddRef(CTileCacheLogoReader *this)
{
  AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 1) + 120LL));
}
