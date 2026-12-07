/*
 * XREFs of PopDirectedDripsDiagInsertErrorRecord
 * Callers:
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceProblemDevice
 * Callees:
 *     ExAllocatePool2
 */

_QWORD *__fastcall PopDirectedDripsDiagInsertErrorRecord(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rbx
  __int64 *i; // rax
  _QWORD *result; // rax

  v3 = (__int64 *)(a1 + 24);
  for ( i = *(__int64 **)(a1 + 24); i && (i[1] != a2 || *((_DWORD *)i + 4) != a3); i = (__int64 *)*i )
  {
    v3 = i;
  }
  if ( *v3 )
  {
    goto LABEL_7;
  }
  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'gidP');
  *v3 = (__int64)result;
  if ( result )
  {
    result[1] = a2;
    *(_DWORD *)(*v3 + 16) = a3;
LABEL_7:
    result = (_QWORD *)*v3;
    ++*(_DWORD *)(*v3 + 20);
  }
  return result;
}
