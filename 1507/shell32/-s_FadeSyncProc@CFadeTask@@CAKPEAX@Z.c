/*
 * XREFs of ?s_FadeSyncProc@CFadeTask@@CAKPEAX@Z @ 0x180174B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFadeTask::s_FadeSyncProc(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 2);
  return 0LL;
}
