/*
 * XREFs of BgDisplayBackgroundUpdate
 * Callers:
 *     BgkDestroy
 *     Phase1InitializationDiscard
 * Callees:
 *     AnFwDisplayBackgroundUpdate
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgDisplayBackgroundUpdate(char a1)
{
  unsigned int v2; // ebx

  BgpFwAcquireLock();
  if ( (dword_140EF4910 & 1) != 0 )
  {
    v2 = AnFwDisplayBackgroundUpdate(a1);
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock();
  return v2;
}
