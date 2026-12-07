/*
 * XREFs of PspSchedulerSharedDataRegionSlotRetrieve
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PspSchedulerSharedDataRegionSlotRetrieve(struct _KTHREAD *a1, _QWORD *a2)
{
  _KPROCESS *Process; // r8
  _KSWAPPABLE_PAGE *SchedulerSharedSwappablePage; // rdx
  unsigned __int64 v5; // rdx

  if ( a1 != KeGetCurrentThread() )
  {
    return 3221225659LL;
  }
  Process = a1[1].Process;
  if ( !Process )
  {
    return 0LL;
  }
  SchedulerSharedSwappablePage = a1->SchedulerSharedSwappablePage;
  if ( SchedulerSharedSwappablePage )
  {
    v5 = (__int64)((unsigned __int128)(((char *)SchedulerSharedSwappablePage - (char *)Process)
                                     * (__int128)0x6666666666666667LL) >> 64) >> 5;
    *a2 = (char *)Process->IdealProcessorAssignmentBlock
        + 64 * ((a1->SchedulerSharedOffset >> 6) + (((unsigned int)v5 + (v5 >> 63)) << 6));
    return 0LL;
  }
  return 3221226021LL;
}
