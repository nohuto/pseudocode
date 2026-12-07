/*
 * XREFs of LdrEnsureMrdataHeapExists
 * Callers:
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlSetProtectedPolicy
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlDestroyHeap
 *     RtlFreeHeap_0
 *     RtlpCreateHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS LdrEnsureMrdataHeapExists()
{
  NTSTATUS result; // eax
  PVOID *Heap; // rax
  PVOID *v2; // rbx
  _DWORD *Heap_0; // rax
  void *v4; // rdi
  PVOID *v5; // rcx
  PVOID BaseAddress; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp+10h] BYREF

  if ( !LdrControlFlowGuardEnforced() || LdrpMrdataHeap )
  {
    return 0;
  }
  RegionSize = LdrpAllocationGranularity;
  BaseAddress = 0LL;
  result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x2000u, 4u);
  if ( result >= 0 )
  {
    Heap = RtlpCreateHeap(2u, BaseAddress, 0LL, 0LL, 0LL, 0LL, 1);
    v2 = Heap;
    if ( Heap )
    {
      Heap_0 = RtlAllocateHeap_0(Heap, 0, 4uLL);
      v4 = Heap_0;
      v5 = v2;
      if ( Heap_0 )
      {
        *Heap_0 = 0;
        RtlProtectHeap(v2, 1u);
        LdrProtectMrdata(0);
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        if ( !LdrpMrdataHeap )
        {
          LdrpMrdataHeapUnprotected = (__int64)v4;
          LdrpMrdataHeap = v2;
          RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
          LdrProtectMrdata(1);
          return 0;
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        LdrProtectMrdata(1);
        RtlProtectHeap(v2, 0);
        RtlFreeHeap_0(v2, 0, v4);
        v5 = v2;
      }
      RtlDestroyHeap(v5);
    }
    ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    return LdrpMrdataHeap == 0LL ? 0xC0000017 : 0;
  }
  return result;
}
