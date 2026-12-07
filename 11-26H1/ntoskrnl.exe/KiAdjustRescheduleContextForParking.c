/*
 * XREFs of KiAdjustRescheduleContextForParking
 * Callers:
 *     KiForceParkDutyCycleDpcCallback
 *     KiParkCurrentProcessor
 * Callees:
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 */

_KI_RESCHEDULE_CONTEXT_ENTRY *__fastcall KiAdjustRescheduleContextForParking(
        struct _KI_RESCHEDULE_CONTEXT *a1,
        struct _KPRCB *a2)
{
  _KI_RESCHEDULE_CONTEXT_ENTRY *result; // rax
  struct _KI_RESCHEDULE_CONTEXT *RescheduleContextEntryForPrcb; // r9
  char CompareThread; // dl
  __int64 v7; // rax
  _KI_RESCHEDULE_CONTEXT_ENTRY *v8; // r8
  __int64 i; // rdx
  __int64 v10; // rdx
  _KPRCB *Prcb; // rcx
  _KTHREAD *IdleThread; // rax

  result = (_KI_RESCHEDULE_CONTEXT_ENTRY *)a2->NextThread;
  if ( !result && (result = (_KI_RESCHEDULE_CONTEXT_ENTRY *)a2->CurrentThread) == 0LL
    || result[13].NewThread != (_KTHREAD *)&unk_140FCAF40 )
  {
    result = (_KI_RESCHEDULE_CONTEXT_ENTRY *)KeGetCurrentPrcb();
    if ( (HIDWORD(result[366].SharedReadyQueue) & 0x10000) == 0 )
    {
      RescheduleContextEntryForPrcb = (struct _KI_RESCHEDULE_CONTEXT *)KiFindRescheduleContextEntryForPrcb(a1, a2);
      CompareThread = (char)RescheduleContextEntryForPrcb->ProcessorEntries[0].CompareThread;
      BYTE2(RescheduleContextEntryForPrcb->ProcessorEntries[0].CompareThread) &= ~2u;
      v7 = *(_QWORD *)&RescheduleContextEntryForPrcb->ProcessorCount;
      RescheduleContextEntryForPrcb->ProcessorEntries[0].Prcb = *(_KPRCB **)(*(_QWORD *)&RescheduleContextEntryForPrcb->ProcessorCount
                                                                           + 24LL);
      LOBYTE(RescheduleContextEntryForPrcb->ProcessorEntries[0].CompareThread) = CompareThread & 0xC0 | 5;
      result = *(_KI_RESCHEDULE_CONTEXT_ENTRY **)(v7 + 24);
      BYTE1(RescheduleContextEntryForPrcb->ProcessorEntries[0].CompareThread) &= ~1u;
      RescheduleContextEntryForPrcb->ProcessorEntries[0].SharedReadyQueue = (_KSHARED_READY_QUEUE *)result;
      if ( (CompareThread & 2) != 0 )
      {
        v10 = 0LL;
        if ( a1->ProcessorCount )
        {
          do
          {
            if ( &a1->ProcessorEntries[v10] != (_KI_RESCHEDULE_CONTEXT_ENTRY *)RescheduleContextEntryForPrcb )
            {
              a1->ProcessorEntries[v10].___u5[0] &= ~2u;
              Prcb = a1->ProcessorEntries[v10].Prcb;
              a1->ProcessorEntries[v10].CompareThread = Prcb->IdleThread;
              a1->ProcessorEntries[v10].AllCompareThreadStateFlags = a1->ProcessorEntries[v10].AllCompareThreadStateFlags & 0xC0 | 5;
              IdleThread = Prcb->IdleThread;
              *((_BYTE *)&a1->ProcessorEntries[v10].0 + 1) &= ~1u;
              a1->ProcessorEntries[v10].NewThread = IdleThread;
            }
            result = (_KI_RESCHEDULE_CONTEXT_ENTRY *)a1->ProcessorCount;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( (unsigned int)v10 < (unsigned int)result );
        }
        a1->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
      }
      v8 = 0LL;
      for ( i = 0LL; (unsigned int)i < a1->ProcessorCount; i = (unsigned int)(i + 1) )
      {
        result = &a1->ProcessorEntries[i];
        if ( a1->ProcessorEntries[i].Prcb == a2 )
        {
          v8 = &a1->ProcessorEntries[i];
          break;
        }
      }
      if ( v8->SharedReadyQueue )
      {
        result = (_KI_RESCHEDULE_CONTEXT_ENTRY *)v8->SharedReadyQueue;
        if ( (a2->SchedulerSubNode->NonParkedSet & *(_QWORD *)&result[17].0) != 0 )
        {
          v8->SharedReadyQueue = 0LL;
        }
      }
    }
  }
  return result;
}
