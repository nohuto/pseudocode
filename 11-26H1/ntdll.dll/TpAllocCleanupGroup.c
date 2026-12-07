/*
 * XREFs of TpAllocCleanupGroup
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpAllocCleanupGroup(PTP_CLEANUP_GROUP *CleanupGroup)
{
  _QWORD *Heap_0; // rax
  _QWORD *v3; // r8
  _QWORD *v4; // rax
  NTSTATUS v5; // ebx

  if ( !CleanupGroup || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    *CleanupGroup = 0LL;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag | 8, 0x50uLL);
    v3 = Heap_0;
    if ( Heap_0 )
    {
      *Heap_0 = 1LL;
      Heap_0[1] = 0LL;
      Heap_0[7] = 0LL;
      v4 = Heap_0 + 2;
      v3[3] = v4;
      *v4 = v4;
      v3[9] = v3 + 8;
      v3[8] = v3 + 8;
      *((_OWORD *)v3 + 2) = 0LL;
      v3[6] = 0LL;
      v5 = 0;
      *CleanupGroup = (PTP_CLEANUP_GROUP)v3;
    }
    else
    {
      v5 = STATUS_NO_MEMORY;
    }
    if ( v5 < 0 )
    {
      if ( v3 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag, v3);
      }
    }
    return v5;
  }
}
