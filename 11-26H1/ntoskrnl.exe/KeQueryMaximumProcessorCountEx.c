/*
 * XREFs of KeQueryMaximumProcessorCountEx
 * Callers:
 *     EtwpAllocatePmcData
 *     EtwpCovSampCaptureContextStart
 *     EtwpCovSampCaptureFlushSampleBuffers
 *     EtwpCovSampCaptureFlushStats
 *     EtwpInitializeSiloState
 *     EtwpInitLoggerContext
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExpAllocateFannedOutPushLock
 *     ExpGetSystemEmulationProcessorInformation
 *     ExpGetSystemProcessorInformation
 *     ExpInitSystemPhase1
 *     ExpReleaseFannedOutPushLockExclusive
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpTryAcquireFannedOutPushLockExclusive
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     HalpDmaAllocateMappingResources
 *     HalpHvInitMcaPcrContext
 *     KeInitializeProcess
 *     KeQueryLogicalProcessorRelationship
 *     KeQueryMaximumProcessorCount
 *     KeStartProfile
 *     KiInitializeCpuPartitionLogPerProcessorBuffer
 *     PopDetectSimulatedHeteroProcessors
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroRegisterWpsUpdatesAmd
 *     PpmHeteroRegisterWpsUpdatesPep
 *     PpmInitHeteroEngine
 *     RtlpHpEnvTlsAlloc
 * Callees:
 *     <none>
 */

ULONG __stdcall KeQueryMaximumProcessorCountEx(USHORT GroupNumber)
{
  if ( KeDynamicPartitioningSupported )
  {
    if ( GroupNumber == 0xFFFF || !GroupNumber && KiMaximumGroups == 1 )
    {
      return KeMaximumProcessors;
    }
    else
    {
      return GroupNumber < (USHORT)KiMaximumGroups ? KiMaximumGroupSize : 0;
    }
  }
  else if ( GroupNumber == 0xFFFF )
  {
    return KeNumberProcessors_0;
  }
  else if ( GroupNumber >= (unsigned __int16)KiActiveGroups )
  {
    return 0;
  }
  else
  {
    return __popcnt(KeActiveProcessors.Bitmap[GroupNumber]);
  }
}
