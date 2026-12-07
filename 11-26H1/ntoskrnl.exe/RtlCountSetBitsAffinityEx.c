/*
 * XREFs of RtlCountSetBitsAffinityEx
 * Callers:
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ExpLookasideMgrHotAddProcessor
 *     HalSendNMI
 *     HvlpProxySyntheticClusterIpi
 *     KeChangeMemoryAttributes
 *     KeCountSetBitsAffinityEx
 *     KeFlushProcessWriteBuffers
 *     KeQueryProcessAvailableCpus
 *     KeQuerySystemAvailableCpus
 *     KeSelectNodeForAffinityAndPartition
 *     KeUpdateProcessorRestrictions
 *     KiForwardTick
 *     KiInitializeTopologyStructures
 *     KiIntSteerLogStatus
 *     PpmCheckQueuePhaseActions
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmHeteroHgsDetectContainmentPresence
 *     PPmHeteroHgsUpdateOrderValue
 *     PpmHeteroWpsDetectContainmentFromMaskAmd
 *     PpmIdleInitializeConcurrency
 *     PpmParkCalculateCoreParkingMask
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkSeedToIndex
 *     PpmParkUnblockIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlCountSetBitsAffinityEx(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned __int16 i; // dx
  __int64 v3; // r8

  result = 0LL;
  for ( i = 0; i < *a1; result = (unsigned int)__popcnt(*(_QWORD *)&a1[4 * v3 + 4]) + (unsigned int)result )
  {
    v3 = i++;
  }
  return result;
}
