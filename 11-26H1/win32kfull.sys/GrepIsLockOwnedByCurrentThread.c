/*
 * XREFs of ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 * Callers:
 *     ??$GrepIsLockOwnedByCurrentThread@$00USESSION_GLOBALS@Base@Gre@@@@YA_NAEBUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 *     GrepIsPublicPFTSemaphoreOwnedByCurrentThread
 * Callees:
 *     <none>
 */

bool __fastcall GrepIsLockOwnedByCurrentThread(_ERESOURCE *a1)
{
  return ExIsResourceAcquiredSharedLite(a1) != 0;
}
