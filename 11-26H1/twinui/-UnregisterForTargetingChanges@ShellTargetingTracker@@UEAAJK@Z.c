/*
 * XREFs of ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800C4600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ShellTargetingTracker::UnregisterForTargetingChanges(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 12, a2);
}
