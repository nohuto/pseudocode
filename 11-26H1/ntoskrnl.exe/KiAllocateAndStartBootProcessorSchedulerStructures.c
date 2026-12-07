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

__int64 __fastcall KiAllocateAndStartBootProcessorSchedulerStructures(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // ebx
  int IdleSearchStructures; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 CurrentIrql; // bp
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = a1[24];
  v14 = 0LL;
  v15 = 0LL;
  v6 = *(unsigned __int16 *)(v4 + 138);
  IdleSearchStructures = KiAllocateDpcDelegateThread(&v14, v6, a3, a4);
  if ( IdleSearchStructures >= 0 )
  {
    IdleSearchStructures = KiAllocateSmtIsolationThread(&v15, v6, v8, v9);
    if ( IdleSearchStructures >= 0 )
    {
      IdleSearchStructures = KiAllocateIdleSearchStructures((__int64)a1);
      if ( IdleSearchStructures >= 0 )
      {
        IdleSearchStructures = KiAllocateForceParkingData((__int64)a1);
        if ( IdleSearchStructures >= 0 )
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
          KiStartPrcbThread(v14, (__int64)a1);
          a1[1815] = v11;
          v12 = v15;
          if ( v15 )
          {
            KiStartPrcbThread(v15, (__int64)a1);
            a1[4584] = v12;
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
  return (unsigned int)IdleSearchStructures;
}
