/*
 * XREFs of EditionDeferWinEventNotify
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionDeferWinEventNotify(int a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = W32GetUserSessionState(a1, a2, a3);
  ++*(_DWORD *)(result + 71872);
  return result;
}
