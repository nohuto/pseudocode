/*
 * XREFs of AlpcUnregisterCompletionListWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN AlpcUnregisterCompletionListWorkerThread(PVOID CompletionList)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rtt

  while ( 1 )
  {
    v1 = *((_QWORD *)CompletionList + 8);
    if ( v1 < 0x1000000000000LL || (*((_QWORD *)CompletionList + 8) & 0xFFFFFFLL) != 0xFFFFFF )
    {
      break;
    }
    v2 = *((_QWORD *)CompletionList + 8);
    if ( v2 == _InterlockedCompareExchange64(
                 (volatile signed __int64 *)CompletionList + 8,
                 v1 & 0xFFFFFFFFFFFFLL | ((HIWORD(v1) - 1) << 48),
                 v1) )
    {
      return 1;
    }
  }
  return 0;
}
