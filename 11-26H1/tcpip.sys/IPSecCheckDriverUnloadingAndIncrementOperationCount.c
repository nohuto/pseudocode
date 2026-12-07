/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount
 * Callers:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDispatchDevCtl
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_140230100 )
  {
    return 1;
  }
  _InterlockedIncrement(&dword_140230104);
  return 0;
}
