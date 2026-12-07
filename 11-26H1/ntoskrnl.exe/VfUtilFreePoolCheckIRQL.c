/*
 * XREFs of VfUtilFreePoolCheckIRQL
 * Callers:
 *     VfAvlFreeNodeNoLock
 *     VfTargetDriversRemove
 *     ViFreeMapRegisterFile
 *     ViSpIoSetCompletionRoutineEx_Exit
 *     ViTargetTrackContiguousMemory
 * Callees:
 *     VfPoolDelayFreeIfPossible
 */

void __fastcall VfUtilFreePoolCheckIRQL(_SLIST_ENTRY *a1)
{
  VfPoolDelayFreeIfPossible(a1, KeGetCurrentIrql() != 2);
}
