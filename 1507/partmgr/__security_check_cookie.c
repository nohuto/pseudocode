/*
 * XREFs of __security_check_cookie @ 0x1C0004AB0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0002A30 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmStartDevice @ 0x1C0003A64 (PmStartDevice.c)
 *     __GSHandlerCheckCommon @ 0x1C0004B10 (__GSHandlerCheckCommon.c)
 *     PartitionOverlapIo @ 0x1C0007160 (PartitionOverlapIo.c)
 *     PmOfflineDiskWorkItem @ 0x1C00075B0 (PmOfflineDiskWorkItem.c)
 *     Template_qq @ 0x1C0007C38 (Template_qq.c)
 *     Template_qqq @ 0x1C0007CAC (Template_qqq.c)
 *     PmPowerContextInitialization @ 0x1C0007E20 (PmPowerContextInitialization.c)
 *     PmQueryDWORDValueKey @ 0x1C00082D8 (PmQueryDWORDValueKey.c)
 *     Template_pxxc @ 0x1C00085A0 (Template_pxxc.c)
 *     Template_pxxxqcc @ 0x1C000863C (Template_pxxxqcc.c)
 *     Template_xxx @ 0x1C0008708 (Template_xxx.c)
 *     ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C00098C8 (-PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000A324 (PmInvalidatePartitionTableCache.c)
 *     PmStitchPartition @ 0x1C000A424 (PmStitchPartition.c)
 *     ?Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z @ 0x1C000A8A8 (-Format@SC_DRIVE_HEADER@@QEAAXKPEAPEAEK@Z.c)
 *     PmQueryWmiDataBlock @ 0x1C0013230 (PmQueryWmiDataBlock.c)
 *     PmValidateIdsMbr @ 0x1C0014130 (PmValidateIdsMbr.c)
 *     PmUpdateAttributes @ 0x1C00142B0 (PmUpdateAttributes.c)
 *     PmInitializeDiskId @ 0x1C00148BC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0014BC8 (PmSetInitialDiskAttributes.c)
 *     PmReadSnapshotData @ 0x1C0014E80 (PmReadSnapshotData.c)
 *     PmReadPartitionAttributesMbr @ 0x1C0015010 (PmReadPartitionAttributesMbr.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0015150 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 *     TraceLoggingRegisterEx @ 0x1C001633C (TraceLoggingRegisterEx.c)
 *     PmEtwControlComplete @ 0x1C0016414 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C00164FC (PmEtwControlStart.c)
 *     PmWritePartitionAttributesMbr @ 0x1C00174B4 (PmWritePartitionAttributesMbr.c)
 *     PmIoctlPassThroughQuerySectorWriteAta @ 0x1C00182A8 (PmIoctlPassThroughQuerySectorWriteAta.c)
 *     PmIoctlPassThroughQuerySectorWriteScsi @ 0x1C00184FC (PmIoctlPassThroughQuerySectorWriteScsi.c)
 *     PmIoctlSetClusterInfo @ 0x1C0018C54 (PmIoctlSetClusterInfo.c)
 *     PmIsRedundantPath @ 0x1C00199BC (PmIsRedundantPath.c)
 *     PmUpdateIdsGpt @ 0x1C0019F84 (PmUpdateIdsGpt.c)
 *     PmUpdateIdsMbr @ 0x1C001A208 (PmUpdateIdsMbr.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 *     PmCreateSnapshotPartition @ 0x1C001A680 (PmCreateSnapshotPartition.c)
 *     PmWriteSnapshotData @ 0x1C001ABFC (PmWriteSnapshotData.c)
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001B6DC (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 *     PmQueryGlobalSettings @ 0x1C001D378 (PmQueryGlobalSettings.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
