/*
 * XREFs of KeAllocateKernelHiberSwapShadowStacks
 * Callers:
 *     VslAllocateSecureHibernateResources
 *     VslFreeSecureHibernateResources
 * Callees:
 *     ExAcquireFastMutex
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeReleaseGuardedMutex
 *     KiAllocateProcessorHiberSwapShadowStacks
 */

__int64 __fastcall KeAllocateKernelHiberSwapShadowStacks(int a1)
{
  __int64 result; // rax
  int ProcessorHiberSwapShadowStacks; // ebx
  __int64 Prcb; // rax
  __int64 v5; // rax
  struct _KAFFINITY_EX *v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+32h] [rbp-16h]
  __int16 v10; // [rsp+36h] [rbp-12h]
  unsigned int v11; // [rsp+78h] [rbp+30h] BYREF

  result = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    ProcessorHiberSwapShadowStacks = 0;
    ExAcquireFastMutex(&KiDynamicProcessorLock);
    if ( a1 )
    {
      if ( !KiHiberSwapStacksAllocated )
      {
        v6 = &KeActiveProcessors;
        v8 = 0;
        v7 = KeActiveProcessors.Bitmap[0];
        while ( !(unsigned int)KeEnumerateNextProcessor(&v11, (unsigned __int16 **)&v6) )
        {
          Prcb = KeGetPrcb(v11);
          ProcessorHiberSwapShadowStacks = KiAllocateProcessorHiberSwapShadowStacks(Prcb, a1);
          if ( ProcessorHiberSwapShadowStacks < 0 )
          {
            a1 = 0;
            goto LABEL_8;
          }
        }
      }
    }
    else
    {
LABEL_8:
      v6 = &KeActiveProcessors;
      v8 = 0;
      v7 = KeActiveProcessors.Bitmap[0];
      do
      {
        if ( (unsigned int)KeEnumerateNextProcessor(&v11, (unsigned __int16 **)&v6) )
        {
          break;
        }
        v5 = KeGetPrcb(v11);
        ProcessorHiberSwapShadowStacks = KiAllocateProcessorHiberSwapShadowStacks(v5, a1);
      }
      while ( ProcessorHiberSwapShadowStacks >= 0 );
    }
    KiHiberSwapStacksAllocated = a1;
    KeReleaseGuardedMutex(&KiDynamicProcessorLock);
    return (unsigned int)ProcessorHiberSwapShadowStacks;
  }
  return result;
}
