/*
 * XREFs of MiDistributeSystemCacheVaReductions
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     KeSetEvent
 *     PsGetNextPartition
 */

_QWORD *MiDistributeSystemCacheVaReductions()
{
  _QWORD *i; // rcx
  __int64 v1; // rax
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  for ( i = 0LL; ; i = v3 )
  {
    result = PsGetNextPartition(i);
    v3 = result;
    if ( !result )
    {
      break;
    }
    v1 = *result;
    if ( *(_DWORD *)(*v3 + 2768LL) > 0x10u )
    {
      KeSetEvent((PRKEVENT)(v1 + 2776), 0, 0);
    }
  }
  return result;
}
