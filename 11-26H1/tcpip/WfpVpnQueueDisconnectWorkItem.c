/*
 * XREFs of WfpVpnQueueDisconnectWorkItem @ 0x14017BB68
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x14017B040 (WfpVpnDisconnectDebounceDpcHandler.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r8
  _DWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v0 = WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v4);
  v1 = v0;
  if ( v0 )
  {
    WfpReportError(v0, "WfpVpnQueueDisconnectWorkItem");
  }
  else
  {
    v4[2] = 2;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v2);
    else
      WfpPoolFree((void **)&v4);
  }
  return v1;
}
