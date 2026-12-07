/*
 * XREFs of ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall ShellTargetingTracker::RegisterForTargetingChanges(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 12, a2, a3);
}
