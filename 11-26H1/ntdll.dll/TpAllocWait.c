/*
 * XREFs of TpAllocWait
 * Callers:
 *     EtwpRegisterTpNotificationOnce
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 * Callees:
 *     NtClose
 *     NtCreateWaitCompletionPacket
 *     NtSetInformationWorkerFactory
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppCleanupGroupAddMember
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 */

NTSTATUS TpAllocWait(
        PTP_WAIT *WaitReturn,
        PTP_WAIT_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  int v5; // r13d
  _TP_WAIT *Heap_0; // rbx
  int v9; // r14d
  int WaitCompletionPacket; // esi
  unsigned int v11; // r9d
  _TP_POOL *Pool; // rcx
  int v13; // r13d
  int v14; // eax
  int v15; // edx
  __int64 v16; // r14
  unsigned __int8 *p_IdealProcessor; // r12
  unsigned __int8 Number; // cl
  unsigned __int16 Group; // r9
  unsigned int ActiveProcessorCount; // eax
  unsigned int v21; // edx
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  void *WaitPkt; // rcx
  void *WorkerFactory; // rcx
  unsigned __int16 v28; // [rsp+30h] [rbp-38h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  int WorkerFactoryInformation; // [rsp+70h] [rbp+8h] BYREF

  v5 = (int)Context;
  if ( WaitReturn
    && Callback
    && (!CallbackEnviron || (CallbackEnviron->u.Flags & 0xFFFFFFFC) == 0)
    && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    Heap_0 = (_TP_WAIT *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 1835008) | 8, 0x1D8uLL);
    if ( !Heap_0 )
    {
      return STATUS_NO_MEMORY;
    }
    v9 = 1;
    Heap_0->Timer.Work.CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
    WaitCompletionPacket = NtCreateWaitCompletionPacket(&Heap_0->WaitPkt, 1u, 0LL);
    if ( WaitCompletionPacket >= 0 )
    {
      v11 = CallbackEnviron ? CallbackEnviron->u.Flags : 0;
      WaitCompletionPacket = TppWorkInitialize(
                               (_DWORD)Heap_0,
                               v5,
                               (_DWORD)CallbackEnviron,
                               v11,
                               (__int64)&TppWaitpCleanupGroupMemberVFuncs,
                               (__int64)TppWaitpTaskVFuncs);
      if ( WaitCompletionPacket >= 0 )
      {
        Pool = Heap_0->Timer.Work.CleanupGroupMember.Pool;
        v13 = 0;
        WorkerFactoryInformation = 0;
        v14 = _InterlockedExchangeAdd(&Pool->BindingCount, 1u);
        v15 = v14 + 1;
        if ( v14 <= 0 )
        {
          if ( v15 <= 0 )
          {
            goto LABEL_13;
          }
        }
        else
        {
          if ( v15 > 0 )
          {
LABEL_13:
            Heap_0->Timer.Lock.Value = 0LL;
            Heap_0->Timer.WaitTimer = 1;
            if ( CallbackEnviron )
            {
              Heap_0->Timer.Work.CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
            }
            if ( Heap_0->Timer.Work.CleanupGroupMember.CleanupGroup )
            {
              TppCleanupGroupAddMember((_RTL_SRWLOCK *)Heap_0);
            }
            v16 = (__int64)Heap_0->Timer.Work.CleanupGroupMember.Pool;
            Heap_0->Direct.Callback = (void (__fastcall *)(_TP_CALLBACK_INSTANCE *, _TP_DIRECT *, void *, _IO_STATUS_BLOCK *))TppWaitCompletion;
            WaitCompletionPacket = 0;
            p_IdealProcessor = &Heap_0->Direct.IdealProcessor;
            if ( v16 )
            {
              Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
              v13 = TppNumberNodes;
              LOBYTE(WorkerFactoryInformation) = Number;
              Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
              ActiveProcessorCount = *(_DWORD *)(v16 + 440);
              v28 = Group;
              if ( !ActiveProcessorCount )
              {
                ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
              }
              if ( *(_DWORD *)(v16 + 424) != ActiveProcessorCount )
              {
                RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v16 + 72));
                TppAdjustRunningThreadGoalWithLock(v16);
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v16 + 72));
                Number = WorkerFactoryInformation;
                Group = v28;
              }
              v21 = 0;
              v22 = Number;
              while ( v21 < TppNumberNodes )
              {
                v23 = *(_QWORD *)(v16 + 48);
                if ( *(_WORD *)(v23 + 16LL * (TppMaximumGroups * v21 + Group) + 8) == Group )
                {
                  v24 = *(_QWORD *)(v23 + 16LL * (TppMaximumGroups * v21 + Group));
                  if ( _bittest64(&v24, v22) )
                  {
                    v13 = v21;
                    break;
                  }
                }
                ++v21;
              }
              Heap_0->Direct.NumaNode = v13;
              if ( Heap_0 != (_TP_WAIT *)-460LL )
              {
                *p_IdealProcessor = WorkerFactoryInformation;
              }
            }
            else
            {
              Heap_0->Direct.NumaNode = 0;
              *p_IdealProcessor = 0;
            }
            Heap_0->Direct.Lock = 0LL;
            Heap_0->Direct.IoCompletionInformationList.Blink = &Heap_0->Direct.IoCompletionInformationList;
            Heap_0->Direct.IoCompletionInformationList.Flink = &Heap_0->Direct.IoCompletionInformationList;
            Heap_0->Direct.Task.Callbacks = (const _TP_TASK_CALLBACKS *)TppDirectTaskVFuncs;
            Heap_0->Direct.Task.IdealProcessor = *p_IdealProcessor;
            Heap_0->Direct.Task.NumaNode = v13;
            Heap_0->Timer.Work.CleanupGroupMember.Callback = Callback;
            *WaitReturn = Heap_0;
            return WaitCompletionPacket;
          }
          v9 = -1;
        }
        WorkerFactory = Pool->WorkerFactory;
        WorkerFactoryInformation = v9;
        NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
        goto LABEL_13;
      }
    }
    WaitPkt = Heap_0->WaitPkt;
    if ( WaitPkt )
    {
      NtClose(WaitPkt);
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 1835008, Heap_0);
    return WaitCompletionPacket;
  }
  TppRaiseInvalidParameter();
  return STATUS_INVALID_PARAMETER;
}
