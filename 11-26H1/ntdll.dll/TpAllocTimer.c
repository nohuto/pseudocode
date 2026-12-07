/*
 * XREFs of TpAllocTimer
 * Callers:
 *     RtlCreateTimer
 *     RtlpInitializeWnf
 * Callees:
 *     NtSetInformationWorkerFactory
 *     RtlAllocateHeap_0
 *     TppCleanupGroupAddMember
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 */

NTSTATUS TpAllocTimer(
        PTP_TIMER *Timer,
        PTP_TIMER_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  _TP_TIMER *Heap_0; // rbx
  unsigned int Flags; // r9d
  NTSTATUS result; // eax
  _TP_POOL *Pool; // rcx
  int v12; // r8d
  int v13; // eax
  int v14; // edx
  void *WorkerFactory; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int WorkerFactoryInformation; // [rsp+50h] [rbp+8h] BYREF

  if ( !Timer
    || !Callback
    || CallbackEnviron && (CallbackEnviron->u.Flags & 0xFFFFFFFC) != 0
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  Heap_0 = (_TP_TIMER *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x100000) | 8, 0x168uLL);
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  Heap_0->Work.CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  result = TppWorkInitialize(
             (__int64)Heap_0,
             (__int64)Context,
             (__int64)CallbackEnviron,
             Flags,
             (__int64)&TppTimerpCleanupGroupMemberVFuncs,
             (__int64)&TppTimerpTaskVFuncs);
  if ( result >= 0 )
  {
    Pool = Heap_0->Work.CleanupGroupMember.Pool;
    v12 = 1;
    WorkerFactoryInformation = 0;
    v13 = _InterlockedExchangeAdd(&Pool->BindingCount, 1u);
    v14 = v13 + 1;
    if ( v13 <= 0 )
    {
      if ( v14 <= 0 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      if ( v14 > 0 )
      {
LABEL_11:
        Heap_0->Lock.Value = 0LL;
        Heap_0->WaitTimer = 0;
        if ( CallbackEnviron )
        {
          Heap_0->Work.CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
        }
        if ( Heap_0->Work.CleanupGroupMember.CleanupGroup )
        {
          TppCleanupGroupAddMember((_RTL_SRWLOCK *)Heap_0);
        }
        Heap_0->Work.CleanupGroupMember.Callback = Callback;
        result = 0;
        *Timer = Heap_0;
        return result;
      }
      v12 = -1;
    }
    WorkerFactory = Pool->WorkerFactory;
    WorkerFactoryInformation = v12;
    NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
    goto LABEL_11;
  }
  return result;
}
