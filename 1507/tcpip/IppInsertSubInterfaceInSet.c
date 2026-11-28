/*
 * XREFs of IppInsertSubInterfaceInSet @ 0x1C008925C
 * Callers:
 *     IppCreateSubInterface @ 0x1C0088FCC (IppCreateSubInterface.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

_QWORD *__fastcall IppInsertSubInterfaceInSet(_QWORD *a1, _QWORD *a2)
{
  _QWORD *i; // rbx
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    if ( memcmp(i - 6, a2 + 2, 8uLL) > 0 )
      break;
  }
  v5 = (_QWORD *)i[1];
  result = a2 + 8;
  a2[8] = i;
  a2[9] = v5;
  if ( (_QWORD *)*v5 != i )
    __fastfail(3u);
  *v5 = result;
  i[1] = result;
  return result;
}
