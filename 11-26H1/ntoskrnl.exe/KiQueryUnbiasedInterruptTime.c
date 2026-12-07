/*
 * XREFs of KiQueryUnbiasedInterruptTime
 * Callers:
 *     ?ExpLookasideMgrStart@@YAJPEAU_EXP_LOOKASIDE_MGR@@@Z
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     CmpCompleteLazyWrite
 *     CmpInitializeDelayedCloseTable
 *     CmpInitializeTransactions
 *     ExpWorkerInitialization
 *     FsRtlInitializeOplockPerf
 *     FsRtlpOplockPerfPrepareToSendData
 *     FsRtlpOplockPerfSummarizeData
 *     ObpProcessRemoveObjectQueue
 *     PopBatteryWorker
 *     PopBlackBoxDirectAccess
 *     PopBroadcastBlameBugcheckCallback
 *     PopDiagInitialize
 *     PopEtEnergyTrackerCreate
 *     PopRecordPoIrpBlackboxInformation
 *     PspAllocateProcess
 *     PspInitPhase2
 *     PspProcessDelete
 *     PsThawMultiProcess
 *     sub_1408459F0
 * Callees:
 *     <none>
 */

unsigned __int64 KiQueryUnbiasedInterruptTime()
{
  return *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
}
