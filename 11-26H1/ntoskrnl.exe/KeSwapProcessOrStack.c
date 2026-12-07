/*
 * XREFs of KeSwapProcessOrStack
 * Callers:
 *     <none>
 * Callees:
 *     KeSetPriorityThread
 *     KeWaitForSingleObject
 *     KiInSwapKernelStacks
 *     KiInSwapProcesses
 *     KiOutSwapKernelStacks
 *     KiOutSwapProcesses
 */

void __noreturn KeSwapProcessOrStack()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  struct _KLOCK_ENTRIES *v2; // r9
  signed __int64 v3; // rcx
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rcx

  KeSetPriorityThread(KeGetCurrentThread(), 23);
  *(_QWORD *)&KeSwapProcessOrStackThread = KeGetCurrentThread();
  while ( 1 )
  {
    KeWaitForSingleObject(&KiSwapEvent, Executive, 0, 0, 0LL);
    if ( _InterlockedCompareExchange(&KiStackOutSwapRequest, 0, 1) == 1 )
    {
      KiOutSwapKernelStacks();
    }
    v3 = _InterlockedExchange64(&KiProcessOutSwapListHead, 0LL);
    if ( v3 )
    {
      KiOutSwapProcesses(v3);
    }
    v4 = (volatile signed __int32 *)_InterlockedExchange64(&KiProcessInSwapListHead, 0LL);
    if ( v4 )
    {
      KiInSwapProcesses(v4);
    }
    v5 = (volatile signed __int32 *)_InterlockedExchange64(&KiStackInSwapListHead, 0LL);
    if ( v5 )
    {
      KiInSwapKernelStacks(v5, v0, v1, v2);
    }
  }
}
