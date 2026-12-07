/*
 * XREFs of KeAbUserModeEntryFree
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     ?KiAbpPostReleaseUserMode@AutoBoost@@YAXPEAU_KTHREAD@@PEAX@Z
 *     ?KiAbUserModeEntryFree@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXK@Z
 */

void __fastcall KeAbUserModeEntryFree(AutoBoost *a1, struct _KTHREAD *a2, void *a3, struct _SINGLE_LIST_ENTRY *a4)
{
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpPostReleaseUserMode(a1, a2, a3, a4);
  }
  else
  {
    LegacyAutoBoost::KiAbUserModeEntryFree((struct _KLOCK_ENTRY *)a1, a2, a3);
  }
}
