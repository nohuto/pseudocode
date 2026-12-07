/*
 * XREFs of MiRelinkDeferredCrcEntries
 * Callers:
 *     MiSharePagesYield
 * Callees:
 *     MiCrcStillIntact
 */

_QWORD *__fastcall MiRelinkDeferredCrcEntries(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int i; // edi
  __int64 v9; // rbp
  _QWORD *v10; // rbx
  _QWORD *v11; // r15

  for ( i = 1; i <= 2; ++i )
  {
    v9 = 5LL * i;
    v10 = *(_QWORD **)(a2 + 40LL * i);
    if ( v10 )
    {
      do
      {
        v11 = (_QWORD *)*v10;
        if ( (unsigned int)MiCrcStillIntact(a1, a3, (__int64)v10, i) )
        {
          *v10 = a4;
          a4 = v10;
        }
        v10 = v11;
      }
      while ( v11 );
    }
    *(_QWORD *)(a2 + 8 * v9) = 0LL;
  }
  return a4;
}
