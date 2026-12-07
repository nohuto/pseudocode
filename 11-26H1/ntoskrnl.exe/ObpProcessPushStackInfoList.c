/*
 * XREFs of ObpProcessPushStackInfoList
 * Callers:
 *     ObpDeregisterObject
 *     ObpPushStackInfoQueue
 *     ObpRegisterObject
 *     ObpStopRuntimeStackTrace
 * Callees:
 *     ObpPushRefDerefInfoNoLock
 *     ObpTraceFreeMemory
 *     RtlpInterlockedPushEntrySList
 */

signed __int64 ObpProcessPushStackInfoList()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdx
  _SLIST_ENTRY *v2; // rdx
  unsigned int v3; // ecx
  signed __int64 result; // rax

  do
  {
    v0 = _InterlockedExchange64(&ObpPushStackInfoList, 1LL);
    while ( v0 > 1 )
    {
      ObpPushRefDerefInfoNoLock(
        *(_QWORD *)(v0 + 8),
        *(_WORD *)(v0 + 16),
        *(_DWORD *)(v0 + 24),
        v0 + 32,
        *(_DWORD *)(v0 + 20));
      v1 = v0;
      v0 = *(_QWORD *)v0;
      v2 = (_SLIST_ENTRY *)(v1 - 16);
      if ( (ObpTraceFlags & 0xF3) == 0 )
      {
        goto LABEL_7;
      }
      v3 = 10 * (ObpNumTracedObjects + 50);
      if ( v3 > 0xC350 )
      {
        v3 = 50000;
      }
      if ( LOWORD(ObpWorkItemFreeList.Alignment) < v3 )
      {
        RtlpInterlockedPushEntrySList(&ObpWorkItemFreeList, v2);
      }
      else
      {
LABEL_7:
        ObpTraceFreeMemory(v2);
      }
    }
    result = _InterlockedCompareExchange64(&ObpPushStackInfoList, 0LL, 1LL);
  }
  while ( result != 1 );
  return result;
}
