/*
 * XREFs of EditionInitializeMoveSizeList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EditionInitializeMoveSizeList(int a1, int a2, __int64 a3)
{
  _QWORD *result; // rax

  result = (_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 64512);
  result[1] = result;
  *result = result;
  return result;
}
