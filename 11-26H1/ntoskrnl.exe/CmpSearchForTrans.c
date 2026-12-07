/*
 * XREFs of CmpSearchForTrans
 * Callers:
 *     CmpTransSearchAddTrans
 * Callees:
 *     CmListGetNextElement
 *     CmpTransUowIsEqual
 */

char *__fastcall CmpSearchForTrans(__int64 a1, __int64 a2, const void *a3)
{
  _QWORD **v5; // rbp
  char *result; // rax
  char *v7; // rdi
  _QWORD *v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = (_QWORD **)(a1 + 16);
  while ( 1 )
  {
    result = CmListGetNextElement(v5, &v8, 0);
    v7 = result;
    if ( !result )
    {
      break;
    }
    if ( a2 && a2 == *((_QWORD *)result + 7) || a3 && CmpTransUowIsEqual(a3, result + 88) )
    {
      return v7;
    }
  }
  return result;
}
