/*
 * XREFs of BgLibraryDisable
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 * Callees:
 *     BgpFwAcquireLock
 *     BgpFwLibraryDisable
 *     BgpFwReleaseLock
 */

__int64 BgLibraryDisable()
{
  if ( KeGetCurrentIrql() )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140EF4910 & 1) != 0 )
  {
    BgpFwLibraryDisable();
  }
  BgpFwReleaseLock();
  return 0LL;
}
