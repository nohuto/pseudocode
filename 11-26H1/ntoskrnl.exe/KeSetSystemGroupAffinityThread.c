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
  unsigned __int16 *v2; // r8
  __int64 Group; // rcx
  _GROUP_AFFINITY v6; // xmm6
  char v7; // si
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  __int64 CurrentThread; // rbx
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int16 i; // cx
  unsigned __int64 v14; // rdx
  _GROUP_AFFINITY v15; // [rsp+30h] [rbp-20h]
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  Group = Affinity->Group;
  v6 = 0LL;
  v17 = 0LL;
  if ( (unsigned __int16)Group < KeActiveProcessors.Count
    && (KeActiveProcessors.Bitmap[Group] & Affinity->Mask) != 0
    && !(Affinity->Reserved[0] | (unsigned __int16)(Affinity->Reserved[1] | Affinity->Reserved[2])) )
  {
    v7 = 1;
    Affinity->Mask &= KeActiveProcessors.Bitmap[Affinity->Group];
  }
  else
  {
    v7 = 0;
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
  v16 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v11 = *(_DWORD *)(CurrentThread + 116);
  if ( (v11 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v11 | 8;
    goto LABEL_15;
  }
  v12 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v12 )
  {
    v2 = *(unsigned __int16 **)(CurrentThread + 576);
    for ( i = 0; i < *v2; ++i )
    {
      v14 = *(_QWORD *)&v2[4 * i + 4];
      if ( v14 )
      {
        goto LABEL_28;
      }
    }
    goto LABEL_15;
  }
  if ( *(_BYTE *)(v12 + 18) )
  {
    if ( *(_BYTE *)(v12 + 18) == 1 )
    {
      v2 = *(unsigned __int16 **)(CurrentThread + 576);
      for ( i = 0; i < *v2; ++i )
      {
        v14 = *(_QWORD *)&v2[4 * i + 4];
        if ( v14 )
        {
LABEL_28:
          *(_QWORD *)&v15.Group = i;
          v15.Mask = v14;
          v6 = v15;
          goto LABEL_15;
        }
      }
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v12 + 18) != 2 )
    {
      goto LABEL_15;
    }
  }
  if ( v7 )
  {
    *(_BYTE *)(v12 + 18) = 1;
    v17 = 0LL;
    goto LABEL_16;
  }
LABEL_15:
  v17 = 0LL;
  if ( v7 )
  {
LABEL_16:
    KiSetSystemAffinityThread(CurrentThread, CurrentPrcb, 0LL, (__int64)Affinity, 0x800u, &v17);
    goto LABEL_17;
  }
  *(_QWORD *)(CurrentThread + 64) = 0LL;
LABEL_17:
  LOBYTE(v2) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, &v17, v2);
  if ( PreviousAffinity )
  {
    *PreviousAffinity = v6;
  }
  KeGetCurrentIrql();
  if ( v7 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(
      *(_QWORD *)(CurrentThread + 544),
      CurrentThread,
      *(struct _KAFFINITY_EX **)(CurrentThread + 576),
      1u);
  }
}
