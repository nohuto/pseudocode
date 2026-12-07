/*
 * XREFs of ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 * Callers:
 *     GreIsDisplayLocked
 *     GreIsDynamicModeChangeLocked
 *     GreIsVisRgnLocked
 *     GreIsVisRgnPublishLocked
 * Callees:
 *     <none>
 */

bool __fastcall GrepIsLockOwnedExclusiveByCurrentThread(_ERESOURCE *a1)
{
  return ExIsResourceAcquiredExclusiveLite(a1) != 0;
}
