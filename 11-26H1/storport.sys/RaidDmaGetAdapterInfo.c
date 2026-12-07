/*
 * XREFs of RaidDmaGetAdapterInfo
 * Callers:
 *     NvmeAdapterCompleteInitialization
 *     NvmeControllerAllocateInternalBufferAllocation
 *     NVMeGetUncachedExtensionEx
 *     RaidInitializePerfOpts
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaidDmaGetAdapterInfo(int *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(_QWORD); // rax

  if ( a2
    && a1
    && *(_QWORD *)a1
    && (v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL)) != 0
    && a1[7] >= 3
    && (v3 = *(__int64 (__fastcall **)(_QWORD))(v2 + 128)) != 0LL )
  {
    return v3(*(_QWORD *)a1);
  }
  else
  {
    return 3221225485LL;
  }
}
