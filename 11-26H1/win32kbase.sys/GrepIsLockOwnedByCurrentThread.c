/*
 * XREFs of ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     GreIsVisRgnLockedShared
 * Callees:
 *     <none>
 */

bool __fastcall GrepIsLockOwnedByCurrentThread(_ERESOURCE *a1)
{
  return ExIsResourceAcquiredSharedLite(a1) != 0;
}
