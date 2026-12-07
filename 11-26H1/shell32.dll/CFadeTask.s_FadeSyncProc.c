/*
 * XREFs of ?s_FadeSyncProc@CFadeTask@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFadeTask::s_FadeSyncProc(volatile signed __int32 *lpThreadParameter)
{
  _InterlockedIncrement(lpThreadParameter + 2);
  return 0LL;
}
