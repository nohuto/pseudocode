/*
 * XREFs of PsGetThreadTeb
 * Callers:
 *     PspCriticalProcessDeathInfoCollectScheduleApc
 *     PspFindFirstThreadByTebValue
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PspWow64SetContextThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetThreadTeb(struct _KTHREAD *a1)
{
  return (__int64)a1->Teb;
}
