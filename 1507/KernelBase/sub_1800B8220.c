/*
 * XREFs of sub_1800B8220 @ 0x1800B8220
 * Callers:
 *     sub_18002C168 @ 0x18002C168 (sub_18002C168.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800B8220(_QWORD **a1)
{
  _QWORD *v1; // rdx
  _QWORD *result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = (_QWORD *)*v1;
    return v1 - 1;
  }
  return result;
}
