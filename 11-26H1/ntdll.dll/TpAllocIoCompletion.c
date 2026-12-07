/*
 * XREFs of TpAllocIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TpBindFileToDirect
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppCleanupGroupMemberInitialize
 *     TppGetCurrentThreadNumaNode
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpAllocIoCompletion(
        PTP_IO *IoReturn,
        HANDLE File,
        PTP_IO_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  _TP_IO *Heap_0; // rax
  _TP_IO *v11; // rbx
  NTSTATUS v12; // edi
  __int64 Pool; // rcx
  unsigned int *p_NumaNode; // rdi
  unsigned __int8 *p_IdealProcessor; // r14
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( IoReturn && File && Callback && (Flags & 0xFFFFFFFC) == 0 && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    *IoReturn = 0LL;
    Heap_0 = (_TP_IO *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x40000) | 8, 0x120uLL);
    v11 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0->CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
      v12 = TppCleanupGroupMemberInitialize(
              (__int64)Heap_0,
              (__int64)Context,
              (__int64)CallbackEnviron,
              Flags,
              (__int64)&TppIopCleanupGroupMemberVFuncs);
      if ( v12 >= 0 )
      {
        v11->CleanupGroupMember.Callback = Callback;
        v11->File = File;
        v11->PendingIrpCount = 0;
        Pool = (__int64)v11->CleanupGroupMember.Pool;
        v11->Direct.Callback = (void (__fastcall *)(_TP_CALLBACK_INSTANCE *, _TP_DIRECT *, void *, _IO_STATUS_BLOCK *))TppIopExecuteCallback;
        p_NumaNode = &v11->Direct.NumaNode;
        p_IdealProcessor = &v11->Direct.IdealProcessor;
        if ( Pool )
        {
          TppGetCurrentThreadNumaNode(Pool, (int *)&v11->Direct.NumaNode, &v11->Direct.IdealProcessor, 0LL);
        }
        else
        {
          *p_NumaNode = 0;
          *p_IdealProcessor = 0;
        }
        v11->Direct.Lock = 0LL;
        v11->Direct.IoCompletionInformationList.Blink = &v11->Direct.IoCompletionInformationList;
        v11->Direct.IoCompletionInformationList.Flink = &v11->Direct.IoCompletionInformationList;
        v11->Direct.Task.Callbacks = (const _TP_TASK_CALLBACKS *)TppDirectTaskVFuncs;
        v11->Direct.Task.NumaNode = *p_NumaNode;
        v11->Direct.Task.IdealProcessor = *p_IdealProcessor;
        v12 = TpBindFileToDirect(File, (__int64)&v11->Direct, (__int64)v11->CleanupGroupMember.Pool);
        if ( v12 >= 0 )
        {
          v12 = 0;
          if ( CallbackEnviron )
          {
            v11->CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
          }
          if ( v11->CleanupGroupMember.CleanupGroup )
          {
            TppCleanupGroupAddMember((_RTL_SRWLOCK *)v11);
          }
        }
        if ( v12 < 0 )
        {
          TppCleanupGroupMemberDestroy(v11);
        }
      }
    }
    else
    {
      v12 = STATUS_NO_MEMORY;
    }
    if ( v12 < 0 )
    {
      if ( v11 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x40000, v11);
      }
    }
    else
    {
      *IoReturn = v11;
    }
    return v12;
  }
  else
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
}
