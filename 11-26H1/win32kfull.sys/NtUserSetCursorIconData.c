/*
 * XREFs of NtUserSetCursorIconData
 * Callers:
 *     <none>
 * Callees:
 *     NtUserSetCursorIconDataEx
 */

__int64 __fastcall NtUserSetCursorIconData(__int64 a1, unsigned int *a2, unsigned int *a3, ULONG64 a4)
{
  return NtUserSetCursorIconDataEx(a1, a2, a3, a4, 0);
}
