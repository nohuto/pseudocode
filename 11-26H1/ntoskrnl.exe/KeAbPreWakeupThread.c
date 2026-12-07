/*
 * XREFs of KeAbPreWakeupThread
 * Callers:
 *     ExReleaseFastMutexUnsafe
 *     FsRtlReleaseHeaderMutex
 *     IopReleaseFileObjectLock
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeSetEventBoostPriorityEx
 * Callees:
 *     ?KiAbpPreWakeupByThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 */

void __fastcall KeAbPreWakeupThread(AutoBoost *a1, struct _KTHREAD *a2, void *a3)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpPreWakeupByThread(a1, a2, (void *)1);
  }
  else
  {
    LegacyAutoBoost::KiAbPreWakeupThread(a1, a2, a3, 1u);
  }
}
