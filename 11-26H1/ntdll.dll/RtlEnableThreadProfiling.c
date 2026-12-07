/*
 * XREFs of RtlEnableThreadProfiling
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     NtSetInformationThread
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

NTSTATUS RtlEnableThreadProfiling(
        HANDLE ThreadHandle,
        ULONG Flags,
        ULONG64 HardwareCounters,
        PVOID *PerformanceDataHandle)
{
  _QWORD *Heap_0; // rax
  _QWORD *v10; // rbx
  int v11; // edi
  __int128 ThreadInformation; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+30h] [rbp-48h]

  v13 = 0LL;
  ThreadInformation = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (HardwareCounters & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x1C0uLL);
  v10 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  memset_thunk_772440563353939046(Heap_0, 0, 0x1C0uLL);
  *(_DWORD *)v10 = 65984;
  v10[4] = HardwareCounters;
  *((_QWORD *)&ThreadInformation + 1) = Flags | 0x100000000LL;
  *(_QWORD *)&ThreadInformation = HardwareCounters;
  v13 = v10;
  v11 = NtSetInformationThread(ThreadHandle, ThreadCounterProfiling, &ThreadInformation, 0x18u);
  if ( v11 < 0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  else
  {
    *PerformanceDataHandle = v10;
  }
  return v11;
}
