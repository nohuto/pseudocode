/*
 * XREFs of KeIpiGenericCall
 * Callers:
 *     HalpCmciHandler
 *     HalpLbrConfigurationWorker
 *     HalpLoadMicrocode
 *     HalpTimerInitSystem
 *     HalpTscFallbackToPlatformSource
 *     HalpTscSynchronization
 *     KeAdjustInterruptTime
 *     KeOptimizeSpecCtrlSettings
 *     KeRestoreMtrrBroadcast
 *     KeStartProfile
 *     KeStopProfile
 *     KiInitializeDynamicProcessorDpc
 *     KiUpdateSavedSupervisorState
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiWritePteHighLevel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeQueryActiveProcessorCountEx
 *     KeYieldProcessorEx
 *     KiIpiSendRequest
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

ULONG_PTR __stdcall KeIpiGenericCall(PKIPI_BROADCAST_WORKER BroadcastFunction, ULONG_PTR Context)
{
  ULONG_PTR v2; // rdi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v5; // cl
  ULONG v6; // esi
  unsigned __int8 v7; // cl
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG_PTR v10; // rdi
  __int64 v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  ULONG *p_ActiveProcessorCount; // [rsp+40h] [rbp-10h]
  __int64 (__fastcall *v15)(); // [rsp+48h] [rbp-8h]
  ULONG ActiveProcessorCount; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF

  v2 = Context;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xCu )
  {
    v5 = KeGetCurrentIrql();
    if ( v5 != 12 )
    {
      __writecr8(0xCuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(Context) = 12;
      KiRaiseIrqlProcessIrqlFlags(v5, Context);
    }
  }
  v17 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = ActiveProcessorCount - 1;
  KeAcquireSpinLockAtDpcLevel(&KiReverseStallIpiLock);
  if ( v6 )
  {
    p_ActiveProcessorCount = &ActiveProcessorCount;
    v15 = KiIpiGenericCallTarget;
    *(_QWORD *)&v13 = BroadcastFunction;
    *((_QWORD *)&v13 + 1) = v2;
    KiIpiSendRequest((__int64)KeGetCurrentPrcb(), 1, 0LL, &v13, 5LL);
  }
  while ( ActiveProcessorCount != 1 )
  {
    KeYieldProcessorEx(&v17);
  }
  v7 = KeGetCurrentIrql();
  if ( v7 != 14 )
  {
    __writecr8(0xEuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v7, 14);
  }
  ActiveProcessorCount = 0;
  KeGetCurrentPrcb()->IpiFrame = 0LL;
  v10 = guard_dispatch_icall_no_overrides(v2);
  if ( v6 )
  {
    if ( CurrentIrql <= 0xCu )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 12;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
      }
      __writecr8(0xCuLL);
    }
    KiIpiStallOnPacketTargets(v9);
  }
  KxReleaseSpinLock(&KiReverseStallIpiLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  __writecr8(CurrentIrql);
  return v10;
}
