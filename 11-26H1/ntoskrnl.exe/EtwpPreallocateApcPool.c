/*
 * XREFs of EtwpPreallocateApcPool
 * Callers:
 *     EtwpEnableGuid
 *     EtwpInitializeClassicStackTracing
 *     EtwpUpdateContextRegisterTraceEvents
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

_SLIST_ENTRY *__fastcall EtwpPreallocateApcPool(__int64 a1)
{
  _SLIST_ENTRY *result; // rax
  _SLIST_ENTRY *v3; // rdi

  result = (_SLIST_ENTRY *)*(unsigned int *)(a1 + 164);
  if ( (int)result < *(_DWORD *)(a1 + 168) )
  {
    while ( 1 )
    {
      result = (_SLIST_ENTRY *)(unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
      if ( (unsigned int)result > *(_DWORD *)(a1 + 168) )
      {
        break;
      }
      result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xA0uLL, 'AwtE');
      v3 = result;
      if ( !result )
      {
        break;
      }
      result[8].Next = (_SLIST_ENTRY *)a1;
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 16), result + 6);
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 32), v3 + 7);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 164));
  }
  return result;
}
