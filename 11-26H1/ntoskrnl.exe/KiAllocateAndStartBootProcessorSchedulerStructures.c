/*
 * XREFs of KiAllocateAndStartBootProcessorSchedulerStructures
 * Callers:
 *     KiCompleteBootProcessorContextInitialization
 * Callees:
 *     KiAllocateDpcDelegateThread
 *     KiAllocateForceParkingData
 *     KiAllocateIdleSearchStructures
 *     KiAllocateSmtIsolationThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiStartPrcbThread
 */

__int64 __fastcall KiAllocateAndStartBootProcessorSchedulerStructures(
        struct _KPRCB *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rax
  int v6; // ebx
  int SmtIsolationThread; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 CurrentIrql; // bp
  _KTHREAD *v11; // rbx
  _KTHREAD *v12; // rbx
  _KTHREAD *v14; // [rsp+40h] [rbp+8h] BYREF
  _KTHREAD *v15; // [rsp+48h] [rbp+10h] BYREF

  SchedulerSubNode = a1->SchedulerSubNode;
  v14 = 0LL;
  v15 = 0LL;
  v6 = SchedulerSubNode->Affinity.Reserved[0];
  SmtIsolationThread = KiAllocateDpcDelegateThread(&v14, v6, a3, a4);
  if ( SmtIsolationThread >= 0 )
  {
    SmtIsolationThread = KiAllocateSmtIsolationThread((__int64 *)&v15, v6, v8, v9);
    if ( SmtIsolationThread >= 0 )
    {
      SmtIsolationThread = KiAllocateIdleSearchStructures((__int64)a1);
      if ( SmtIsolationThread >= 0 )
      {
        SmtIsolationThread = KiAllocateForceParkingData((__int64)a1);
        if ( SmtIsolationThread >= 0 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
          }
          v11 = v14;
          KiStartPrcbThread((__int64)v14, a1);
          a1->DpcDelegateThread = v11;
          v12 = v15;
          if ( v15 )
          {
            KiStartPrcbThread((__int64)v15, a1);
            a1->SmtIsolationThread = v12;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
      }
    }
  }
  return (unsigned int)SmtIsolationThread;
}
