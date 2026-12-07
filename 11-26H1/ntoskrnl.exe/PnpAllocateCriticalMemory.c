/*
 * XREFs of PnpAllocateCriticalMemory
 * Callers:
 *     IopAllocateRelationList
 *     PiAllocateDeviceObjectList
 *     PiEventAllocateVetoBuffer
 *     PiProcessQueryAndCancelRemoval
 *     PnpCompileDeviceInstancePaths
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRequestDeviceRemoval
 *     PnpResizeTargetDeviceBlock
 *     PnpSetTargetDeviceRemove
 * Callees:
 *     ExAllocatePool2
 *     KeDelayExecutionThread
 */

PVOID __fastcall PnpAllocateCriticalMemory(int a1, POOL_FLAGS a2, SIZE_T a3, ULONG a4)
{
  PVOID result; // rax
  LARGE_INTEGER Interval; // [rsp+20h] [rbp-38h] BYREF

  result = ExAllocatePool2(a2, a3, a4);
  if ( !result && a1 )
  {
    do
    {
      if ( a1 == 4 )
      {
        break;
      }
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      result = ExAllocatePool2(a2, a3, a4);
    }
    while ( !result );
  }
  return result;
}
