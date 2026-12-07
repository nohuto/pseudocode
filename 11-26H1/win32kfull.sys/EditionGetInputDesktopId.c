/*
 * XREFs of EditionGetInputDesktopId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionGetInputDesktopId(int a1, int a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19848);
}
