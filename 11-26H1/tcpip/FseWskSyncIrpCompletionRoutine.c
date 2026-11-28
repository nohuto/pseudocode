/*
 * XREFs of FseWskSyncIrpCompletionRoutine @ 0x1401C0480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FseWskSyncIrpCompletionRoutine(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 2, 0);
  return 3221225494LL;
}
