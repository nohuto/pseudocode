/*
 * XREFs of MiMirrorDiscardTreePageContents
 * Callers:
 *     MiMirrorDiscardPageContents
 * Callees:
 *     MiGetZeroingContext
 */

_QWORD *__fastcall MiMirrorDiscardTreePageContents(_QWORD **a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rdx
  __int64 ZeroingContext; // rax

  result = *a1;
  v2 = 0LL;
  while ( result )
  {
    v2 = result;
    result = (_QWORD *)*result;
  }
  while ( v2 )
  {
    ZeroingContext = MiGetZeroingContext((__int64)v2);
    *(_QWORD *)(ZeroingContext + 24) |= 2uLL;
    result = (_QWORD *)v2[1];
    if ( result )
    {
      v2 = (_QWORD *)v2[1];
      if ( *result )
      {
        do
        {
          v2 = (_QWORD *)*v2;
        }
        while ( *v2 );
      }
    }
    else
    {
      do
      {
        result = v2;
        v2 = (_QWORD *)(v2[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v2 && (_QWORD *)*v2 != result );
    }
  }
  return result;
}
