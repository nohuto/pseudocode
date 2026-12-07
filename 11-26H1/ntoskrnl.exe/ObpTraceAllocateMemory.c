/*
 * XREFs of ObpTraceAllocateMemory
 * Callers:
 *     ObpGetObjectRefInfo
 *     ObpGetPoolTags
 *     ObpInitializeObjectRefInfo
 *     ObpInitializeObjectRefsByStack
 *     ObpInitStackAndObjectTables
 *     ObpInitStackTrace
 *     ObpObjectRefsByStackAddTrace
 *     ObpPushRefDerefInfoNoLock
 *     ObpSetPoolTags
 *     ObpStackDbAllocRoutine
 *     ObpStartRuntimeStackTrace
 *     ObSetRefTraceInformationEx
 * Callees:
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExpSizeHeapPool
 */

PVOID __fastcall ObpTraceAllocateMemory(SIZE_T NumberOfBytes)
{
  PVOID Pool2; // rax
  PVOID v3; // rbx

  if ( ObpTraceMemoryLimits
    && ((__int64)(ObpTraceMemoryUsage + NumberOfBytes) > ObpTraceMemoryLimits
     || (__int64)(ObpTraceMemoryUsage + NumberOfBytes) < ObpTraceMemoryUsage) )
  {
    DbgPrintEx(0, 1u, "ObpTraceAllocateMemory - OB Trace OOM!\n");
LABEL_5:
    _InterlockedIncrement64(&ObpTraceAllocFailures);
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'tRbO');
  v3 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_5;
  }
  _InterlockedAdd64(&ObpTraceMemoryUsage, ExpSizeHeapPool((unsigned __int64)Pool2));
  return v3;
}
