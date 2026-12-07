/*
 * XREFs of TpAllocWork
 * Callers:
 *     LdrpEnableParallelLoading
 *     RtlpCtContextInit
 *     RtlpFcAllocateChangeRegistration
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TppCleanupGroupAddMember
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 */

NTSTATUS TpAllocWork(
        PTP_WORK *WorkReturn,
        PTP_WORK_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  _TP_WORK *Heap_0; // rax
  _TP_WORK *v10; // rsi
  NTSTATUS v11; // edi
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( !WorkReturn || !Callback || (Flags & 0xFFFFFFFC) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    *WorkReturn = 0LL;
    Heap_0 = (_TP_WORK *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x200000) | 8, 0xF0uLL);
    v10 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0->CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
      v11 = TppWorkInitialize(
              (__int64)Heap_0,
              (__int64)Context,
              (__int64)CallbackEnviron,
              Flags,
              (__int64)&TppWorkpCleanupGroupMemberVFuncs,
              (__int64)&TppWorkpTaskVFuncs);
      if ( v11 >= 0 )
      {
        v10->CleanupGroupMember.Callback = Callback;
        v11 = 0;
        if ( CallbackEnviron )
        {
          v10->CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
        }
        if ( v10->CleanupGroupMember.CleanupGroup )
        {
          TppCleanupGroupAddMember((_RTL_SRWLOCK *)v10);
        }
      }
    }
    else
    {
      v11 = STATUS_NO_MEMORY;
    }
    if ( v11 < 0 )
    {
      if ( v10 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, v10);
      }
    }
    else
    {
      *WorkReturn = v10;
    }
    return v11;
  }
}
