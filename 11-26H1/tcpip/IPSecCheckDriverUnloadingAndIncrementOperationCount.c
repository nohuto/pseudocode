/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x140275BD0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140265D10 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_140230100 )
    return 1;
  _InterlockedIncrement(&dword_140230104);
  return 0;
}
