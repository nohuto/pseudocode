/*
 * XREFs of ?FinalRelease@CTileCacheLogoReader@@MEAAXXZ @ 0x1801B9CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheLogoReader::FinalRelease(CTileCacheLogoReader *this)
{
  ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 1) + 120LL));
}
