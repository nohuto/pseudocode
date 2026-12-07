/*
 * XREFs of EngAcquireSemaphoreNoWait
 * Callers:
 *     <none>
 * Callees:
 *     ?GreAcquireSemaphoreNoWaitInternal@@YAHPEAUHSEMAPHORE__@@@Z
 */

BOOL __stdcall EngAcquireSemaphoreNoWait(HSEMAPHORE hsem)
{
  return GreAcquireSemaphoreNoWaitInternal((_ERESOURCE *)hsem);
}
