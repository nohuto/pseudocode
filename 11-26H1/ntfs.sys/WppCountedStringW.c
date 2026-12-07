/*
 * XREFs of WppCountedStringW
 * Callers:
 *     NtfsUpgradeFileSecurity
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WppCountedStringW(_QWORD *a1, __int64 a2, __int16 a3)
{
  _QWORD *result; // rax

  *a1 = 0LL;
  result = a1;
  *(_WORD *)a1 = a3;
  a1[1] = a2;
  return result;
}
