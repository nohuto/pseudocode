/*
 * XREFs of WfpAleUninitializeEndpointHandleTable @ 0x140177C78
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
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
