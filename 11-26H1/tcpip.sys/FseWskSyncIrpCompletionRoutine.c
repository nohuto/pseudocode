/*
 * XREFs of FseWskSyncIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FseWskSyncIrpCompletionRoutine(__int64 a1, __int64 a2, _KEVENT *a3)
{
  KeSetEvent(a3, 2, 0);
  return 3221225494LL;
}
