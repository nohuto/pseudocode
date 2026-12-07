/*
 * XREFs of KeRevertToUserGroupAffinityThread
 * Callers:
 *     Amd64InitializeUncoreProfiling
 *     CmInitializeProcessor
 *     CmpInitializeMachineDependentConfiguration
 *     ExAllocateCacheAwarePushLock
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpUpdateTimerConfiguration
 *     ExpWorkerThread
 *     HalGetEnvironmentVariableEx
 *     HalpAllocatePmcCounterSetEx
 *     HalpCmciInit
 *     HalpCmcWorkerRoutine
 *     HalpCreateMachineCheckErrorRecord
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpFreePmcCounterSet
 *     HalpHandlePreviousMcaErrors
 *     HalpLoadMicrocodeSerialized
 *     HalpMceInit
 *     HalpQueryCapsuleCapabilities
 *     HalpTimerStallExecutionProcessor
 *     HalpUpdateCapsule
 *     HalQueryEnvironmentVariableInfoEx
 *     HalSetEnvironmentVariableEx
 *     IopLiveDumpUncorralProcessors
 *     IopPassiveInterruptWorker
 *     KeGenericProcessorCallback
 *     KeMaskInterrupt
 *     KeRevertToUserAffinityThread
 *     KeRevertToUserAffinityThreadEx
 *     KeStallExecutionProcessor
 *     KiComputeNumaCosts
 *     KiConnectInterrupt
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDeregisterNmiSxCallback
 *     KiDisconnectInterruptCommon
 *     KiDynamicProcessorInitialization
 *     KiInitMachineDependent
 *     KiInterruptDispatchCommon
 *     KiStallBugcheckThread
 *     MakeGdtReadOnly
 *     MiSetIdealProcessorThread
 *     PiQueryDeviceRelations
 *     PiQueryPowerRelations
 *     PnpCallAddDevice
 *     PnpGetRelatedTargetDevice
 *     PnpProcessRelation
 *     PnpReplacePartitionUnit
 *     PnpSendIrp
 *     PpmClearSimulatedIdle
 *     PpmIdleInstallNewVetoList
 *     PpmInstallFeedbackCounters
 *     PpmSetSimulatedIdle
 *     ViIsBTSSupported
 *     ViSetupBTSPerProcNoEnable
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

void __stdcall KeRevertToUserGroupAffinityThread(PGROUP_AFFINITY PreviousAffinity)
{
  __int64 v1; // rdx
  PGROUP_AFFINITY v2; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KAFFINITY_EX *UserAffinity; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int UserIdealProcessor; // eax
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  bool v11; // zf
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  v2 = PreviousAffinity;
  v13 = 0LL;
  KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 8) == 0
    || PreviousAffinity->Reserved[0] | (unsigned __int16)(PreviousAffinity->Reserved[1] | PreviousAffinity->Reserved[2]) )
  {
    return;
  }
  UserAffinity = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v1);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !v2->Mask )
  {
    Next = CurrentThread->SystemAffinityTokenListHead.Next;
    v2 = 0LL;
    if ( Next )
    {
      UserAffinity = (struct _KAFFINITY_EX *)Next[3].Next;
      BYTE2(Next[2].Next) = BYTE3(Next[2].Next) & 2;
    }
    goto LABEL_10;
  }
  if ( v2->Group < KeActiveProcessors.Count )
  {
    v10 = KeActiveProcessors.Bitmap[v2->Group];
    v11 = (v10 & v2->Mask) == 0;
    v2->Mask &= v10;
    if ( !v11 )
    {
LABEL_10:
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( UserAffinity || v2 )
      {
        UserIdealProcessor = 2048;
      }
      else
      {
        UserAffinity = CurrentThread->UserAffinity;
        UserIdealProcessor = CurrentThread->UserIdealProcessor;
        CurrentThread->MiscFlags &= ~8u;
      }
      v13 = 0LL;
      KiSetSystemAffinityThread(
        (__int64)CurrentThread,
        CurrentPrcb,
        UserAffinity,
        (__int64)v2,
        UserIdealProcessor,
        &v13);
      LOBYTE(v9) = CurrentIrql;
      KiProcessDeferredReadyList(CurrentPrcb, &v13, v9);
      return;
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v1) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  __writecr8(CurrentIrql);
}
