/*
 * XREFs of IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C0203FE8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C01EF730 (IPSecDispatchDevCtl.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0206FFC (IPSecAllocateAndQueueWorkItem.c)
 * Callees:
 *     <none>
 */

char IPSecCheckDriverUnloadingAndIncrementOperationCount()
{
  if ( dword_1C01C7B80 )
    return 1;
  _InterlockedIncrement(&dword_1C01C7B84);
  return 0;
}
