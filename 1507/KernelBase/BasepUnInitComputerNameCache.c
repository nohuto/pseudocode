/*
 * XREFs of BasepUnInitComputerNameCache @ 0x1800C36C0
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18000BB10 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS BasepUnInitComputerNameCache()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
