/*
 * XREFs of BgDisplayFade
 * Callers:
 *     BgkDisplayCharacter
 *     BgkDisplayStringEx
 *     BgkNotifyDisplayOwnershipChange
 *     PoBroadcastSystemState
 * Callees:
 *     AnFwDisplayFade
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgDisplayFade()
{
  unsigned int v0; // ebx

  if ( KeGetCurrentIrql() > 2u )
  {
    return 3221225473LL;
  }
  BgpFwAcquireLock();
  if ( (dword_140EF4910 & 1) != 0 )
  {
    v0 = AnFwDisplayFade();
  }
  else
  {
    v0 = -1073741823;
  }
  BgpFwReleaseLock();
  return v0;
}
