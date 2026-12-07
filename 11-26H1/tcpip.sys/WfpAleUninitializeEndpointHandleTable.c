/*
 * XREFs of WfpAleUninitializeEndpointHandleTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpHashtableDestroy
 *     WfpPoolFree
 */

unsigned __int64 WfpAleUninitializeEndpointHandleTable()
{
  __int64 v0; // rdx
  __int64 i; // rbx
  unsigned __int64 result; // rax

  v0 = endpointHandleTable;
  if ( endpointHandleTable )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)endpointHandleTable; i = (unsigned int)(i + 1) )
    {
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v0 + 384 + 384 * i), 0LL);
      v0 = endpointHandleTable;
    }
    return WfpPoolFree((void **)&endpointHandleTable);
  }
  return result;
}
