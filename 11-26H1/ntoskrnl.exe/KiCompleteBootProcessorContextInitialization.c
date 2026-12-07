/*
 * XREFs of KiCompleteBootProcessorContextInitialization
 * Callers:
 *     KeStartAllProcessors
 * Callees:
 *     KiAllocateAndStartBootProcessorSchedulerStructures
 *     KiInitializePrcbContext
 *     KiResetBootProcessorApicMask
 *     MmAllocateIsrStack
 */

__int64 KiCompleteBootProcessorContextInitialization()
{
  KPCR *Pcr; // rsi
  struct _KPRCB *CurrentPrcb; // rdi
  int started; // ecx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int i; // ebx
  char *v7; // rax
  char *v9; // [rsp+30h] [rbp+8h] BYREF

  Pcr = KeGetPcr();
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !HalpInterruptHyperThreading )
  {
    KiResetBootProcessorApicMask();
  }
  started = KiInitializePrcbContext((__int64)CurrentPrcb, 0);
  if ( started >= 0 )
  {
    if ( MmAllocateIsrStack(&CurrentPrcb->IsrStack, 0)
      && (v9 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80, MmAllocateIsrStack(&v9, 0)) )
    {
      for ( i = 1; i <= 4; ++i )
      {
        v7 = *(char **)((char *)Pcr->NtTib.StackBase + 8 * i + 28);
        v9 = v7;
        if ( KiKvaShadow )
        {
          v9 = (char *)(*((_QWORD *)v7 + 1) + 32LL);
        }
        if ( !MmAllocateIsrStack(&v9, 0) )
        {
          return (unsigned int)-1073741801;
        }
      }
      started = KiAllocateAndStartBootProcessorSchedulerStructures(CurrentPrcb, v3, v4, v5);
      if ( started >= 0 )
      {
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)started;
}
