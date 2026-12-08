/*
 * XREFs of KeSetSystemGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfiling
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpUpdateTimerConfiguration
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpInitializeMce
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpMcStaging
 *     HalpQueryCapsuleCapabilities
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpCorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeSetSystemAffinityThreadEx
 *     KiAcquireInterruptConnectLock
 *     KiComputeNumaCosts
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDisconnectInterruptCommon
 *     KiDynamicProcessorInitialization
 *     KiInterruptDispatchCommon
 *     KiSetSystemAffinityThreadToProcessor
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PnpReplacePartitionUnit
 *     PnpSetDeviceAffinityThread
 *     PopEndMirroring
 *     PopInvokeSystemStateHandler
 *     PpmClearSimulatedIdle
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     KeYieldProcessorEx
 *     KiCpuPartitionCheckAffinitization
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __stdcall KeSetSystemGroupAffinityThread(PGROUP_AFFINITY Affinity, PGROUP_AFFINITY PreviousAffinity)
{
  __int64 Group; // rcx
  _GROUP_AFFINITY v5; // xmm6
  char v6; // si
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  __int64 CurrentThread; // rbx
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int16 *v12; // r8
  unsigned __int16 i; // cx
  unsigned __int64 v14; // rdx
  unsigned __int16 *v15; // r8
  _GROUP_AFFINITY v16; // [rsp+30h] [rbp-20h]
  _KSCHEDULING_GROUP_POLICY v17; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp+38h] BYREF

  Group = Affinity->Group;
  v5 = 0LL;
  v18 = 0LL;
  if ( (unsigned __int16)Group < KeActiveProcessors.Count
    && (KeActiveProcessors.Bitmap[Group] & Affinity->Mask) != 0
    && !(Affinity->Reserved[0] | (unsigned __int16)(Affinity->Reserved[1] | Affinity->Reserved[2])) )
  {
    v6 = 1;
    Affinity->Mask &= KeActiveProcessors.Bitmap[Affinity->Group];
  }
  else
  {
    v6 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v17.Value = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v17);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v10 = *(_DWORD *)(CurrentThread + 116);
  if ( (v10 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v10 | 8;
    goto LABEL_15;
  }
  v11 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v11 )
  {
    v12 = *(unsigned __int16 **)(CurrentThread + 576);
    for ( i = 0; i < *v12; ++i )
    {
      v14 = *(_QWORD *)&v12[4 * i + 4];
      if ( v14 )
      {
        goto LABEL_28;
      }
    }
    goto LABEL_15;
  }
  if ( *(_BYTE *)(v11 + 18) )
  {
    if ( *(_BYTE *)(v11 + 18) == 1 )
    {
      v15 = *(unsigned __int16 **)(CurrentThread + 576);
      for ( i = 0; i < *v15; ++i )
      {
        v14 = *(_QWORD *)&v15[4 * i + 4];
        if ( v14 )
        {
LABEL_28:
          *(_QWORD *)&v16.Group = i;
          v16.Mask = v14;
          v5 = v16;
          goto LABEL_15;
        }
      }
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v11 + 18) != 2 )
    {
      goto LABEL_15;
    }
  }
  if ( v6 )
  {
    *(_BYTE *)(v11 + 18) = 1;
    v18 = 0LL;
    goto LABEL_16;
  }
LABEL_15:
  v18 = 0LL;
  if ( v6 )
  {
LABEL_16:
    KiSetSystemAffinityThread((struct _KTHREAD *)CurrentThread, CurrentPrcb, 0LL, Affinity, 0x800u, (__int64 *)&v18);
    goto LABEL_17;
  }
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_17:
  KiProcessDeferredReadyList(CurrentPrcb, &v18, CurrentIrql);
  if ( PreviousAffinity )
  {
    *PreviousAffinity = v5;
  }
  KeGetCurrentIrql();
  if ( v6 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(
      *(_KPROCESS **)(CurrentThread + 544),
      CurrentThread,
      *(struct _KAFFINITY_EX **)(CurrentThread + 576),
      1u);
  }
}
