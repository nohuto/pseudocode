/*
 * XREFs of NtfsMountVolume @ 0x1401DAEC8
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer @ 0x14002DE64 (McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140035AE4 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline @ 0x1400368C8 (Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledPreCheck @ 0x1400394B8 (Feature_TelemetryForNTFSLogFailure__private_IsEnabledPreCheck.c)
 *     NtfsTelemetryFillVcbMountGuid @ 0x14003B590 (NtfsTelemetryFillVcbMountGuid.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x14003B6B4 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x14004672C (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140046A40 (NtfsReallocateReservedUsaBuffer.c)
 *     Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline @ 0x14004B6F8 (Feature_TelemetryForNTFSLogFailure__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateK0jmztzzzzzqjqtzdti_EtwWriteTransfer @ 0x14004B76C (McTemplateK0jmztzzzzzqjqtzdti_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer @ 0x14004BA28 (McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsSetVcbTieringVolumeFlags @ 0x1400BC508 (NtfsSetVcbTieringVolumeFlags.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1400BCBE8 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7690 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsTriggerSpotVerify @ 0x1400CB620 (NtfsTriggerSpotVerify.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1400E0080 (NtfsCatchCorruptionExceptionFilter.c)
 *     NtfsUpdateDisableLastAccessValue @ 0x1400E1780 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsTelemetryFailedLogOnMount @ 0x1400F640C (NtfsTelemetryFailedLogOnMount.c)
 *     NtfsTelemetryFailedMount @ 0x1400F675C (NtfsTelemetryFailedMount.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpgradeSecurity @ 0x140174E88 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeReparseFile @ 0x140175A34 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x140175B48 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140175BDC (NtfsInitializeObjectIdFile.c)
 *     IoPerfInitializeEntityData @ 0x1401762F0 (IoPerfInitializeEntityData.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateVolumeInfo @ 0x14019C200 (NtfsUpdateVolumeInfo.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     IoPerfPrintTimeInterval @ 0x1401C5A0C (IoPerfPrintTimeInterval.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsOpenRootDirectory @ 0x1401FF758 (NtfsOpenRootDirectory.c)
 *     NtfsRestartVolume @ 0x140203D54 (NtfsRestartVolume.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14020F940 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateOatVersion @ 0x14022CCEC (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x140245474 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x14025BE2C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsSetAndGetVolumeTimes @ 0x14025E12C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsStartLogFile @ 0x14025F524 (NtfsStartLogFile.c)
 *     NtfsScanMftBitmap @ 0x140260C4C (NtfsScanMftBitmap.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 *     NtfsInitializeUsnJournal @ 0x140264FAC (NtfsInitializeUsnJournal.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x140266DF0 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsGetVolumeInformation @ 0x140269C7C (NtfsGetVolumeInformation.c)
 *     EfsNotifyVolumeMount @ 0x14026C694 (EfsNotifyVolumeMount.c)
 *     NtfsTelemetryMount @ 0x14026DB38 (NtfsTelemetryMount.c)
 *     NtfsInitializeMftViewCounts @ 0x140275224 (NtfsInitializeMftViewCounts.c)
 *     NtfsMarkQuotaCorrupt @ 0x14027E184 (NtfsMarkQuotaCorrupt.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x14028A31C (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x14028BD00 (NtfsCheckSecurityFragmentation.c)
 *     NtfsSynchronizeBootSectors @ 0x14028CDE4 (NtfsSynchronizeBootSectors.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x140291060 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsInitializeQuotaFile @ 0x1402914C0 (NtfsInitializeQuotaFile.c)
 *     NtfsIsBootSectorNtfs @ 0x140299FF0 (NtfsIsBootSectorNtfs.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, __int64 a2, char **a3, struct _MDL *a4)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  int v8; // ebx
  int ActivityIdIrp; // eax
  char *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  int v12; // r15d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  char *v17; // rdi
  __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  int BootSector; // r15d
  unsigned int v21; // r8d
  unsigned __int64 v22; // r13
  int v23; // ebx
  unsigned __int8 v24; // cl
  int v25; // eax
  unsigned int v26; // ecx
  int v27; // r8d
  char v28; // cl
  __int64 v29; // rdx
  int v30; // edx
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  int v33; // eax
  unsigned int v34; // eax
  int v35; // ecx
  int v36; // r8d
  char v37; // r9
  int v38; // edx
  unsigned int v39; // eax
  unsigned int v40; // ecx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  const void **v47; // rbx
  unsigned __int16 v48; // ax
  PVOID v49; // rax
  unsigned int v50; // edx
  unsigned int v51; // r9d
  __int64 v52; // r13
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  unsigned int v56; // r8d
  __int64 v57; // rcx
  unsigned __int64 v58; // r15
  char *v59; // rbx
  __int64 v60; // rcx
  unsigned int v61; // r15d
  unsigned int v62; // eax
  unsigned int v63; // ecx
  unsigned int v64; // ebx
  unsigned int v65; // edx
  unsigned int v66; // r8d
  unsigned int v67; // r13d
  unsigned int v68; // r9d
  __int64 v69; // rbx
  char v70; // bl
  __int64 v71; // rcx
  char *v72; // rcx
  __int64 v73; // r8
  char v74; // dl
  int v75; // r9d
  unsigned int v76; // eax
  unsigned int v77; // ecx
  unsigned int v78; // edx
  unsigned int v79; // ebx
  unsigned int v80; // r8d
  __int64 v81; // r15
  PVOID v82; // rcx
  __int64 v83; // r9
  int v84; // eax
  __int64 v85; // r8
  unsigned int v86; // ebx
  NTSTATUS Status; // edx
  signed __int64 v88; // rdx
  __int64 v89; // rax
  __int64 v90; // r8
  signed __int64 v91; // rdx
  __int64 v92; // rax
  int v93; // ecx
  signed __int64 v94; // r9
  signed __int64 v95; // r8
  __int64 v96; // rax
  int v97; // r8d
  signed __int64 v98; // rdx
  signed __int64 v99; // rcx
  unsigned __int64 v100; // rdx
  unsigned int v101; // r15d
  unsigned int v102; // eax
  unsigned int v103; // r8d
  unsigned int v104; // ecx
  unsigned int v105; // r9d
  unsigned int v106; // edx
  unsigned int v107; // r10d
  __int64 v108; // r13
  __int64 v109; // rbx
  struct _MDL *v110; // rax
  __int64 v111; // rbx
  struct _MDL *v112; // rax
  struct _CC_FILE_SIZES *v113; // rbx
  struct _CC_FILE_SIZES *NextChildScb; // rax
  _FILE_OBJECT *QuadPart; // rcx
  int v116; // ecx
  __int64 v117; // r8
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rax
  unsigned int v121; // eax
  unsigned int v122; // ecx
  unsigned int v123; // ebx
  unsigned int v124; // edx
  PVOID v125; // rcx
  __int64 v126; // r13
  struct _MDL *v127; // rbx
  char *v128; // r13
  unsigned int v129; // ebx
  __int64 v130; // rbx
  unsigned int v131; // ecx
  PVOID v132; // rax
  __int64 v133; // r9
  __int64 v134; // rbx
  __int64 v135; // rax
  LARGE_INTEGER v136; // r11
  const wchar_t *v137; // rcx
  int v138; // r13d
  int v139; // ecx
  const wchar_t *v140; // rcx
  const wchar_t *v141; // rcx
  const wchar_t *v142; // rcx
  const WCHAR *v143; // rcx
  const wchar_t *v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rbx
  int v147; // ebx
  __int64 v148; // rdx
  __int64 v149; // r9
  __int64 v150; // r8
  signed __int64 v151; // r8
  __int64 v152; // rax
  signed __int64 v153; // rcx
  __int64 v154; // rax
  int v155; // r8d
  signed __int64 v156; // r10
  signed __int64 v157; // r9
  __int64 v158; // rax
  int v159; // r8d
  signed __int64 v160; // rcx
  signed __int64 v161; // r9
  unsigned __int64 v162; // rcx
  char v163; // r10
  LARGE_INTEGER *v164; // rdx
  LARGE_INTEGER v165; // rcx
  LARGE_INTEGER v166; // rcx
  __int64 v167; // rax
  int v168; // edx
  signed __int64 v169; // r9
  signed __int64 v170; // r8
  char v171; // al
  __int64 v172; // rdx
  ULONG v173; // ecx
  unsigned int v174; // eax
  char v175; // cl
  char v176; // al
  char v177; // al
  unsigned __int8 v178; // bl
  __int64 v179; // r8
  __int64 v180; // r9
  bool v181; // bl
  int v182; // ecx
  unsigned __int8 v183; // cf
  __int64 v184; // rdx
  __int64 v185; // rdx
  char *v186; // rdx
  int v187; // eax
  unsigned int v188; // eax
  unsigned int v189; // eax
  unsigned int v190; // ecx
  unsigned int v191; // ecx
  struct _MDL *v192; // rcx
  __int64 v193; // rcx
  char v194; // r8
  char v195; // dl
  char v196; // dl
  const wchar_t *v197; // rax
  __int64 v198; // rdx
  void *v199; // rcx
  PMDL v200; // rcx
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 v203; // rax
  __int64 v204; // rax
  __int64 v205; // rax
  __int64 v206; // rax
  __int64 v207; // rax
  __int64 v208; // rax
  __int64 v209; // rax
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 v212; // rax
  int v213; // r11d
  struct _MDL *v214; // rcx
  int v215; // ecx
  const wchar_t *v216; // rcx
  _DEVICE_OBJECT *v217; // rcx
  const WCHAR *v218; // rcx
  const wchar_t *v219; // rcx
  WCHAR *v220; // rcx
  __int64 v221; // rax
  __int64 v222; // r10
  int v223; // r10d
  int v224; // ecx
  char v225; // r13
  __int64 v226; // r9
  unsigned __int16 v227; // ax
  __int16 v228; // cx
  unsigned __int16 v229; // dx
  __int64 v230; // r8
  unsigned __int64 v231; // r13
  unsigned __int64 v232; // rbx
  int v233; // r8d
  unsigned int v234; // eax
  int v235; // edx
  int v236; // r9d
  int v237; // ecx
  unsigned __int64 v238; // rcx
  WCHAR *v239; // rdx
  const wchar_t *v240; // rcx
  int v241; // ecx
  struct _MDL *v242; // rcx
  const wchar_t *v243; // rcx
  const wchar_t *v244; // rcx
  const wchar_t *v245; // rcx
  __int64 v246; // rax
  __int64 v247; // rbx
  int v248; // ebx
  __int64 v249; // r9
  __int64 v250; // r8
  __int64 v251; // rdx
  __int64 v252; // rcx
  _QWORD *v253; // rax
  _QWORD *v254; // rdx
  __int64 v255; // rcx
  signed __int64 v256; // rdx
  signed __int64 v257; // rcx
  signed __int64 v258; // rax
  signed __int64 v259; // r8
  signed __int64 v260; // rax
  PIRP Irp; // [rsp+20h] [rbp-5D8h]
  int Context; // [rsp+28h] [rbp-5D0h]
  PVOID *NotificationEntry; // [rsp+30h] [rbp-5C8h]
  int v264; // [rsp+D8h] [rbp-520h]
  __int16 v265[2]; // [rsp+130h] [rbp-4C8h] BYREF
  _BYTE v266[4]; // [rsp+134h] [rbp-4C4h] BYREF
  __int64 v267; // [rsp+138h] [rbp-4C0h]
  char v268; // [rsp+140h] [rbp-4B8h]
  char v269; // [rsp+141h] [rbp-4B7h]
  char v270; // [rsp+142h] [rbp-4B6h]
  char v271; // [rsp+143h] [rbp-4B5h] BYREF
  char v272; // [rsp+144h] [rbp-4B4h]
  bool v273; // [rsp+145h] [rbp-4B3h]
  int v274; // [rsp+148h] [rbp-4B0h]
  char v275; // [rsp+14Ch] [rbp-4ACh]
  char v276; // [rsp+14Dh] [rbp-4ABh]
  char v277; // [rsp+14Eh] [rbp-4AAh]
  char restarted; // [rsp+14Fh] [rbp-4A9h]
  char v279; // [rsp+150h] [rbp-4A8h]
  char v280; // [rsp+151h] [rbp-4A7h]
  char v281; // [rsp+152h] [rbp-4A6h]
  char v282; // [rsp+153h] [rbp-4A5h] BYREF
  char v283; // [rsp+154h] [rbp-4A4h]
  char v284[3]; // [rsp+155h] [rbp-4A3h] BYREF
  const wchar_t *v285; // [rsp+158h] [rbp-4A0h]
  char v286; // [rsp+160h] [rbp-498h]
  char updated; // [rsp+161h] [rbp-497h]
  char v288; // [rsp+162h] [rbp-496h]
  char *v289; // [rsp+168h] [rbp-490h]
  const wchar_t *v290[2]; // [rsp+170h] [rbp-488h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+180h] [rbp-478h] BYREF
  __int64 v292; // [rsp+188h] [rbp-470h] BYREF
  void *Src; // [rsp+190h] [rbp-468h] BYREF
  signed __int64 UnbiasedInterruptTime; // [rsp+198h] [rbp-460h] BYREF
  __int64 v295; // [rsp+1A0h] [rbp-458h] BYREF
  __int64 v296; // [rsp+1A8h] [rbp-450h]
  unsigned __int64 v297; // [rsp+1B0h] [rbp-448h]
  unsigned __int64 v298; // [rsp+1B8h] [rbp-440h]
  const wchar_t *v299; // [rsp+1C0h] [rbp-438h] BYREF
  char *v300; // [rsp+1C8h] [rbp-430h]
  PVOID VirtualAddress; // [rsp+1D0h] [rbp-428h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+1D8h] [rbp-420h]
  __int64 v303; // [rsp+1E0h] [rbp-418h]
  ULONG ReturnLength; // [rsp+1E8h] [rbp-410h] BYREF
  _DWORD v305[3]; // [rsp+1ECh] [rbp-40Ch] BYREF
  int v306; // [rsp+1F8h] [rbp-400h]
  int v307; // [rsp+1FCh] [rbp-3FCh]
  int v308; // [rsp+200h] [rbp-3F8h]
  int v309; // [rsp+204h] [rbp-3F4h]
  int v310; // [rsp+208h] [rbp-3F0h]
  const wchar_t *v311; // [rsp+210h] [rbp-3E8h] BYREF
  PMDL Mdl; // [rsp+218h] [rbp-3E0h]
  __int64 v313; // [rsp+220h] [rbp-3D8h]
  _QWORD *v314; // [rsp+228h] [rbp-3D0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+230h] [rbp-3C8h] BYREF
  LARGE_INTEGER Lsn; // [rsp+240h] [rbp-3B8h] BYREF
  __int64 v317; // [rsp+248h] [rbp-3B0h] BYREF
  unsigned __int64 v318; // [rsp+250h] [rbp-3A8h]
  PVOID P; // [rsp+258h] [rbp-3A0h]
  PVOID PoolWithTag; // [rsp+260h] [rbp-398h]
  const wchar_t *v321; // [rsp+268h] [rbp-390h]
  __int64 v322; // [rsp+270h] [rbp-388h] BYREF
  PVOID v323; // [rsp+278h] [rbp-380h]
  __int64 v324; // [rsp+280h] [rbp-378h]
  char **v325; // [rsp+288h] [rbp-370h]
  const wchar_t *v326; // [rsp+290h] [rbp-368h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+298h] [rbp-360h] BYREF
  unsigned __int16 v328; // [rsp+2A8h] [rbp-350h]
  unsigned __int8 v329; // [rsp+2AAh] [rbp-34Eh]
  __int16 v330; // [rsp+2ACh] [rbp-34Ch]
  char v331; // [rsp+2AEh] [rbp-34Ah]
  __int16 v332; // [rsp+2B0h] [rbp-348h]
  __int16 v333; // [rsp+2B2h] [rbp-346h]
  char v334; // [rsp+2B4h] [rbp-344h]
  __int16 v335; // [rsp+2B6h] [rbp-342h]
  __int16 v336; // [rsp+2B8h] [rbp-340h]
  __int16 v337; // [rsp+2BAh] [rbp-33Eh]
  int v338; // [rsp+2BCh] [rbp-33Ch]
  int v339; // [rsp+2C0h] [rbp-338h]
  unsigned __int64 v340; // [rsp+2C8h] [rbp-330h]
  char *v341; // [rsp+2D0h] [rbp-328h]
  __int64 v342; // [rsp+2D8h] [rbp-320h]
  int v343[24]; // [rsp+2E0h] [rbp-318h] BYREF
  _OWORD v344[2]; // [rsp+340h] [rbp-2B8h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+360h] [rbp-298h]
  __int128 v346; // [rsp+370h] [rbp-288h]
  __int128 v347; // [rsp+380h] [rbp-278h]
  __int128 v348; // [rsp+390h] [rbp-268h]
  __int64 v349; // [rsp+3A0h] [rbp-258h]
  __int64 v350; // [rsp+3A8h] [rbp-250h]
  __int64 v351; // [rsp+3B0h] [rbp-248h]
  PVOID Bcb[2]; // [rsp+3C0h] [rbp-238h] BYREF
  __int128 v353; // [rsp+3D0h] [rbp-228h]
  __int128 v354; // [rsp+3E0h] [rbp-218h]
  __int128 v355; // [rsp+3F0h] [rbp-208h]
  _QWORD v356[12]; // [rsp+400h] [rbp-1F8h] BYREF
  wchar_t v357[40]; // [rsp+460h] [rbp-198h] BYREF
  __int64 v358; // [rsp+4D0h] [rbp-128h] BYREF
  wchar_t v359[56]; // [rsp+540h] [rbp-B8h] BYREF

  v296 = a2;
  v290[0] = (const wchar_t *)a1;
  UnbiasedInterruptTime = a1;
  v290[1] = (const wchar_t *)a1;
  v303 = a2;
  v342 = a2;
  v325 = a3;
  Mdl = a4;
  v274 = 0;
  v308 = 0;
  v309 = 0;
  v271 = 0;
  v314 = 0LL;
  v289 = 0LL;
  v323 = 0LL;
  v297 = 0LL;
  v298 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  ReturnLength = 0;
  *(_OWORD *)Bcb = 0LL;
  v353 = 0LL;
  v354 = 0LL;
  v355 = 0LL;
  *(_OWORD *)MemoryDescriptorList = 0LL;
  v346 = 0LL;
  v347 = 0LL;
  v348 = 0LL;
  IoStatus = 0LL;
  restarted = 0;
  v284[0] = 0;
  v268 = 0;
  v272 = 0;
  v288 = 0;
  v270 = 1;
  v275 = 0;
  v269 = 0;
  v277 = 0;
  updated = 0;
  v281 = 0;
  v283 = 0;
  v265[0] = 0;
  Lsn.QuadPart = 0LL;
  memset(v343, 0, 0x58uLL);
  memset(v344, 0, 24);
  UnicodeString = 0LL;
  v266[0] = 0;
  v279 = 0;
  v322 = 0LL;
  v6 = 4588705LL;
  v267 = 4588705LL;
  v356[0] = KeQueryUnbiasedInterruptTime();
  v324 = v356[0];
  v326 = (const wchar_t *)v356[0];
  v8 = MEMORY[0xFFFFF78000000014];
  FileOffset.QuadPart = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, (char *)v344 + 8);
    v10 = (char *)v344 + 8;
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)&v344[0] = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7);
    if ( ActivityIdThread )
    {
      *(_OWORD *)((char *)v344 + 8) = *ActivityIdThread;
      *(_QWORD *)&v344[0] = (char *)v344 + 8;
    }
  }
  if ( NtfsDisable )
  {
    v12 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604C8u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v12;
    v13 = 4588745;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v13);
    return (unsigned int)v12;
  }
  v14 = *(_QWORD *)(a2 + 184);
  v321 = (const wchar_t *)v14;
  TargetDevice = *(PDEVICE_OBJECT *)(v14 + 16);
  *(_QWORD *)&v305[1] = *(_QWORD *)(v14 + 8);
  v15 = *(_QWORD *)(*(_QWORD *)&v305[1] + 16LL);
  if ( (*(_DWORD *)(v15 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v12 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604DDu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v12;
    v13 = 4588766;
    goto LABEL_22;
  }
  *(_DWORD *)(v15 + 48) &= ~2u;
  if ( NtfsDisableDevice == *(_QWORD *)(v14 + 16) )
  {
    v12 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000014F, 0x4604E9u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)v12;
    v13 = 4588778;
    goto LABEL_22;
  }
  if ( (dword_1400998B8 & 0x1000) == 0 )
  {
    v17 = 0LL;
    v289 = 0LL;
    VirtualAddress = 0LL;
    Src = 0LL;
    v12 = NtfsInitializeDevice(a1, *(__int64 *)&v305[1], (__int64)TargetDevice, v284, (PDEVICE_OBJECT *)&v314);
    v274 = v12;
    if ( v12 < 0 )
      goto LABEL_452;
    v17 = *(char **)(a1 + 104);
    v289 = v17;
    v300 = v17;
    *((_DWORD *)v17 + 2133) = FileOffset.HighPart;
    *((_DWORD *)v17 + 2132) = v8;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)528,
                    (unsigned int)(*(_DWORD *)(*((_QWORD *)v17 + 28) + 152LL) + *((_DWORD *)v17 + 91) + 1),
                    0x6F4D744Eu);
    v18 = *(int *)(*((_QWORD *)v17 + 28) + 152LL);
    v19 = ~(_DWORD)v18 & ((unsigned __int64)PoolWithTag + v18);
    v297 = v19;
    v298 = v19;
    BootSector = NtfsReadBootSector(a1, v296, v17, v19, 3);
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(v19, v17) )
    {
      v12 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588851;
LABEL_450:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, v21);
        goto LABEL_451;
      }
      goto LABEL_451;
    }
    v283 = 1;
    NtfsInitializePerVolumeTelemetry(v17);
    v267 = 0x1B30046054FLL;
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
    NtfsTelemetryFillVcbMountGuid((__int64)v17);
    v22 = v297;
    v328 = *(_WORD *)(v297 + 11);
    v23 = v328;
    v329 = *(_BYTE *)(v297 + 13);
    v24 = v329;
    v330 = *(_WORD *)(v297 + 14);
    v331 = *(_BYTE *)(v297 + 16);
    v332 = *(_WORD *)(v297 + 17);
    v333 = *(_WORD *)(v297 + 19);
    v334 = *(_BYTE *)(v297 + 21);
    v335 = *(_WORD *)(v297 + 22);
    v336 = *(_WORD *)(v297 + 24);
    v337 = *(_WORD *)(v297 + 26);
    v338 = *(_DWORD *)(v297 + 28);
    v339 = *(_DWORD *)(v297 + 32);
    *((_DWORD *)v17 + 91) = v328;
    v25 = v23 * NtfsGetTrueSectorsPerCluster(v24);
    *((_DWORD *)v17 + 89) = v25;
    if ( (unsigned int)(v25 - 512) > 0x1FFE00 || ((v25 - 1) & v25) != 0 )
    {
      v6 = 0x1B400460593LL;
      v267 = 0x1B400460593LL;
      v12 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4588948;
        goto LABEL_450;
      }
      goto LABEL_451;
    }
    NtfsComputeTrimLimitsForVolume(v17);
    *((_QWORD *)v17 + 53) = *(_QWORD *)(v22 + 40);
    *((_QWORD *)v17 + 51) = *(_QWORD *)(v22 + 48);
    *((_QWORD *)v17 + 52) = *(_QWORD *)(v22 + 56);
    v267 = 0x1B5004605AFLL;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(a1, v296, v17, v22, BootSector);
    if ( (dword_1400998B8 & 0x20) != 0 )
      *((_DWORD *)v17 + 1655) |= 1u;
    if ( (dword_1400998B8 & 0x800) != 0 )
      *((_DWORD *)v17 + 1655) |= 2u;
    v26 = *((_DWORD *)v17 + 89);
    *((_DWORD *)v17 + 120) = v26 - 1;
    *(_QWORD *)(v17 + 484) = ~(v26 - 1);
    v27 = 0;
    while ( 1 )
    {
      LODWORD(v285) = v26;
      if ( v26 <= 1 )
        break;
      *((_DWORD *)v17 + 122) = ++v27;
      v26 >>= 1;
    }
    *((_DWORD *)v17 + 101) = 4096 >> v27;
    if ( !(4096 >> v27) )
      *((_DWORD *)v17 + 101) = 1;
    v28 = v17[488];
    v29 = *((unsigned int *)v17 + 120);
    *((_DWORD *)v17 + 2040) = (v29 + *((_QWORD *)v17 + 1019)) >> v28;
    *((_QWORD *)v17 + 70) = (v29 + *((_QWORD *)v17 + 69)) >> v28;
    v30 = *(char *)(v22 + 64);
    if ( *(char *)(v22 + 64) >= 0 )
    {
      *((_DWORD *)v17 + 90) = v30 << v27;
      v33 = *(char *)(v22 + 64);
    }
    else
    {
      v31 = 1 << -(char)v30;
      *((_DWORD *)v17 + 90) = v31;
      v32 = *((_DWORD *)v17 + 89);
      if ( v31 < v32 )
      {
        *((_DWORD *)v17 + 99) = v32 / v31;
        goto LABEL_53;
      }
      v33 = v31 / v32;
    }
    *((_DWORD *)v17 + 98) = v33;
LABEL_53:
    v34 = *((_DWORD *)v17 + 90);
    if ( v34 > 0x40000 )
    {
      v6 = 0x2270046061ELL;
      v267 = 0x2270046061ELL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x46061Fu);
      v12 = -1073741774;
      goto LABEL_451;
    }
    *((_DWORD *)v17 + 123) = 0;
    v35 = 0;
    while ( 1 )
    {
      LODWORD(v285) = v34;
      if ( v34 <= 1 )
        break;
      v35 = *((_DWORD *)v17 + 123) + 1;
      *((_DWORD *)v17 + 123) = v35;
      v34 >>= 1;
    }
    v36 = *((_DWORD *)v17 + 122);
    *((_DWORD *)v17 + 124) = *((_DWORD *)v17 + 123) - v36;
    if ( !*((_DWORD *)v17 + 98) )
      *((_DWORD *)v17 + 124) = v36 - v35;
    v37 = v17[488];
    *((_DWORD *)v17 + 100) = 0x100000000LL >> v37;
    v38 = *(char *)(v22 + 68);
    if ( *(char *)(v22 + 68) >= 0 )
    {
      *((_DWORD *)v17 + 87) = v38;
      *((_DWORD *)v17 + 88) = v38 << v36;
    }
    else
    {
      v39 = 1 << -(char)v38;
      *((_DWORD *)v17 + 88) = v39;
      v40 = *((_DWORD *)v17 + 89);
      if ( v39 >= v40 )
        v41 = v39 / v40;
      else
        v41 = v39 >> 9;
      *((_DWORD *)v17 + 87) = v41;
    }
    v42 = (__int64)(*((_QWORD *)v17 + 53) * *((unsigned int *)v17 + 91)) >> v37;
    *((_QWORD *)v17 + 37) = v42;
    *((_QWORD *)v17 + 42) = v42;
    *((_WORD *)v17 + 388) = -1;
    if ( *((_DWORD *)v17 + 89) > 0x1000u )
      *((_WORD *)v17 + 388) = -256;
    *((_DWORD *)v17 + 86) = (unsigned int)(5 * *((_DWORD *)v17 + 90)) >> 4;
    *((_QWORD *)v17 + 55) = *(_QWORD *)(v22 + 72);
    v43 = *(_QWORD *)&v305[1];
    *(_DWORD *)(*(_QWORD *)&v305[1] + 24LL) = *(_DWORD *)(v22 + 72);
    v44 = *((unsigned int *)v17 + 89);
    v45 = (unsigned int)v44;
    if ( (unsigned int)v44 < 0x10000 )
      v45 = 0x10000LL;
    *((_DWORD *)v17 + 1202) = v45;
    *((_DWORD *)v17 + 1203) = (unsigned int)(v45 + *((_DWORD *)v17 + 120)) >> *((_DWORD *)v17 + 122);
    v46 = (v44 << 32) - v45;
    *((_QWORD *)v17 + 972) = v46;
    *((_QWORD *)v17 + 973) = v46 - 0x40000000;
    *((_QWORD *)v17 + 602) = v46 >> v17[488];
    if ( (*(_DWORD *)(*(_QWORD *)(v43 + 16) + 48LL) & 0x100) != 0 )
    {
      ++*((_DWORD *)v17 + 70);
      dword_1400998B8 |= 0x100000u;
    }
    if ( (dword_1400998B8 & 0x8000) == 0 && (*((_DWORD *)v17 + 6) & 0x10000000) == 0 )
      *((_DWORD *)v17 + 1381) |= 1u;
    if ( byte_140099CD3 )
      SetFlagInterlocked((unsigned int *)v17 + 6, 0x8000000u);
    NtfsInitializeMftViewCounts(v17);
    v267 = 0x1B6004606ECLL;
    v12 = ObQueryNameString(*(PVOID *)(v43 + 16), 0LL, 0, &ReturnLength);
    v274 = v12;
    if ( v12 == -1073741820 )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ReturnLength, 0x6F4D744Eu);
      v12 = ObQueryNameString(*(PVOID *)(v43 + 16), (POBJECT_NAME_INFORMATION)P, ReturnLength, &ReturnLength);
      v274 = v12;
    }
    if ( v12 < 0 )
    {
      v6 = 0x1B700460716LL;
      v267 = 0x1B700460716LL;
      goto LABEL_452;
    }
    v267 = 0x1B80046071ALL;
    v47 = (const void **)P;
    *((_WORD *)v17 + 3928) = *(_WORD *)P;
    v48 = *(_WORD *)v47 + 2;
    *((_WORD *)v17 + 3929) = v48;
    v49 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v48, 0x6F4D744Eu);
    *((_QWORD *)v17 + 983) = v49;
    memmove(v49, v47[1], *(unsigned __int16 *)v47);
    *(_WORD *)(*((_QWORD *)v17 + 983) + 2 * ((unsigned __int64)*((unsigned __int16 *)v17 + 3928) >> 1)) = 0;
    v356[1] = KeQueryUnbiasedInterruptTime();
    v50 = 4 * *((_DWORD *)v17 + 90);
    LODWORD(v295) = (v50 + *((_DWORD *)v17 + 120)) >> *((_DWORD *)v17 + 122);
    LODWORD(v292) = v295;
    v51 = *((_DWORD *)v17 + 89);
    v52 = v51;
    if ( v50 >= v51 )
      v52 = v50;
    v53 = *((_QWORD *)v17 + 51);
    v54 = *((_QWORD *)v17 + 52);
    v55 = v53 - v54;
    if ( v53 <= v54 )
      v55 = *((_QWORD *)v17 + 52) - v53;
    if ( v55 << v17[488] < v52 )
    {
      v6 = 0x1B90046075ELL;
      v267 = 0x1B90046075ELL;
      v12 = -1073741489;
      if ( NtfsStatusDebugFlags )
      {
        v21 = 4589407;
        goto LABEL_450;
      }
LABEL_451:
      v274 = v12;
      goto LABEL_452;
    }
    if ( v51 > dword_140099B88 )
    {
      v12 = NtfsReallocateReservedCompressionBuffers(a1, (__int64)v17);
      v274 = v12;
      if ( v12 < 0 )
      {
        v6 = 0x2230046076ELL;
        v267 = 0x2230046076ELL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != -1073741608 )
        {
          v56 = 4589423;
LABEL_99:
          NtfsStatusTraceAndDebugInternal(0LL, v12, v56);
          goto LABEL_452;
        }
        goto LABEL_452;
      }
    }
    v57 = *((_QWORD *)v17 + 689);
    if ( *((_DWORD *)v17 + 89) > *(_DWORD *)(v57 + 144) && (_UNKNOWN *)v57 == &unk_140099BD8 )
    {
      v12 = NtfsReallocateReservedUsaBuffer(a1, (__int64)v17);
      v274 = v12;
      if ( v12 < 0 )
      {
        v6 = 0x20F0046077BLL;
        v267 = 0x20F0046077BLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != -1073741608 )
        {
          v56 = 4589436;
          goto LABEL_99;
        }
LABEL_452:
        if ( v268 )
        {
          ExReleaseResourceLite((PERESOURCE)(v17 + 6800));
          v268 = 0;
        }
        if ( v323 )
          CcUnpinData(v323);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v297 )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( v275 )
          NtfsCloseAttributesFromRestart(a1, (__int64)v17, v270);
        v197 = 0LL;
        v290[0] = 0LL;
        v198 = 8LL;
        Src = (void *)8;
        do
        {
          v199 = *(PVOID *)((char *)Bcb + (_QWORD)v197);
          if ( v199 )
          {
            CcUnpinData(v199);
            v197 = v290[0];
            *(PVOID *)((char *)Bcb + (unsigned __int64)v290[0]) = 0LL;
            v198 = (__int64)Src;
          }
          v200 = *(PMDL *)((char *)MemoryDescriptorList + (_QWORD)v197);
          Mdl = v200;
          if ( v200 )
          {
            if ( (v200->MdlFlags & 2) != 0 )
            {
              MmUnlockPages(v200);
              v200 = Mdl;
            }
            IoFreeMdl(v200);
            v197 = v290[0];
            *(PMDL *)((char *)MemoryDescriptorList + (unsigned __int64)v290[0]) = 0LL;
            v198 = (__int64)Src;
          }
          v197 += 4;
          v290[0] = v197;
          Src = (void *)--v198;
        }
        while ( v198 );
        if ( v314 )
        {
          v17 = (char *)(v314 + 48);
          v289 = (char *)(v314 + 48);
          v201 = v314[54];
          if ( v201 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v201 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL), 0);
          v202 = *((_QWORD *)v17 + 7);
          if ( v202 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v202 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 7) + 184LL), 0);
          v203 = *((_QWORD *)v17 + 8);
          if ( v203 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v203 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 8) + 184LL), 0);
          v204 = *((_QWORD *)v17 + 24);
          if ( v204 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v204 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 24) + 184LL), 0);
          v205 = *((_QWORD *)v17 + 10);
          if ( v205 )
          {
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v205 + 184) + 104LL) + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 10) + 184LL), 0);
            NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 10), 1, 0);
            if ( !v281 )
              *((_QWORD *)v17 + 10) = 0LL;
          }
          if ( *((_QWORD *)v17 + 16) )
          {
            if ( !v270 )
            {
              v282 = 0;
              NtfsDecrementCloseCounts(a1, *((_QWORD *)v17 + 16), 0LL, 1, 0, 0, &v282);
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 16) + 184LL)
                                                                       + 104LL)
                                                           + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 16) + 184LL), 0);
            NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 16), 1, 0);
            if ( !v270 )
              *((_QWORD *)v17 + 16) = 0LL;
          }
          v206 = *((_QWORD *)v17 + 4);
          if ( v206 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v206 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 4) + 184LL), 0);
          v207 = *((_QWORD *)v17 + 9);
          if ( v207 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v207 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 9) + 184LL), 0);
          v208 = *((_QWORD *)v17 + 11);
          if ( v208 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v208 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 11) + 184LL), 0);
          v209 = *((_QWORD *)v17 + 26);
          if ( v209 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v209 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 26) + 184LL), 0);
          v210 = *((_QWORD *)v17 + 13);
          if ( v210 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v210 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 13) + 184LL), 0);
          v211 = *((_QWORD *)v17 + 5);
          if ( v211 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v211 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 5) + 184LL), 0);
          v212 = *((_QWORD *)v17 + 12);
          if ( v212 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v212 + 184) + 104LL) + 64LL)) )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 12) + 184LL), 0);
          if ( v270 )
          {
            v317 = 0LL;
            *(_DWORD *)(a1 + 28) = 0;
            do
            {
              v271 = 0;
              NtfsReleaseAllResources(a1);
              if ( (*(_DWORD *)(a1 + 376) & 1) != 0 || (*(_DWORD *)(a1 + 16) & 0x3000LL) != 0 )
                NtfsProcessAttachedCorruptions(a1, &v271);
            }
            while ( v271 );
            NtfsFillVcbVolumeGuid(a1);
            NtfsFillVcbVolumeName(a1, (__int64)v17, 0);
            if ( v283 && v12 != -1073741608 && v12 != -1073741432 )
            {
              NtfsRepairGetVolumeId(a1, (__int64)v17, 1, (__int64)&UnicodeString, v266);
              if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
              {
                v213 = (*((_DWORD *)v17 + 6) >> 6) & 1;
                v214 = (struct _MDL *)&word_140066E08;
                if ( *((_QWORD *)v17 + 842) )
                  v214 = (struct _MDL *)*((_QWORD *)v17 + 842);
                Mdl = v214;
                LODWORD(v292) = (*((_DWORD *)v17 + 7) >> 2) & 1;
                v215 = *((_DWORD *)v17 + 1665);
                if ( (unsigned int)(v215 - 1) > 0x13 )
                  v215 = 0;
                LODWORD(v295) = v215;
                v216 = (const wchar_t *)&word_140066E08;
                if ( *((_QWORD *)v17 + 840) )
                  v216 = (const wchar_t *)*((_QWORD *)v17 + 840);
                v311 = v216;
                v217 = (_DEVICE_OBJECT *)&word_140066E08;
                if ( *((_QWORD *)v17 + 838) )
                  v217 = (_DEVICE_OBJECT *)*((_QWORD *)v17 + 838);
                TargetDevice = v217;
                v218 = &word_140066E08;
                if ( *((_QWORD *)v17 + 836) )
                  v218 = (const WCHAR *)*((_QWORD *)v17 + 836);
                FileOffset.QuadPart = (LONGLONG)v218;
                v219 = (const wchar_t *)&word_140066E08;
                if ( *((_QWORD *)v17 + 834) )
                  v219 = (const wchar_t *)*((_QWORD *)v17 + 834);
                v290[0] = v219;
                v220 = (WCHAR *)&word_140066E08;
                if ( *((_QWORD *)v17 + 983) )
                  v220 = (WCHAR *)*((_QWORD *)v17 + 983);
                Src = v220;
                if ( (*((_DWORD *)v17 + 1) & 0xC00) != 0x800
                  && (v221 = *((_QWORD *)v17 + 31)) != 0
                  && (v222 = *(_QWORD *)(v221 + 16)) != 0 )
                {
                  v223 = (*(_DWORD *)(v222 + 48) >> 8) & 1;
                }
                else
                {
                  LOBYTE(v223) = 0;
                }
                McTemplateK0jmztzzzzzqjqtzdti_EtwWriteTransfer(
                  (__int64)NtfsGeneralEventProvider_Context,
                  (__int64)&NTFS_VOLUME_MOUNT_FAILED,
                  *(const GUID **)&v344[0],
                  (__int64)(v17 + 7824),
                  (__int64)(v17 + 8528),
                  (const wchar_t *)UnicodeString.Buffer,
                  v223,
                  (const wchar_t *)Src,
                  v290[0],
                  (const wchar_t *)FileOffset.QuadPart,
                  (const wchar_t *)TargetDevice,
                  v311,
                  v295,
                  (__int64)(v17 + 7808),
                  *((_DWORD *)v17 + 1698),
                  v292,
                  (const wchar_t *)Mdl,
                  v12,
                  v213,
                  v6);
              }
              if ( v266[0] )
              {
                RtlFreeUnicodeString(&UnicodeString);
                v266[0] = 0;
              }
              Mdl = (PMDL)KeQueryUnbiasedInterruptTime();
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryFailedMount((__int128 **)v344, (__int64)v17, v12, v6, (__int64)Mdl - v324);
            }
            NtfsPerformDismountOnVcb((unsigned int *)a1, (__int64)v17, 1, 1, 6, (__int64)&v317);
            if ( (*(_DWORD *)(a1 + 12) & 0x8000) != 0
              || (v224 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL), v224 == -1073741432)
              || v224 == -1073741608 )
            {
              if ( v317 )
                *((_QWORD *)v321 + 1) = v317;
            }
            NtfsSetIrpContextVcb(a1, 0LL);
          }
        }
        v225 = v270;
        if ( !v270 && v325 )
        {
          _InterlockedAdd((volatile signed __int32 *)v17 + 65, 1u);
          _InterlockedAdd((volatile signed __int32 *)v17 + 67, 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v17 + 781) + 64LL), 1u);
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v17 + 781) + 48LL), 1u);
        }
        if ( v284[0] )
        {
          NtfsReleaseVcbCheckDelete((_DWORD *)a1, (__int64)v17);
          if ( v225 )
            v17 = 0LL;
          v289 = v17;
        }
        if ( !v225 )
          v356[9] = KeQueryUnbiasedInterruptTime();
        NtfsForEachVcb(
          a1,
          (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbForDeletion,
          0LL,
          (void (__fastcall *)(__int64, __int64, __int64))NtfsCheckVcbForDeletion,
          0LL,
          0);
        if ( v225 )
          goto LABEL_666;
        *((_QWORD *)v17 + 828) = MEMORY[0xFFFFF78000000014];
        IoRegisterPlugPlayNotification(
          EventCategoryTargetDeviceChange,
          0,
          *(PVOID *)(*((_QWORD *)v17 + 6) + 280LL),
          DriverObject,
          NtfsPnpCallbackRoutine,
          v17,
          (PVOID *)v17 + 999);
        if ( dword_140096174
          && (unsigned __int8)(byte_140096178 - 1) > 2u
          && (qword_140096160 & 0x8000000) != 0
          && (qword_140096168 & 0x8000000) == qword_140096168
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          v226 = *((_QWORD *)v17 + 31);
          v227 = *(_WORD *)(v226 + 6);
          v228 = v227 & 1;
          if ( v227 > 0x40u || (v227 & 1) != 0 )
          {
            v229 = 0;
          }
          else
          {
            v228 = 0;
            v229 = *(_WORD *)(v226 + 6);
          }
          LOWORD(Mdl) = v229;
          if ( v227 > 0x40u || v228 )
            v227 = 0;
          WORD1(Mdl) = v227;
          HIDWORD(Mdl) = 0;
          v230 = 0LL;
          v313 = 0LL;
          if ( v229 )
          {
            v230 = v226 + 32;
            v313 = v226 + 32;
          }
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
          {
            LODWORD(NotificationEntry) = *((unsigned __int16 *)v17 + 3928) >> 1;
            LODWORD(Irp) = v229 >> 1;
            McTemplateU0ppww_EtwWriteTransfer(
              (__int64)&NtfsLog_Context,
              &mount_c5149,
              a1,
              v17,
              Irp,
              v230,
              NotificationEntry,
              *((_QWORD *)v17 + 983));
          }
        }
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        v356[10] = UnbiasedInterruptTime;
        v231 = (UnbiasedInterruptTime - (__int64)v326) / 0xAuLL;
        v318 = 0LL;
        v232 = 0LL;
        v340 = 0LL;
        v306 = 0;
        v310 = 0;
        NtfsFillVcbVolumeGuid(a1);
        NtfsRepairGetVolumeId(a1, (__int64)v17, 0, (__int64)&UnicodeString, v266);
        MemoryDescriptorList[0] = 0LL;
        v233 = 1;
        LODWORD(v285) = 1;
        v234 = 1;
        v235 = 1;
        v236 = 1;
        v237 = 1;
        while ( v234 < 0xB )
        {
          v238 = v356[v235] - v356[v237 - 1];
          MemoryDescriptorList[v236] = (PMDL)(v238 / 0xA);
          if ( v238 / 0xA <= v318 )
          {
            if ( v238 / 0xA > v232 )
            {
              v310 = v233;
              v232 = v238 / 0xA;
              v340 = v238 / 0xA;
            }
          }
          else
          {
            v310 = v306;
            v232 = v318;
            v340 = v318;
            v318 = v238 / 0xA;
            v306 = v233;
          }
          LODWORD(v285) = ++v233;
          v234 = v233;
          v235 = v233;
          v236 = v233;
          v237 = v233;
        }
        if ( v231 )
          FileOffset.QuadPart = (1000 * v318 / v231 + 5) / 0xA;
        else
          FileOffset.QuadPart = 0LL;
        if ( v231 )
          TargetDevice = (PDEVICE_OBJECT)((1000 * v232 / v231 + 5) / 0xA);
        else
          TargetDevice = 0LL;
        IoPerfPrintTimeInterval(v231, 1u, v359);
        IoPerfPrintTimeInterval(v318, 1u, (unsigned __int16 *)&v358);
        IoPerfPrintTimeInterval(v232, 1u, v357);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
        {
          LODWORD(v292) = (*((_DWORD *)v17 + 6) >> 6) & 1;
          v239 = (WCHAR *)&word_140066E08;
          v240 = (const wchar_t *)&word_140066E08;
          if ( *((_QWORD *)v17 + 842) )
            v240 = (const wchar_t *)*((_QWORD *)v17 + 842);
          v326 = v240;
          LODWORD(v295) = (*((_DWORD *)v17 + 7) >> 2) & 1;
          v241 = *((_DWORD *)v17 + 1665);
          if ( (unsigned int)(v241 - 1) > 0x13 )
            v241 = 0;
          LODWORD(v285) = v241;
          v242 = (struct _MDL *)&word_140066E08;
          if ( *((_QWORD *)v17 + 840) )
            v242 = (struct _MDL *)*((_QWORD *)v17 + 840);
          Mdl = v242;
          v243 = (const wchar_t *)&word_140066E08;
          if ( *((_QWORD *)v17 + 838) )
            v243 = (const wchar_t *)*((_QWORD *)v17 + 838);
          v311 = v243;
          v244 = (const wchar_t *)&word_140066E08;
          if ( *((_QWORD *)v17 + 836) )
            v244 = (const wchar_t *)*((_QWORD *)v17 + 836);
          v321 = v244;
          v245 = (const wchar_t *)&word_140066E08;
          if ( *((_QWORD *)v17 + 834) )
            v245 = (const wchar_t *)*((_QWORD *)v17 + 834);
          v290[0] = v245;
          if ( *((_QWORD *)v17 + 983) )
            v239 = (WCHAR *)*((_QWORD *)v17 + 983);
          Src = v239;
          if ( (*((_DWORD *)v17 + 1) & 0xC00) != 0x800
            && (v246 = *((_QWORD *)v17 + 31)) != 0
            && (v247 = *(_QWORD *)(v246 + 16)) != 0 )
          {
            v248 = (*(_DWORD *)(v247 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v248) = 0;
          }
          McTemplateK0jmztzzzzzqjqtzpxzxzxxzxtxxxxxxxxxx_EtwWriteTransfer(
            (__int64)NtfsGeneralEventProvider_Context,
            (__int64)&NTFS_VOLUME_MOUNTED,
            *(const GUID **)&v344[0],
            (__int64)(v17 + 7824),
            (__int64)(v17 + 8528),
            (const wchar_t *)UnicodeString.Buffer,
            v248,
            (const wchar_t *)Src,
            v290[0],
            v321,
            v311,
            (const wchar_t *)Mdl,
            (char)v285,
            (__int64)(v17 + 7808),
            *((_DWORD *)v17 + 1698),
            v295,
            v326,
            0,
            v231,
            v359,
            v306,
            (const wchar_t *)&v358,
            FileOffset.QuadPart,
            v310,
            v357,
            (char)TargetDevice,
            v292,
            (char)MemoryDescriptorList[1],
            v346,
            SBYTE8(v346),
            v347,
            SBYTE8(v347),
            v348,
            SBYTE8(v348),
            v349,
            v350,
            v351);
        }
        if ( v266[0] )
        {
          RtlFreeUnicodeString(&UnicodeString);
          v266[0] = 0;
        }
        NtfsTelemetryFillVcbVolumeState(v17);
        if ( NtfsTelemetryGuard(0x800u) )
        {
          LOWORD(Context) = 11;
          NtfsTelemetryMount(
            a1,
            (unsigned int)v344,
            (_DWORD)v17,
            v12,
            UnbiasedInterruptTime - v324,
            Context,
            (__int64)v356);
        }
        NtfsPurgeFileRecordCache(a1);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 6800), 1u);
        v268 = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v272 = 1;
        NtfsSetIrpContextVcb(a1, (__int64)v17);
        if ( (dword_1400998B8 & 0x1000) != 0 )
        {
          ExReleaseResourceLite(&Resource);
          v272 = 0;
          ExReleaseResourceLite((PERESOURCE)(v17 + 6800));
          v268 = 0;
          NtfsShutdownVolume((PVOID)a1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 6800), 1u);
          v268 = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          v272 = 1;
        }
        NtfsSetVcbShortNameCreationFlag(a1, (__int64)v17, LOBYTE(v265[0]) >> 7);
        NtfsSetVcbCorruptionHandlingFlags(v17);
        LOBYTE(v250) = 0;
        v280 = 0;
        v251 = (unsigned int)dword_140099CC4;
        if ( dword_140099CC4 >= 0 && (dword_140099CC4 & 0x40000000) == 0 )
        {
          v251 = dword_140099CC4 | 0x80000000;
          dword_140099CC4 = v251;
          LOBYTE(v250) = 1;
          v280 = 1;
          if ( (v251 & 1) != 0 )
          {
            v251 = (unsigned int)v251 | 2;
            dword_140099CC4 = v251;
          }
        }
        v252 = *(_QWORD *)(*((_QWORD *)v17 + 31) + 16LL);
        if ( (*(_DWORD *)(v252 + 48) & 0x100) != 0 && (v251 & 2) != 0 )
        {
          if ( byte_1400993DA != 1
            || (v252 = qword_140099CC8) != 0
            && (LOBYTE(v252) = v17[488], *((_QWORD *)v17 + 37) > (qword_140099CC8 + *((unsigned int *)v17 + 120)) >> v252) )
          {
            if ( (v251 & 1) == 0 )
            {
              v251 = (unsigned int)v251 | 1;
              goto LABEL_638;
            }
          }
          else if ( (v251 & 1) != 0 )
          {
            v251 = (unsigned int)v251 & 0xFFFFFFFE;
LABEL_638:
            v280 = 1;
            LOBYTE(v250) = 1;
            dword_140099CC4 = v251;
          }
        }
        if ( (_BYTE)v250 )
          NtfsUpdateDisableLastAccessValue(v252, v251, v250, v249);
        NtfsUpdateProjectedCorruptionState(a1, v17);
        if ( (*((_DWORD *)v17 + 1) & 0x8000823) == 1
          && (*((_DWORD *)v17 + 1) & 0x12000004) == 0x10000000
          && !*((_DWORD *)v17 + 1729) )
        {
          NtfsSendVolumeCorruptionActionEvent(a1, v17);
        }
        v253 = v17 + 8;
        v254 = (_QWORD *)qword_140099540;
        if ( *(__int64 **)qword_140099540 != &qword_140099538 )
          __fastfail(3u);
        *v253 = &qword_140099538;
        *((_QWORD *)v17 + 2) = v254;
        *v254 = v253;
        qword_140099540 = (__int64)(v17 + 8);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
        v255 = *((_QWORD *)v17 + 41);
        *((_QWORD *)v17 + 41) = v255;
        if ( v255 > *((_QWORD *)v17 + 1040) )
          *((_QWORD *)v17 + 1040) = v255;
        if ( v255 < *((_QWORD *)v17 + 1039) )
          *((_QWORD *)v17 + 1039) = v255;
        v256 = *((_QWORD *)v17 + 38) - (v255 >> 8) - *((_QWORD *)v17 + 796) - v255;
        if ( v256 <= 0 )
          v256 = 0LL;
        do
        {
          v257 = *((_QWORD *)v17 + 1043);
          v258 = v257;
          if ( v256 < v257 )
            v258 = _InterlockedCompareExchange64((volatile signed __int64 *)v17 + 1043, v256, v257);
        }
        while ( v258 != v257 );
        do
        {
          v259 = *((_QWORD *)v17 + 1044);
          v260 = v259;
          if ( v256 > v259 )
            v260 = _InterlockedCompareExchange64((volatile signed __int64 *)v17 + 1044, v256, v259);
        }
        while ( v260 != v259 );
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 720));
        ExReleaseResourceLite(&Resource);
        v272 = 0;
        if ( (*((_DWORD *)v17 + 1728) & 8) != 0 )
          NtfsTriggerSpotVerify(a1, (__int64)v17, dword_140099728);
        ExReleaseResourceLite((PERESOURCE)(v17 + 6800));
        v268 = 0;
        if ( v325 )
          *v325 = v17;
        if ( *(_QWORD *)&v305[1] )
          EfsNotifyVolumeMount(*(PVOID *)(*(_QWORD *)&v305[1] + 16LL));
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*((_QWORD *)v17 + 781) + 24LL) + 1280LL));
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v17 + 781) + 136LL), 0x4000u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v17 + 781) + 24LL) + 912LL), 1u);
LABEL_666:
        if ( NtfsStatusDebugFlags
          && v12
          && (unsigned int)(v12 - 298) > 1
          && (unsigned int)v12 < 0xFFFFFFED
          && v12 != -1073741802
          && (unsigned int)(v12 + 2147483643) > 1
          && v12 != -1073741807
          && v12 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v12, 0x4615CCu);
        }
        NtfsExtendedCompleteRequestInternal(a1, v296, v12, v342 != 0, v12 >= 0);
        if ( v12 >= 0 )
          ObfDereferenceObject(*((PVOID *)v17 + 28));
        return (unsigned int)v12;
      }
    }
    if ( (*((_DWORD *)v17 + 6) & 0x10) == 0 && *((_QWORD *)v17 + 37) << v17[488] >= 0xC0000000uLL )
      IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)(v17 + 10496), (__int64)v17, dword_140099CE4);
    *((_QWORD *)v17 + 588) = L"$STANDARD_INFORMATION";
    *((_DWORD *)v17 + 1178) = 17;
    v267 = 0x1BA00460797LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 6, (__int64)v17, 0, v52, 128, 1);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v17 + 6) + 280LL));
    v58 = (unsigned int)v295;
    Lsn.QuadPart = (unsigned int)v295;
    v267 = 0x1BB004607B2LL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             *((_QWORD *)v17 + 6) + 400LL,
                             0LL,
                             *((_QWORD *)v17 + 51),
                             (unsigned int)v295,
                             0,
                             1u) )
    {
      v267 = 0x1BC004607BBLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4607BCu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 4589500LL);
    }
    v267 = 0x1BD004607C3LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 7, (__int64)v17, 1, v52, 128, 1);
    CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*((_QWORD *)v17 + 7) + 280LL), 1u, 1u);
    v267 = 0x1BE004607CFLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 7) + 400LL, 0LL, *((_QWORD *)v17 + 52), v58, 0, 1u) )
    {
      v267 = 0x1BF004607D8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4607D9u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 4589529LL);
    }
    v267 = 0x1C100460801LL;
    v59 = v17 + 192;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 24, (__int64)v17, 3, *((_QWORD *)v17 + 37) << v17[488], 128, 0);
    v267 = 0x1C20046080BLL;
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(*((_QWORD *)v17 + 24) + 400LL, 0LL, 0LL, *((_QWORD *)v17 + 37), 0, 1u) )
    {
      v267 = 0x1C300460814LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460815u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 4589589LL);
    }
    v60 = *(_QWORD *)(*(_QWORD *)v59 + 184LL);
    if ( !*(_QWORD *)(v60 + 320) )
      TxfSetupTxfRmcbForFcb(v60, &RootIndexFileReference, 0LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v59 + 184LL) + 4LL) |= 8u;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v59 + 184LL) + 190LL) = 1;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)v59 + 184LL) + 188LL) = 1;
    v267 = 0x1C40046082FLL;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    LODWORD(v285) = 0;
    v66 = 0;
    v67 = 0;
    v68 = 0;
    while ( v62 < 4 )
    {
      v286 = 0;
      v305[0] = 0;
      v299 = (const wchar_t *)v61;
      if ( v63 )
      {
        HIWORD(v299) = v61;
      }
      else
      {
        HIWORD(v299) = 1;
        v64 = v65;
        LODWORD(v285) = v66;
        v67 = v68;
      }
      v69 = 2 * v64;
      NtfsReadMftRecord(a1, (__int64)v17, (int *)&v299, 0LL, 0LL, 2, &Bcb[v69], (__int64 *)&VirtualAddress);
      NtfsMapStream(
        a1,
        *((_QWORD *)v17 + 7),
        (LARGE_INTEGER)(unsigned int)((_DWORD)v285 * *((_DWORD *)v17 + 90)),
        *((_DWORD *)v17 + 90),
        &Bcb[(unsigned int)(v69 + 1)],
        &Src);
      v70 = NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&v299, 0LL, 0, v305);
      v286 = v70;
      if ( v70 && !v67 )
      {
        memset(v343, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL),
                (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL) + 8LL),
                32,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v343) )
        {
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL),
                 (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL) + 8LL),
                 48,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v343) )
          {
            v71 = *(unsigned __int16 *)(*(_QWORD *)v343 + 20LL);
            if ( *(_BYTE *)(v71 + *(_QWORD *)v343 + 64) != 3
              || memcmp((const void *)(*(_QWORD *)v343 + 66LL + v71), L"$MFT", 6uLL) )
            {
              v70 = 0;
              v286 = 0;
            }
          }
        }
        NtfsCleanupAttributeContext(a1, v343);
      }
      if ( !v70 )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&v299, 0LL, 0, v305)
          || (*((_DWORD *)v17 + 1) & 0x2000000) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4589735, 0, &v299, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6004608A7LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x4608A7u);
          NtfsRaiseStatusInternal(a1, 3221225522LL, (__int64 *)&v299, 0LL, 4589735LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        NtfsPinMappedData(
          a1,
          *((_QWORD *)v17 + 6),
          (LARGE_INTEGER)(*((_DWORD *)v17 + 90) * v61),
          *((_DWORD *)v17 + 90),
          &Bcb[2 * v61]);
        memmove(VirtualAddress, Src, *((unsigned int *)v17 + 90));
        CcSetDirtyPinnedData(Bcb[2 * v61], &Lsn);
      }
      v62 = ++v61;
      v63 = v61;
      v64 = v61;
      v65 = v61;
      LODWORD(v285) = v61;
      v66 = v61;
      v67 = v61;
      v68 = v61;
    }
    v72 = (char *)VirtualAddress + *((unsigned __int16 *)VirtualAddress + 10);
    v341 = v72;
    v267 = 0x1C5004608B2LL;
    while ( 1 )
    {
      v72 += *((unsigned int *)v72 + 1);
      v341 = v72;
      if ( *(_DWORD *)v72 == 112 )
        break;
      if ( *(_DWORD *)v72 == -1 )
      {
        v267 = 0x1C70046092DLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 0x46092Eu);
        NtfsRaiseStatusInternal(a1, 3221225490LL, 0LL, 0LL, 4589870LL);
      }
    }
    v73 = *((unsigned __int16 *)v72 + 10);
    LOWORD(v305[0]) = *(_WORD *)&v72[v73 + 10];
    v265[0] = v305[0];
    v74 = v72[v73 + 8];
    v17[778] = v74;
    v17[779] = v72[v73 + 9];
    v276 = v74;
    if ( (unsigned __int8)(v74 - 1) > 2u )
    {
      v267 = 0x1C6004608D0LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000012, 0x4608D1u);
      NtfsRaiseStatusInternal(a1, 3221225490LL, 0LL, 0LL, 4589777LL);
    }
    v273 = (unsigned __int8)v74 > 1u;
    if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
      *((_DWORD *)v314 + 12) |= 0x10000000u;
    if ( _bittest16((const signed __int16 *)&v72[v73 + 10], 0xAu) || (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)v17 + 6, 0x100000u);
      if ( (*((_DWORD *)v17 + 6) & 0x40000) != 0 )
        *((_DWORD *)v314 + 12) &= ~0x40000u;
    }
    v356[2] = KeQueryUnbiasedInterruptTime();
    NtfsInitializeRestartTable(40, 8, 0, 0, (PERESOURCE)v17 + 8);
    LOBYTE(v75) = 1;
    NtfsInitializeRestartTable(40, 5, 0, v75, (PERESOURCE)(v17 + 1064));
    NtfsUpdateOatVersion(v17, 1LL);
    *((_DWORD *)v17 + 204) = NtfsCalcMaxDirtyPagesInDirtyPageTable((__int64)v17);
    v267 = 0x1CA00460982LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 8, (__int64)v17, 2, 0LL, 128, 1);
    *((_QWORD *)v17 + 27) = *(_QWORD *)(*((_QWORD *)v17 + 8) + 280LL);
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v300 + 8) + 280LL));
    v267 = 0x1CB004609A3LL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 8), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    LODWORD(v285) = 0;
    v76 = 0;
    v77 = 0;
    v78 = 0;
    v79 = 0;
    v80 = 0;
    while ( v76 < 8 )
    {
      v81 = v80;
      v82 = Bcb[v77];
      if ( v82 )
      {
        CcUnpinData(v82);
        Bcb[v81] = 0LL;
        v78 = v79;
      }
      v76 = v78 + 1;
      LODWORD(v285) = v76;
      v77 = ++v78;
      v79 = v76;
      v80 = v76;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsPurgeCacheSection(a1, *((_QWORD *)v17 + 6), 0LL, 0, 0);
    v356[3] = KeQueryUnbiasedInterruptTime();
    SetFlagInterlocked((unsigned int *)v17 + 1, 0x10u);
    v307 = *(_DWORD *)(a1 + 12) & 0x800000;
    if ( v307 )
    {
      SetFlagInterlocked((unsigned int *)v17 + 1, 0x20000000u);
      v83 = *((unsigned int *)v290[0] + 114);
      if ( _bittest((const signed __int32 *)(*(_QWORD *)(*((_QWORD *)v17 + 31) + 16LL) + 48LL), 8u) )
        NtfsForceFullChkdsk(a1, 2, 4590063, v83);
      else
        NtfsForceProactiveScan(a1, 2LL, 0x1B0004609F6LL, v83);
    }
    v267 = 0x1CC004609FDLL;
    v274 = 0;
    v277 = 0;
    NtfsStartLogFile(a1, *((_QWORD *)v17 + 8), v17, a1 + 456);
    v84 = *(_DWORD *)(a1 + 456);
    if ( v84 == 11 || v84 == 12 )
      SetFlagInterlocked((unsigned int *)v17 + 6, 0x20u);
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v17 + 6) + 280LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v17 + 8) + 280LL));
    CcSetLogHandleForFileEx(
      *(_QWORD *)(*((_QWORD *)v17 + 7) + 280LL),
      *((_QWORD *)v17 + 29),
      LfsFlushToLsn,
      NtfsQueryLogFileUsage,
      *(_QWORD *)(*((_QWORD *)v17 + 8) + 280LL));
    CcSetLoggedDataThreshold(*((_QWORD *)v17 + 29), *((unsigned int *)v17 + 204));
    v275 = 1;
    v267 = 0x1CD00460A22LL;
    Feature_TelemetryForNTFSLogFailure__private_IsEnabledPreCheck();
    v17[10448] = (unsigned int)Feature_TelemetryForNTFSLogReplay__private_IsEnabledDeviceUsageNoInline() != 0;
    if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
    {
      restarted = NtfsRestartVolume(a1);
      if ( restarted )
        SetFlagInterlocked((unsigned int *)v17 + 6, 0x40u);
    }
    v86 = v295;
    if ( !v307 && (*(_DWORD *)(a1 + 12) & 0x800000) != 0 )
    {
      v267 = 0x1CF00460A73LL;
      *(_DWORD *)(a1 + 24) = -1073741608;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 4590197LL);
    }
    if ( v277 )
    {
      FileOffset.QuadPart = 0LL;
      LOBYTE(v85) = 1;
      NtfsSetAndGetVolumeTimes(a1, v17, v85);
      *(_DWORD *)(a1 + 24) = 0;
      FileOffset.QuadPart = 3LL << *((_DWORD *)v17 + 123);
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL),
        &FileOffset,
        *((_DWORD *)v17 + 90),
        0LL);
    }
    v356[4] = KeQueryUnbiasedInterruptTime();
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 7) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    Status = IoStatus.Status;
    if ( IoStatus.Status >= 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
      Status = IoStatus.Status;
    }
    NtfsCleanupTransaction(a1, Status, 1);
    ClearFlagInterlocked((unsigned int *)v17 + 1, 16);
    v88 = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    v89 = *((_QWORD *)v17 + 6);
    if ( (*(_DWORD *)(v89 + 200) & 0x20000) != 0 && *(_QWORD *)(v89 + 24) > v88 && *(_QWORD *)(v89 + 464) > v88 )
      *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v88;
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 24LL) = v88;
    v90 = *((_QWORD *)v17 + 6);
    if ( (*(_DWORD *)(v90 + 200) & 0x20000) == 0 )
      goto LABEL_185;
    v91 = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    if ( *(_QWORD *)(v90 + 32) >= v91 )
      goto LABEL_185;
    if ( v91 >= *(_QWORD *)(v90 + 464) )
      v91 = *(_QWORD *)(v90 + 464);
    if ( v91 <= *(_QWORD *)(v90 + 40) )
      goto LABEL_185;
    v92 = *((_QWORD *)v17 + 6);
    v93 = *(_DWORD *)(v92 + 200);
    if ( (v93 & 0x20000) != 0 )
    {
      v94 = *(_QWORD *)(v92 + 464);
      if ( v94 < v91 )
      {
LABEL_183:
        *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v91;
        goto LABEL_184;
      }
      if ( *(_QWORD *)(v92 + 40) > v91 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v92 + 288) + 16LL) && v91 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v95 = (v91 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v95 < v94 )
            *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v95;
          goto LABEL_184;
        }
        goto LABEL_183;
      }
    }
LABEL_184:
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 40LL) = v91;
LABEL_185:
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 32LL) = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    v96 = *((_QWORD *)v17 + 6);
    v97 = *(_DWORD *)(v96 + 200);
    if ( (v97 & 0x20000) == 0 )
      goto LABEL_194;
    v98 = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    v99 = *(_QWORD *)(v96 + 464);
    if ( v99 < v98 )
      goto LABEL_192;
    if ( *(_QWORD *)(v96 + 40) <= v98 )
      goto LABEL_194;
    if ( !*(_QWORD *)(*(_QWORD *)(v96 + 288) + 16LL) || v98 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_192:
      v100 = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    }
    else
    {
      if ( (__int64)((v98 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v99 )
        goto LABEL_194;
      v100 = (((unsigned __int64)v86 << *((_DWORD *)v17 + 122)) + 4095) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 464LL) = v100;
LABEL_194:
    *(_QWORD *)(*((_QWORD *)v17 + 6) + 40LL) = (unsigned __int64)v86 << *((_DWORD *)v17 + 122);
    v267 = 0x1D200460AD7LL;
    v101 = 0;
    LODWORD(v285) = 0;
    v102 = 0;
    v103 = 0;
    v104 = 0;
    v105 = 0;
    v106 = 0;
    v107 = 0;
    while ( v102 < 4 )
    {
      LODWORD(v295) = 0;
      UnbiasedInterruptTime = v101;
      if ( v103 )
      {
        HIWORD(UnbiasedInterruptTime) = v101;
      }
      else
      {
        HIWORD(UnbiasedInterruptTime) = 1;
        v104 = v105;
        v106 = v107;
      }
      LODWORD(v292) = 2 * v104;
      v108 = v106;
      v109 = 2 * v104;
      FileOffset.QuadPart = (LONGLONG)&Bcb[v109];
      NtfsPinStream(
        a1,
        *((_QWORD *)v17 + 6),
        (LARGE_INTEGER)((unsigned __int64)v106 << *((_DWORD *)v17 + 123)),
        *((_DWORD *)v17 + 90),
        (PVOID *)FileOffset.QuadPart,
        &VirtualAddress);
      v110 = IoAllocateMdl(VirtualAddress, *((_DWORD *)v17 + 90), 0, 0, 0LL);
      MemoryDescriptorList[v109] = v110;
      if ( !v110 )
      {
        v267 = 0x1D300460AF8LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460AF9u);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 4590329LL);
      }
      MmProbeAndLockPages(v110, 0, IoReadAccess);
      v111 = (unsigned int)(v292 + 1);
      NtfsPinStream(
        a1,
        *((_QWORD *)v17 + 7),
        (LARGE_INTEGER)(v108 << *((_DWORD *)v17 + 123)),
        *((_DWORD *)v17 + 90),
        &Bcb[v111],
        &Src);
      v112 = IoAllocateMdl(Src, *((_DWORD *)v17 + 90), 0, 0, 0LL);
      MemoryDescriptorList[v111] = v112;
      if ( !v112 )
      {
        v267 = 0x1D400460B11LL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x460B12u);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 4590354LL);
      }
      MmProbeAndLockPages(v112, 0, IoReadAccess);
      if ( !NtfsCheckFileRecord(a1, (__int64)VirtualAddress, (__int64)&UnbiasedInterruptTime, 0LL, 0, &v295) )
      {
        if ( VirtualAddress == Src
          || !NtfsCheckFileRecord(a1, (__int64)Src, (__int64)&UnbiasedInterruptTime, 0LL, 0, &v295) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4590399, 0, &UnbiasedInterruptTime, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800460B3FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460B3Fu);
          NtfsRaiseStatusInternal(a1, 3221225522LL, &UnbiasedInterruptTime, 0LL, 4590399LL);
        }
        Lsn.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
        memmove(VirtualAddress, Src, *((unsigned int *)v17 + 90));
        CcSetDirtyPinnedData(*(PVOID *)FileOffset.QuadPart, &Lsn);
      }
      LODWORD(v285) = ++v101;
      v102 = v101;
      v103 = v101;
      v104 = v101;
      v105 = v101;
      v106 = v101;
      v107 = v101;
    }
    v267 = 0x1D500460B4FLL;
    NtfsUnloadNtfsMcbRange(*((_QWORD *)v17 + 6) + 400LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    NtfsUnloadNtfsMcbRange(*((_QWORD *)v17 + 7) + 400LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 6) + 200LL), 512);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 7) + 200LL), 512);
    v267 = 0x1D600460B64LL;
    v113 = 0LL;
    while ( 1 )
    {
      NextChildScb = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(
                                                *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL),
                                                (__int64)v113,
                                                1);
      v113 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( NextChildScb[10].ValidDataLength.LowPart == 32 )
      {
        NtfsUnloadNtfsMcbRange((__int64)&NextChildScb[16].ValidDataLength, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        ClearFlagInterlocked((unsigned int *)&v113[8].FileSize, 544);
        NtfsUpdateScbFromAttribute(a1, (__int64)v113, 0LL);
        QuadPart = (_FILE_OBJECT *)v113[11].ValidDataLength.QuadPart;
        if ( QuadPart )
          NtfsSetCcFileSizes(QuadPart, (__int64)v113, v113 + 1);
        break;
      }
    }
    v267 = 0x1D700460B8ELL;
    v116 = *((_DWORD *)v300 + 124);
    v117 = 15LL << v116;
    if ( *((_DWORD *)v17 + 99) )
      v117 = 15LL >> v116;
    NtfsPreloadAllocationInternal((__int64)v290[0], *((_QWORD *)v300 + 6), 0, 0LL, v117, 0LL);
    v290[0] = 0LL;
    v311 = 0LL;
    v292 = 0x1000000000000LL;
    if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, *((_QWORD *)v17 + 6), 0, 0LL, v290, &v311, 0LL, 0LL) )
    {
      v6 = 0x1D900460BC4LL;
      v267 = 0x1D900460BC4LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BC5u);
      v118 = 0x16B00460BCALL;
      goto LABEL_218;
    }
    if ( *((const wchar_t **)v17 + 51) != v290[0] )
    {
      v6 = 0x1D800460BB8LL;
      v267 = 0x1D800460BB8LL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x460BB9u);
      v118 = 0x16A00460BBELL;
LABEL_218:
      v12 = -1073741774;
      v274 = -1073741774;
      NtfsPostVcbIsCorrupt(a1, 0xC0000032, &v292, 0LL, v118);
      goto LABEL_452;
    }
    v267 = 0x1DA00460BCFLL;
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 7), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v267 = 0x1DB00460BDALL;
    NtfsUpdateScbFromAttribute(a1, *((_QWORD *)v17 + 6), 0LL);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 6) + 200LL), 0x80000);
    *(_WORD *)(*((_QWORD *)v17 + 6) + 460LL) &= 0xFF00u;
    v119 = *((_QWORD *)v17 + 6);
    if ( *(__int16 *)(v119 + 460) >= 0 )
    {
      *(_DWORD *)(v119 + 452) = 0;
      *(_BYTE *)(*((_QWORD *)v17 + 6) + 462LL) = 0;
    }
    v267 = 0x1DC00460BE7LL;
    NtfsUpdateScbFromAttribute(a1, *((_QWORD *)v17 + 7), 0LL);
    ClearFlagInterlocked((unsigned int *)(*((_QWORD *)v17 + 7) + 200LL), 0x80000);
    *(_WORD *)(*((_QWORD *)v17 + 7) + 460LL) &= 0xFF00u;
    v120 = *((_QWORD *)v17 + 7);
    if ( *(__int16 *)(v120 + 460) >= 0 )
    {
      *(_DWORD *)(v120 + 452) = 0;
      *(_BYTE *)(*((_QWORD *)v17 + 7) + 462LL) = 0;
    }
    v121 = 0;
    v122 = 0;
    LODWORD(v285) = 0;
    v123 = 0;
    v124 = 0;
    while ( v121 < 8 )
    {
      v125 = Bcb[v122];
      v126 = v124;
      if ( v125 )
      {
        CcUnpinData(v125);
        Bcb[v126] = 0LL;
        LODWORD(v285) = v123;
      }
      v127 = MemoryDescriptorList[v126];
      MmUnlockPages(v127);
      IoFreeMdl(v127);
      MemoryDescriptorList[v126] = 0LL;
      v121 = (_DWORD)v285 + 1;
      v122 = v121;
      LODWORD(v285) = (_DWORD)v285 + 1;
      v123 = v121;
      v124 = v121;
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 288LL) + 16LL), 0LL, 0, &IoStatus);
    v267 = 0x1DD00460C15LL;
    ++*(_DWORD *)(*((_QWORD *)v17 + 6) + 212LL);
    NtfsPurgeFileRecordCache(a1);
    NtfsDeleteInternalAttributeStream(a1, *((_QWORD *)v17 + 6), 1, 0);
    NtfsCreateInternalAttributeStream(a1, *((_QWORD *)v17 + 6), 0, 0, (__int64)&NtfsSystemFiles, 0LL);
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*((_QWORD *)v17 + 6) + 280LL),
      *((_QWORD *)v17 + 6),
      (struct _CC_FILE_SIZES *)(*((_QWORD *)v17 + 6) + 24LL));
    v128 = v300;
    CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*((_QWORD *)v300 + 6) + 280LL));
    --*(_DWORD *)(*((_QWORD *)v17 + 6) + 212LL);
    SetFlagInterlocked((unsigned int *)v17 + 1, 0x100u);
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 6), 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    ClearFlagInterlocked((unsigned int *)v17 + 1, 256);
    v129 = NtfsCloseAttributesFromRestart(a1, (__int64)v17, 0);
    v274 = v129;
    v275 = 0;
    if ( (v129 & 0x80000000) != 0 )
    {
      v267 = 0x1DE00460C55LL;
      if ( NtfsStatusDebugFlags
        && v129 < 0xFFFFFFED
        && v129 != -1073741802
        && v129 + 2147483643 > 1
        && v129 != -1073741807
        && v129 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v129, 0x460C56u);
      }
      NtfsRaiseStatusInternal(a1, v129, 0LL, 0LL, 4590678LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
    *((_QWORD *)v17 + 178) = 0LL;
    KeSetEvent((PRKEVENT)(v17 + 632), 0, 0);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 576));
    v267 = 0x1DF00460C67LL;
    *(_DWORD *)(a1 + 392) = 11;
    NtfsCheckpointVolume((unsigned int *)a1, (__int64)v17, 0, restarted, restarted, 0, *((_QWORD *)v17 + 103));
    v267 = 0x1E000460C78LL;
    NtfsPerformPrefetch(*(_FILE_OBJECT **)(*((_QWORD *)v17 + 6) + 280LL), 0LL, 32 * *((_DWORD *)v17 + 90));
    v356[5] = KeQueryUnbiasedInterruptTime();
    v267 = 0x1E100460C84LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 16, (__int64)v17, 10, 0LL, 128, 0);
    NtfsIncrementCloseCounts(a1, *((_QWORD *)v17 + 16), 1, 0);
    v267 = 0x1E200460C94LL;
    v130 = *((_QWORD *)v17 + 16);
    if ( *(_DWORD *)(v130 + 36) || (v131 = *(_DWORD *)(v130 + 32), (v131 & 1) != 0) || v131 - 512 > 0x1FE00 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        4590755,
        0,
        (_DWORD *)(*(_QWORD *)(v130 + 184) + 8LL),
        *(_QWORD *)(v130 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600460CA3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460CA3u);
      NtfsRaiseStatusInternal(
        a1,
        3221225522LL,
        (__int64 *)(*(_QWORD *)(v130 + 184) + 8LL),
        *(_QWORD *)(v130 + 184),
        4590755LL);
    }
    v132 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v131, 0x6F4D744Eu);
    *((_QWORD *)v17 + 98) = v132;
    *((_DWORD *)v17 + 195) = *(_DWORD *)(v130 + 32) >> 1;
    LOBYTE(v133) = 1;
    CcCopyReadEx(
      *(_QWORD *)(v130 + 280),
      &NtfsLarge0,
      *(unsigned int *)(v130 + 32),
      v133,
      v132,
      &IoStatus,
      *(_QWORD *)(v296 + 152));
    if ( IoStatus.Status < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        4590776,
        0,
        (_DWORD *)(*(_QWORD *)(v130 + 184) + 8LL),
        *(_QWORD *)(v130 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700460CB8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x460CB8u);
      NtfsRaiseStatusInternal(
        a1,
        3221225522LL,
        (__int64 *)(*(_QWORD *)(v130 + 184) + 8LL),
        *(_QWORD *)(v130 + 184),
        4590776LL);
    }
    *((_QWORD *)v17 + 99) = RtlCrc64(*((const void **)v17 + 98), *(unsigned int *)(v130 + 32), 0LL);
    if ( Source1 )
    {
      if ( dword_1400998C0 == *((_DWORD *)v128 + 195) )
      {
        v134 = *(unsigned int *)(v130 + 32);
        if ( RtlCompareMemory(Source1, *((const void **)v17 + 98), (unsigned int)v134) == v134 )
        {
          ExFreePoolWithTag(*((PVOID *)v17 + 98), 0);
          *((_QWORD *)v17 + 98) = Source1;
        }
      }
    }
    else
    {
      Source1 = (void *)*((_QWORD *)v17 + 98);
      dword_1400998C0 = *((_DWORD *)v128 + 195);
      qword_1400998D0 = *((_QWORD *)v17 + 99);
    }
    v356[6] = KeQueryUnbiasedInterruptTime();
    v267 = 0x1E300460CE1LL;
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 9, (__int64)v17, 6, 0LL, 128, 1);
    *((_QWORD *)v17 + 197) = *((_QWORD *)v17 + 9);
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 11, (__int64)v17, 8, 0LL, 128, 1);
    NtfsOpenSystemFile(a1, (__int64 *)v17 + 26, (__int64)v17, 0, 0LL, 176, 1);
    v267 = 0x1E600460D0DLL;
    SetFlagInterlocked((unsigned int *)v17 + 1, 0x100u);
    NtfsPreloadAllocationInternal(a1, *((_QWORD *)v17 + 26), 1u, 0LL, 0x7FFFFFFFFFFFFFFFLL, &v322);
    ClearFlagInterlocked((unsigned int *)v17 + 1, 256);
    v135 = (__int64)((*(_QWORD *)(*((_QWORD *)v17 + 6) + 32LL) / (__int64)*((unsigned int *)v17 + 90) + 63) & 0xFFFFFFFFFFFFFFC0uLL)
         / 8;
    v136.QuadPart = v135;
    FileOffset.QuadPart = v135;
    if ( (v322 + 1) << v17[488] != *(_QWORD *)(*((_QWORD *)v17 + 26) + 24LL)
      || v135 > *(_QWORD *)(*((_QWORD *)v17 + 26) + 32LL) )
    {
      NtfsRepairGetVolumeId(a1, (__int64)v17, 1, (__int64)&UnicodeString, v266);
      if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
      {
        v137 = (const wchar_t *)&word_140066E08;
        if ( *((_QWORD *)v17 + 842) )
          v137 = (const wchar_t *)*((_QWORD *)v17 + 842);
        v311 = v137;
        v138 = (*((_DWORD *)v17 + 7) >> 2) & 1;
        v139 = *((_DWORD *)v17 + 1665);
        if ( (unsigned int)(v139 - 1) > 0x13 )
          v139 = 0;
        LODWORD(v292) = v139;
        v140 = (const wchar_t *)&word_140066E08;
        if ( *((_QWORD *)v17 + 840) )
          v140 = (const wchar_t *)*((_QWORD *)v17 + 840);
        v290[0] = v140;
        v141 = (const wchar_t *)&word_140066E08;
        if ( *((_QWORD *)v17 + 838) )
          v141 = (const wchar_t *)*((_QWORD *)v17 + 838);
        UnbiasedInterruptTime = (signed __int64)v141;
        v142 = (const wchar_t *)&word_140066E08;
        if ( *((_QWORD *)v17 + 836) )
          v142 = (const wchar_t *)*((_QWORD *)v17 + 836);
        v299 = v142;
        v143 = &word_140066E08;
        if ( *((_QWORD *)v17 + 834) )
          v143 = (const WCHAR *)*((_QWORD *)v17 + 834);
        v295 = (__int64)v143;
        v144 = (const wchar_t *)&word_140066E08;
        if ( *((_QWORD *)v17 + 983) )
          v144 = (const wchar_t *)*((_QWORD *)v17 + 983);
        v285 = v144;
        if ( (*((_DWORD *)v17 + 1) & 0xC00) != 0x800
          && (v145 = *((_QWORD *)v17 + 31)) != 0
          && (v146 = *(_QWORD *)(v145 + 16)) != 0 )
        {
          v147 = (*(_DWORD *)(v146 + 48) >> 8) & 1;
        }
        else
        {
          LOBYTE(v147) = 0;
        }
        LOBYTE(v264) = 2;
        McTemplateK0jmztzzzzzqjqtziiiidiiiiiutduui_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_BAD_MFT_BITMAP_SIZE,
          *(const GUID **)&v344[0],
          (__int64)(v17 + 7824),
          (__int64)(v17 + 8528),
          (const wchar_t *)UnicodeString.Buffer,
          v147,
          v285,
          (const wchar_t *)v295,
          v299,
          (const wchar_t *)UnbiasedInterruptTime,
          v290[0],
          v292,
          (__int64)(v17 + 7808),
          *((_DWORD *)v17 + 1698),
          v138,
          v311,
          *(_QWORD *)(*((_QWORD *)v17 + 6) + 24LL),
          *(_QWORD *)(*((_QWORD *)v17 + 6) + 32LL),
          *(_QWORD *)(*((_QWORD *)v17 + 26) + 24LL),
          *(_QWORD *)(*((_QWORD *)v17 + 26) + 32LL),
          *((_DWORD *)v17 + 90),
          -1,
          -1,
          v322,
          -1,
          -1,
          v264,
          0,
          0,
          *(_BYTE *)(a1 + 32),
          *(_BYTE *)(a1 + 33),
          0x24800460D59LL);
        v128 = v300;
      }
      if ( v266[0] )
      {
        RtlFreeUnicodeString(&UnicodeString);
        v266[0] = 0;
      }
      v136 = FileOffset;
    }
    v148 = *((_QWORD *)v17 + 26);
    v149 = *(_QWORD *)(v148 + 24);
    v150 = (v322 + 1) << v17[488];
    if ( v150 == v149 )
    {
      v163 = v279;
      goto LABEL_299;
    }
    if ( (*(_DWORD *)(v148 + 200) & 0x20000) != 0 && v149 > v150 && *(_QWORD *)(v148 + 464) > v150 )
      *(_QWORD *)(*((_QWORD *)v17 + 26) + 464LL) = v150;
    *(_QWORD *)(*((_QWORD *)v17 + 26) + 24LL) = v150;
    v151 = *(_QWORD *)(v148 + 24);
    if ( *(_QWORD *)(v148 + 32) <= v151 )
    {
LABEL_286:
      if ( *(_QWORD *)(v148 + 40) <= *(_QWORD *)(v148 + 32) )
      {
LABEL_297:
        v163 = 1;
        v279 = 1;
LABEL_299:
        v164 = (LARGE_INTEGER *)*((_QWORD *)v17 + 26);
        v165 = v164[4];
        if ( v136.QuadPart <= v165.QuadPart )
          goto LABEL_317;
        if ( v136.QuadPart > v164[3].QuadPart )
          v136 = v164[3];
        if ( v136.QuadPart <= v165.QuadPart )
          goto LABEL_317;
        if ( (v164[25].LowPart & 0x20000) == 0 )
          goto LABEL_316;
        v166 = v164[58];
        if ( v136.QuadPart < v166.QuadPart )
          v166 = v136;
        if ( v166.QuadPart <= v164[5].QuadPart )
        {
LABEL_316:
          *(LARGE_INTEGER *)(*((_QWORD *)v17 + 26) + 32LL) = v136;
          v163 |= 1u;
          v279 = v163;
LABEL_317:
          if ( v163 )
          {
            v267 = 0x22500460DABLL;
            NtfsAcquireExclusiveScbEx(a1, *((_QWORD *)v17 + 26), 0);
            NtfsWriteFileSizes(a1, *((_QWORD *)v17 + 26), 0LL, 0, 1, 0);
            NtfsCheckpointCurrentTransaction(a1);
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*((_QWORD *)v17 + 26) + 184LL), 0);
          }
          NtfsSetVcbTieringVolumeFlags(a1, (__int64)v17, v265[0]);
          v267 = 0x1E800460DCBLL;
          NtfsInitializeClusterAllocation(a1, (__int64)v17);
          NtfsSetAndGetVolumeTimes(a1, v17, 0LL);
          v267 = 0x1E900460DDDLL;
          memset(v343, 0, 0x58uLL);
          v171 = NtfsLookupInFileRecord(
                   a1,
                   *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL),
                   (_DWORD *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL) + 8LL),
                   176,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v343);
          v172 = *((_QWORD *)v128 + 6);
          if ( !v171 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              4591103,
              0,
              (_DWORD *)(*(_QWORD *)(v172 + 184) + 8LL),
              *(_QWORD *)(v172 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800460DFFLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x460DFFu);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL) + 8LL),
              *(_QWORD *)(*((_QWORD *)v17 + 6) + 184LL),
              4591103LL);
          }
          if ( !*(_QWORD *)(v172 + 280) )
            NtfsCreateInternalAttributeStream(a1, v172, 1, 0, 0LL, 0LL);
          v173 = 256;
          if ( *((_DWORD *)v17 + 90) << 8 < *((_DWORD *)v17 + 89) )
            v173 = *((_DWORD *)v17 + 99);
          NtfsInitializeRecordAllocation(
            a1,
            *((_QWORD *)v17 + 6),
            (__int64 *)v343,
            *((_DWORD *)v17 + 90),
            v173,
            v173,
            *((_QWORD *)v17 + 6) + 592LL);
          NtfsCleanupAttributeContext(a1, v343);
          v267 = 0x1EA00460E26LL;
          NtfsGetVolumeInformation(a1, v17, *(_QWORD *)&v305[1], v265);
          v174 = *((_DWORD *)v17 + 90) >> 3;
          *((_DWORD *)v17 + 125) = v174;
          if ( v174 > 0x140 )
          {
            *((_DWORD *)v17 + 125) = 320;
            v174 = 320;
          }
          *((_DWORD *)v17 + 126) = v174 - 32;
          v267 = 0x1EB00460E3CLL;
          NtfsScanMftBitmap(a1, v17);
          v175 = v17[778];
          if ( v175 == 1 )
          {
            v176 = v269;
            if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
              v176 = 1;
            v269 = v176;
          }
          if ( v175 == 3 )
          {
            v177 = v269;
            if ( (v265[0] & 4) != 0 )
              v177 = 1;
            v269 = v177;
          }
          if ( v269 && (*((_DWORD *)v17 + 1) & 0x2000000) != 0 )
          {
            v6 = 0x1EC00460E61LL;
            v267 = 0x1EC00460E61LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x460E62u);
            v12 = -1073741662;
            goto LABEL_451;
          }
          v356[7] = KeQueryUnbiasedInterruptTime();
          if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
          {
            v267 = 0x22400460EB4LL;
            NtfsGrowMftsAttributeListAllocation(a1);
          }
          if ( (unsigned __int8)v276 <= 1u && !v269 || SkipNtOfs )
          {
            if ( !*((_QWORD *)v17 + 4) )
              NtfsOpenRootDirectory(a1);
            NtfsCleanupTransaction(a1, 0, 0);
          }
          else
          {
            v267 = 0x1FB00460EDELL;
            v178 = v273;
            NtfsUpgradeAttributeDefTable(a1, (__int64)v17, v273);
            v267 = 0x1ED00460EE6LL;
            NtfsOpenRootDirectory(a1);
            v267 = 0x1EE00460EEELL;
            NtfsInitializeSecurityFile(a1, (__int64)v17);
            v267 = 0x1EF00460EF6LL;
            NtfsInitializeExtendDirectory(a1, (__int64 *)v17);
            v267 = 0x1F000460EFELL;
            NtfsInitializeQuotaFile(a1);
            v267 = 0x1F100460F06LL;
            NtfsInitializeObjectIdFile(a1, (__int64)v17, v178);
            v267 = 0x1F200460F0ELL;
            NtfsInitializeReparseFile(a1, (__int64)v17, v178);
            v267 = 0x1F300460F1DLL;
            NtfsInitializeRepairLog(a1);
            if ( (v265[0] & 0x1000) == 0 && (*((_DWORD *)v17 + 6) & 0x40000) == 0 )
            {
              v267 = 0x1F400460F43LL;
              v308 = NtfsInitializeCorruptLog(a1, v17, 0LL);
              v267 = 0x1F500460F5DLL;
              LOBYTE(v179) = 1;
              v309 = NtfsInitializeCorruptLog(a1, v17, v179);
            }
            v267 = 0x1F600460F78LL;
            NtfsInitializeDeletedDirectory(a1);
            v267 = 0x1F700460F8CLL;
            NtfsInitializeUpcaseInfo(a1);
            if ( (v265[0] & 0x10) != 0 )
            {
              SetFlagInterlocked((unsigned int *)v17 + 1, 0x100000u);
            }
            else
            {
              v267 = 0x1F800460FA4LL;
              NtfsInitializeUsnJournal(a1, (__int64)(v17 + 1896));
              if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 && (v265[0] & 8) != 0 )
              {
                v267 = 0x1F900460FBELL;
                NtfsSetVolumeInformationFlags(a1, (__int64)v17, 8u, 0, 1, v265);
              }
            }
            v267 = 0x22100460FCDLL;
            NtfsInitializeStorageReserve(a1, v17);
            if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
            {
              v267 = 0x1FA00460FD7LL;
              NtfsUpgradeSecurity(a1, (__int64)v17);
            }
            NtfsCleanupTransaction(a1, 0, 0);
            if ( v269 )
            {
              *((_WORD *)v300 + 389) = 259;
              v17[8961] |= 0x40u;
            }
            if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
            {
              v267 = 0x1FC00461004LL;
              updated = NtfsUpdateVolumeInfo(a1, (__int64)v17, v17[778], v17[779]);
            }
            v267 = 0x1FD00461011LL;
            NtfsOpenSystemFile(a1, (__int64 *)v17 + 10, (__int64)v17, 4, 0LL, 128, 0);
            NtfsIncrementCloseCounts(a1, *((_QWORD *)v17 + 10), 1, 0);
            v281 = 1;
            v180 = *(_QWORD *)(*((_QWORD *)v17 + 10) + 184LL);
            if ( (*(_DWORD *)(v180 + 4) & 8) == 0 )
              NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v180, 0LL, 0LL);
            if ( *(int *)(a1 + 24) < 0 && v269 )
              *(_DWORD *)(a1 + 12) |= 0x8000u;
            if ( updated )
            {
              v267 = 0x1FE00461038LL;
              NtfsSetVolumeInformationFlags(a1, (__int64)v17, 4u, 0, 1, v265);
            }
          }
          v356[8] = KeQueryUnbiasedInterruptTime();
          if ( !_bittest((const signed __int32 *)v17 + 1, 0x19u) && (v265[0] & 0x8008) != 0 )
          {
            v267 = 0x1FF0046105CLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v17, 0x8008u, 0, 1, v265);
          }
          if ( !_bittest((const signed __int32 *)v17 + 1, 0x19u) )
          {
            v267 = 0x20000461068LL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v17 + 6800), 1u);
          v268 = 1;
          v181 = v308 == -1073739766 || (v308 == -1073739764 || v308 == -1073739759) && (v265[0] & 1) != 0;
          v273 = v181;
          if ( (unsigned int)(v309 + 1073739766) > 7
            || (v182 = 133, v183 = _bittest(&v182, v309 + 1073739766), v276 = 1, !v183) )
          {
            v276 = 0;
          }
          if ( *((_QWORD *)v17 + 22) && *((_DWORD *)v17 + 1774) )
            *((_DWORD *)v17 + 1727) |= 8u;
          if ( *((_QWORD *)v17 + 23) && *((_DWORD *)v17 + 1792) )
            *((_DWORD *)v17 + 1727) |= 2u;
          if ( (*((_DWORD *)v17 + 1) & 0x2000000) == 0 )
          {
            v267 = 0x20100461094LL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v17, 0, 0, 1, v265);
          }
          if ( (v265[0] & 1) != 0 )
          {
            *((_DWORD *)v17 + 1) |= 8u;
            if ( (v265[0] & 0x300) == 0 && (*((_DWORD *)v17 + 1727) & 2) == 0 && !v181 )
            {
              v265[0] |= 0x200u;
              v17[8960] |= 0x80u;
            }
          }
          else if ( (v265[0] & 0x300) != 0 || (*((_DWORD *)v17 + 1727) & 2) != 0 )
          {
            v265[0] &= 0xFCFFu;
            v288 = 1;
            v17[8961] |= 1u;
          }
          if ( v288 )
          {
            v184 = *((_QWORD *)v17 + 23);
            if ( v184 )
            {
              v267 = 0x202004610ECLL;
              NtfsCorruptLogPurgeRecords(a1, v184, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
              *((_DWORD *)v17 + 1727) &= ~2u;
            }
            v185 = *((_QWORD *)v17 + 22);
            if ( v185 )
            {
              v267 = 0x20300461104LL;
              NtfsCorruptLogPurgeRecords(a1, v185, 0xEu, -805304307, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
              *((_DWORD *)v17 + 1727) &= ~8u;
            }
          }
          v186 = v300;
          v187 = *((_DWORD *)v300 + 1727);
          if ( (v265[0] & 0x100) != 0 )
            v188 = v187 | 1;
          else
            v188 = v187 & 0xFFFFFFFE;
          *((_DWORD *)v300 + 1727) = v188;
          if ( (v265[0] & 0x200) != 0 )
            v189 = v188 | 4;
          else
            v189 = v188 & 0xFFFFFFFB;
          *((_DWORD *)v186 + 1727) = v189;
          if ( v181 || v276 )
          {
            v189 |= 4u;
            *((_DWORD *)v17 + 1727) = v189;
          }
          v190 = v189;
          if ( !*((_QWORD *)v17 + 23) && (v189 & 4) != 0 )
          {
            *((_DWORD *)v17 + 1727) = v189 & 0xFFFFFFFB;
            v190 = v189 & 0xFFFFFFFA | 1;
            *((_DWORD *)v17 + 1727) = v190;
          }
          if ( (v190 & 7) != 0 )
            v191 = v190 | 0x10;
          else
            v191 = v190 & 0xFFFFFFEF;
          *((_DWORD *)v186 + 1727) = v191;
          if ( *((_QWORD *)v17 + 22) )
          {
            *((_QWORD *)v17 + 882) = *((_QWORD *)v17 + 888);
            *((_DWORD *)v17 + 1810) = *((_DWORD *)v17 + 1774);
          }
          *((_DWORD *)v17 + 1726) |= 1u;
          if ( !_bittest((const signed __int32 *)v17 + 1, 0x19u) )
          {
            v267 = 0x2040046116ALL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v17, 0, 0, 1, v265);
            v267 = 0x20500461173LL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (*((_DWORD *)v17 + 1727) & 3) == 0 )
            FsRtlBalanceReads(TargetDevice);
          ExReleaseResourceLite((PERESOURCE)(v17 + 6800));
          v268 = 0;
          if ( !_bittest((const signed __int32 *)v17 + 1, 0x19u) && (v265[0] & 0x40) != 0 )
          {
            v267 = 0x2060046118FLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v17, 0x40u, 0, 1, v265);
            v267 = 0x2070046119DLL;
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (*((_DWORD *)v17 + 1) & 0x100000) != 0 )
          {
            v267 = 0x209004611BBLL;
            NtfsPostSpecial(a1, (_DWORD)v17, (unsigned int)NtfsDeleteUsnSpecial, (_DWORD)v17 + 2144, 13);
          }
          if ( !_bittest((const signed __int32 *)v17 + 1, 0x19u)
            && (unsigned __int8)v17[778] >= 3u
            && (v305[0] & 8) != 0 )
          {
            v267 = 0x20A004611CDLL;
            NtfsSetVolumeInformationFlags(a1, (__int64)v17, 0x20u, 0x20u, 1, v265);
            if ( (*((_DWORD *)v17 + 1126) & 0x70) != 0 )
            {
              v267 = 0x20B004611DCLL;
              NtfsMarkQuotaCorrupt(a1, v17);
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( (v265[0] & 0x20) != 0 )
          {
            v267 = 0x20C004611F0LL;
            NtfsPostSpecial(a1, (_DWORD)v17, (unsigned int)NtfsRepairObjectId, 0, 14);
          }
          v192 = *(struct _MDL **)(*((_QWORD *)v17 + 6) + 280LL);
          Mdl->Next = v192;
          if ( v192 )
            ObfReferenceObject(v192);
          v6 = 0x22200461210LL;
          v267 = 0x22200461210LL;
          NtfsCheckSecurityFragmentation(a1, v17);
          v12 = 0;
          v274 = 0;
          v270 = 0;
          SetFlagInterlocked((unsigned int *)v17 + 1, 0x10000000u);
          NtfsSetVcbCorruptionHandlingFlags(v17);
          v193 = qword_140099530;
          v194 = *(_BYTE *)(qword_140099530 + 76);
          v195 = *((_BYTE *)v314 + 76);
          if ( v195 > v194 )
          {
            v196 = v195 - v194;
            while ( v193 )
            {
              *(_BYTE *)(v193 + 76) += v196;
              v193 = *(_QWORD *)(v193 + 24);
            }
          }
          goto LABEL_452;
        }
        v167 = *((_QWORD *)v17 + 26);
        v168 = *(_DWORD *)(v167 + 200);
        if ( (v168 & 0x20000) != 0 )
        {
          v169 = *(_QWORD *)(v167 + 464);
          if ( v169 < v166.QuadPart )
          {
LABEL_314:
            *(LARGE_INTEGER *)(*((_QWORD *)v17 + 26) + 464LL) = v166;
            goto LABEL_315;
          }
          if ( *(_QWORD *)(v167 + 40) > v166.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v167 + 288) + 16LL) && v166.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v170 = (v166.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v170 < v169 )
                *(_QWORD *)(*((_QWORD *)v17 + 26) + 464LL) = v170;
              goto LABEL_315;
            }
            goto LABEL_314;
          }
        }
LABEL_315:
        *(LARGE_INTEGER *)(*((_QWORD *)v17 + 26) + 40LL) = v166;
        goto LABEL_316;
      }
      v158 = *((_QWORD *)v17 + 26);
      v159 = *(_DWORD *)(v158 + 200);
      if ( (v159 & 0x20000) != 0 )
      {
        v160 = *(_QWORD *)(v148 + 32);
        v161 = *(_QWORD *)(v158 + 464);
        if ( v161 < v160 )
          goto LABEL_294;
        if ( *(_QWORD *)(v158 + 40) <= v160 )
          goto LABEL_296;
        if ( !*(_QWORD *)(*(_QWORD *)(v158 + 288) + 16LL) || v160 == 0x7FFFFFFFFFFFFFFFLL )
        {
LABEL_294:
          v162 = *(_QWORD *)(v148 + 32);
          goto LABEL_295;
        }
        if ( (__int64)((v160 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v161 )
        {
          v162 = (*(_QWORD *)(v148 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_295:
          *(_QWORD *)(*((_QWORD *)v17 + 26) + 464LL) = v162;
        }
      }
LABEL_296:
      *(_QWORD *)(*((_QWORD *)v17 + 26) + 40LL) = *(_QWORD *)(v148 + 32);
      goto LABEL_297;
    }
    v152 = *((_QWORD *)v17 + 26);
    if ( (*(_DWORD *)(v152 + 200) & 0x20000) == 0 || *(_QWORD *)(v152 + 32) >= v151 )
      goto LABEL_285;
    v153 = *(_QWORD *)(v152 + 464);
    if ( v151 < v153 )
      v153 = *(_QWORD *)(v148 + 24);
    if ( v153 <= *(_QWORD *)(v152 + 40) )
    {
LABEL_285:
      *(_QWORD *)(*((_QWORD *)v17 + 26) + 32LL) = *(_QWORD *)(v148 + 24);
      goto LABEL_286;
    }
    v154 = *((_QWORD *)v17 + 26);
    v155 = *(_DWORD *)(v154 + 200);
    if ( (v155 & 0x20000) != 0 )
    {
      v156 = *(_QWORD *)(v154 + 464);
      if ( v156 < v153 )
      {
LABEL_283:
        *(_QWORD *)(*((_QWORD *)v17 + 26) + 464LL) = v153;
        goto LABEL_284;
      }
      if ( *(_QWORD *)(v154 + 40) > v153 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v154 + 288) + 16LL) && v153 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v157 = (v153 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v157 < v156 )
            *(_QWORD *)(*((_QWORD *)v17 + 26) + 464LL) = v157;
          goto LABEL_284;
        }
        goto LABEL_283;
      }
    }
LABEL_284:
    *(_QWORD *)(*((_QWORD *)v17 + 26) + 40LL) = v153;
    goto LABEL_285;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00002EB, 0x4604F5u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00002EB, 0x4604F6u);
  return 3221226219LL;
}
