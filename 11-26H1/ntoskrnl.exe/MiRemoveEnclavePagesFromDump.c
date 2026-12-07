/*
 * XREFs of MiRemoveEnclavePagesFromDump
 * Callers:
 *     MmGetDumpRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

_QWORD *__fastcall MiRemoveEnclavePagesFromDump(__int64 a1)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  result = (_QWORD *)qword_140E36940;
  v3 = 0LL;
  while ( result )
  {
    v3 = result;
    result = (_QWORD *)*result;
  }
  while ( v3 )
  {
    guard_dispatch_icall_no_overrides(a1, v3[3], v3[4], 2LL);
    result = (_QWORD *)v3[1];
    if ( result )
    {
      v3 = (_QWORD *)v3[1];
      if ( *result )
      {
        do
        {
          v3 = (_QWORD *)*v3;
        }
        while ( *v3 );
      }
    }
    else
    {
      do
      {
        result = v3;
        v3 = (_QWORD *)(v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v3 && (_QWORD *)*v3 != result );
    }
  }
  return result;
}
