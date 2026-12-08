/*
 * XREFs of WppCountedStringW
 * Callers:
 *     NtfsUpgradeFileSecurity
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WppCountedStringW(UNICODE_STRING *a1, __int64 a2, __int16 a3)
{
  _QWORD *result; // rax

  *(_QWORD *)&a1->Length = 0LL;
  result = &a1->Length;
  a1->Length = a3;
  a1->Buffer = (PWCH)a2;
  return result;
}
