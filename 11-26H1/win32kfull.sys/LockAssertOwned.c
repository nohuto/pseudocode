/*
 * XREFs of ?LockAssertOwned@@YAXAEBUtagDomLock@@@Z
 * Callers:
 *     xxxProcessNotifyWinEvent
 * Callees:
 *     <none>
 */

void __fastcall LockAssertOwned(PERESOURCE *a1)
{
  if ( ExIsResourceAcquiredExclusiveLite(*a1) != 1 )
  {
    __int2c();
  }
}
