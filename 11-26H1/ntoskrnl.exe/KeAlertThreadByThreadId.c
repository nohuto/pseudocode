/*
 * XREFs of KeAlertThreadByThreadId
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     RtlRunOnceComplete
 *     VslCallEnclave
 * Callees:
 *     KeAlertThreadByThreadIdEx
 */

__int64 __fastcall KeAlertThreadByThreadId(__int64 a1, __int64 a2, void *a3)
{
  return KeAlertThreadByThreadIdEx((struct _KTHREAD *)a1, 0LL, a3);
}
