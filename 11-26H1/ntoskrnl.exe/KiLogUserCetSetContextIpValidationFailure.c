/*
 * XREFs of KiLogUserCetSetContextIpValidationFailure
 * Callers:
 *     KeVerifyContextIpForUserCet
 *     KeVerifyContextRecord
 *     KiContinuePreviousModeUser
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 */

void __fastcall KiLogUserCetSetContextIpValidationFailure(
        int a1,
        int a2,
        void (__fastcall *a3)(void *),
        unsigned __int8 a4)
{
  int v5; // esi
  _EX_RUNDOWN_REF *Process; // rdi
  signed __int32 Ptr_high; // eax
  signed __int32 v10; // ett
  _WORK_QUEUE_ITEM *Pool2; // rbx

  v5 = a4;
  Process = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->Process;
  _m_prefetchw((char *)&Process[234].Ptr + 4);
  Ptr_high = HIDWORD(Process[234].Ptr);
  do
  {
    v10 = Ptr_high;
    Ptr_high = _InterlockedCompareExchange(
                 (volatile signed __int32 *)&Process[234].Ptr + 1,
                 Ptr_high | 0x80000,
                 Ptr_high);
  }
  while ( v10 != Ptr_high );
  if ( (Ptr_high & 0x80000) == 0 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'cslK');
    if ( Pool2 )
    {
      if ( ExAcquireRundownProtection_0(Process + 61) )
      {
        ObfReferenceObjectWithTag(Process, 'tlfD');
        Pool2->Parameter = Pool2;
        Pool2->WorkerRoutine = (void (__fastcall *)(void *))KiLogUserCetSetContextIpValidationFailureWorker;
        Pool2->List.Flink = 0LL;
        LODWORD(Pool2[1].List.Flink) = a1;
        Pool2[1].List.Blink = (struct _LIST_ENTRY *)Process;
        Pool2[1].WorkerRoutine = a3;
        LODWORD(Pool2[1].Parameter) = v5;
        HIDWORD(Pool2[1].Parameter) = a2;
        ExQueueWorkItem(Pool2, DelayedWorkQueue);
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
}
