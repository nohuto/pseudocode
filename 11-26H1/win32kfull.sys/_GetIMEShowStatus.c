/*
 * XREFs of _GetIMEShowStatus
 * Callers:
 *     NtUserGetIMEShowStatus
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetIMEShowStatus(int a1, int a2, __int64 a3)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 15312) != 0;
}
