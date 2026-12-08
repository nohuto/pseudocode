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
  PGROUP_AFFINITY v1; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KAFFINITY_EX *UserAffinity; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  unsigned int UserIdealProcessor; // eax
  unsigned __int64 v8; // rax
  bool v9; // zf
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v11; // [rsp+70h] [rbp+18h] BYREF

  v1 = PreviousAffinity;
  v11 = 0LL;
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
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !v1->Mask )
  {
    Next = CurrentThread->SystemAffinityTokenListHead.Next;
    v1 = 0LL;
    if ( Next )
    {
      UserAffinity = (struct _KAFFINITY_EX *)Next[3].Next;
      BYTE2(Next[2].Next) = BYTE3(Next[2].Next) & 2;
    }
    goto LABEL_10;
  }
  if ( v1->Group < KeActiveProcessors.Count )
  {
    v8 = KeActiveProcessors.Bitmap[v1->Group];
    v9 = (v8 & v1->Mask) == 0;
    v1->Mask &= v8;
    if ( !v9 )
    {
LABEL_10:
      v10.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v10);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( UserAffinity || v1 )
      {
        UserIdealProcessor = 2048;
      }
      else
      {
        UserAffinity = CurrentThread->UserAffinity;
        UserIdealProcessor = CurrentThread->UserIdealProcessor;
        CurrentThread->MiscFlags &= ~8u;
      }
      v11 = 0LL;
      KiSetSystemAffinityThread(CurrentThread, CurrentPrcb, UserAffinity, v1, UserIdealProcessor, (__int64 *)&v11);
      KiProcessDeferredReadyList(CurrentPrcb, &v11, CurrentIrql);
      return;
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}
