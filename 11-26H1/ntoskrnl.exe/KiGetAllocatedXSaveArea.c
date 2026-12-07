/*
 * XREFs of KiGetAllocatedXSaveArea
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiGetAllocatedXSaveArea(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)(a1 + 408);
  if ( result )
  {
    for ( ; *result; result = (_QWORD *)*result )
    {
      ;
    }
    return (_QWORD *)result[5];
  }
  return result;
}
