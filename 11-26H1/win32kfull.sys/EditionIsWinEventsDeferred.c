/*
 * XREFs of EditionIsWinEventsDeferred
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EditionIsWinEventsDeferred(int a1, int a2, __int64 a3)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 71872) != 0;
}
