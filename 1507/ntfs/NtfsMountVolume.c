/*
 * XREFs of NtfsMountVolume @ 0x1C010A078
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0102C3C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0005760 (NtfsIncrementCloseCounts.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     NtfsCalcMaxDirtyPagesInDirtyPageTable @ 0x1C0021A04 (NtfsCalcMaxDirtyPagesInDirtyPageTable.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeMftViewCounts @ 0x1C0025370 (NtfsInitializeMftViewCounts.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCatchCorruptionExceptionFilter @ 0x1C0037FBC (NtfsCatchCorruptionExceptionFilter.c)
 *     Template_phzr1jhzr4hzr6 @ 0x1C00387D0 (Template_phzr1jhzr4hzr6.c)
 *     Template_qjhzr2 @ 0x1C0038914 (Template_qjhzr2.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C1DBC (TxfSetupTxfRmcbForFcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsInitializeRestartTable @ 0x1C00DC250 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeMftRecord @ 0x1C00FD354 (NtfsInitializeMftRecord.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01069D8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsGetVolumeInformation @ 0x1C0106B88 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeQuotaFile @ 0x1C0106D3C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0106DC8 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C0106E5C (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurityFile @ 0x1C0106EF0 (NtfsInitializeSecurityFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C0108054 (NtfsInitializeUsnJournal.c)
 *     NtfsUpgradeSecurity @ 0x1C01081B4 (NtfsUpgradeSecurity.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01084AC (NtfsUpdateVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0108750 (NtfsCheckSecurityFragmentation.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x1C01088BC (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsTelemetryMount @ 0x1C0108990 (NtfsTelemetryMount.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C0109108 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0109138 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C0109624 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsRepairGetVolumeId @ 0x1C0109820 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeName @ 0x1C01098D0 (NtfsFillVcbVolumeName.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01099D8 (NtfsFillVcbVolumeGuid.c)
 *     EfsNotifyVolumeMount @ 0x1C0109A84 (EfsNotifyVolumeMount.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C010D9D8 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsInitializeCorruptLog @ 0x1C010DAD8 (NtfsInitializeCorruptLog.c)
 *     NtfsRestartVolume @ 0x1C011ECF8 (NtfsRestartVolume.c)
 *     NtfsStartLogFile @ 0x1C011EF24 (NtfsStartLogFile.c)
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01296C4 (NtfsSynchronizeBootSectors.c)
 *     NtfsReadBootSector @ 0x1C0129884 (NtfsReadBootSector.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsOpenRootDirectory @ 0x1C012A9C8 (NtfsOpenRootDirectory.c)
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 *     NtfsIsBootSectorNtfs @ 0x1C012C10C (NtfsIsBootSectorNtfs.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     NtfsComputeTrimLimitsForVolume @ 0x1C012E388 (NtfsComputeTrimLimitsForVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C012E404 (NtfsUpdateOatVersion.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0167138 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsForceProactiveScan @ 0x1C016E07C (NtfsForceProactiveScan.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C016F404 (NtfsProcessAttachedCorruptions.c)
 *     NtfsTriggerSpotVerify @ 0x1C01708F4 (NtfsTriggerSpotVerify.c)
 *     NtfsUpdateAttributeTable @ 0x1C018A624 (NtfsUpdateAttributeTable.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0192F30 (NtfsMarkQuotaCorrupt.c)
 *     NtfsShutdownVolume @ 0x1C01A7A6C (NtfsShutdownVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsMountVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbp
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  NTSTATUS NameString; // r12d
  __int64 v14; // rdi
  char *PoolWithTag; // r13
  int BootSector; // ebx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int16 v20; // ax
  int v21; // eax
  unsigned int j; // eax
  int v23; // eax
  unsigned int v24; // eax
  char v25; // al
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  unsigned int k; // eax
  char v29; // al
  __int64 v30; // rax
  __int64 v31; // r8
  signed __int64 v32; // rdx
  unsigned __int16 *v33; // rbx
  PVOID v34; // rax
  unsigned int v35; // edx
  unsigned int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // r12
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rcx
  unsigned int v45; // r12d
  __int64 v46; // rbx
  char v47; // bl
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int16 v51; // ax
  char v52; // al
  __int64 v53; // rdx
  void *v54; // rcx
  unsigned int m; // ebx
  void *v56; // rcx
  __int64 v57; // rcx
  int v58; // ecx
  bool v59; // zf
  int v60; // eax
  char restarted; // al
  int v62; // ebx
  signed int v63; // edx
  unsigned int v64; // r12d
  __int64 v65; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v67; // rax
  int v68; // r9d
  __int64 v69; // rbx
  _QWORD *NextChildScb; // rax
  __int64 v71; // rbx
  __int64 v72; // r9
  int v73; // r9d
  int v74; // r9d
  __int64 v75; // rcx
  __int64 v76; // rcx
  unsigned int v77; // edi
  void *v78; // rcx
  struct _MDL *v79; // rbx
  __int64 v80; // rcx
  int v81; // eax
  int v82; // r8d
  int v83; // r9d
  __int64 v84; // rbx
  unsigned int v85; // ecx
  __int64 v86; // r9
  int v87; // r9d
  unsigned __int16 v88; // ax
  char v89; // al
  int v90; // r9d
  __int64 v91; // rdx
  ULONG v92; // ecx
  int v93; // r9d
  __int64 v94; // rcx
  __int64 v95; // rbx
  _OBJECT_NAME_INFORMATION *v96; // rax
  const void **v97; // rbx
  __int16 v98; // ax
  PVOID v99; // rax
  unsigned int v100; // eax
  char v101; // cl
  char v102; // cl
  unsigned __int8 v103; // bl
  int v104; // r12d
  char v105; // r8
  __int64 v106; // r9
  bool v107; // bl
  unsigned int v108; // eax
  unsigned __int16 v109; // cx
  int v110; // eax
  unsigned int v111; // eax
  void *v112; // rcx
  __int64 v113; // rdx
  char v114; // al
  void *v115; // r13
  __int64 v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rax
  int v119; // ecx
  unsigned __int8 v120; // cf
  char v121; // r8
  int v122; // r8d
  __int64 v123; // rax
  int v124; // eax
  unsigned int v125; // r8d
  unsigned int v126; // ecx
  __int64 v127; // rdx
  PVOID *v128; // rbx
  __int64 v129; // rdx
  struct _CC_FILE_SIZES *v130; // rbx
  int v131; // r9d
  _FILE_OBJECT *QuadPart; // rcx
  __int64 v133; // rdx
  __int64 v134; // rdx
  int v135; // eax
  unsigned int v136; // eax
  void *v137; // rcx
  void *v138; // rcx
  unsigned int i; // ebx
  void *v140; // rcx
  __int64 v141; // r13
  __int64 v142; // rax
  __int64 v143; // rax
  __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rax
  __int64 v153; // rax
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // rax
  __int64 v157; // rax
  __int64 v158; // rcx
  __int64 Context; // rbx
  __int64 v160; // rbx
  __int64 v161; // rdi
  ULONG v162; // eax
  __int64 **v163; // rdx
  __int64 *v164; // rax
  __int64 v165; // rax
  __int64 v166; // rcx
  unsigned __int16 v167; // ax
  unsigned __int64 v168; // r9
  NTSTATUS v169; // ebx
  int ActivityIdIrp; // eax
  unsigned __int64 v172; // rcx
  _OWORD *ActivityIdThread; // rax
  int v174; // r8d
  char v175; // bl
  __int64 v176; // rbx
  ULONG TimeIncrement; // eax
  int v178; // ecx
  __int64 v179; // rcx
  _WORD v180[2]; // [rsp+118h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v4 + 56) = a2;
  *(_QWORD *)(v4 + 64) = a1;
  *(_QWORD *)(v4 + 136) = a2;
  *(_QWORD *)(v4 + 264) = a3;
  *(_QWORD *)(v4 + 408) = a4;
  *(_DWORD *)(v4 + 8) = 0;
  *(_DWORD *)(v4 + 72) = 0;
  *(_DWORD *)(v4 + 104) = 0;
  *(_QWORD *)(v4 + 240) = 0LL;
  *(_QWORD *)(v4 + 192) = 0LL;
  *(_QWORD *)(v4 + 48) = 0LL;
  *(_QWORD *)(v4 + 224) = 0LL;
  *(_OWORD *)(v4 + 656) = 0LL;
  *(_OWORD *)(v4 + 672) = 0LL;
  *(_OWORD *)(v4 + 688) = 0LL;
  *(_OWORD *)(v4 + 704) = 0LL;
  *(_OWORD *)(v4 + 720) = 0LL;
  *(_OWORD *)(v4 + 736) = 0LL;
  *(_OWORD *)(v4 + 752) = 0LL;
  *(_OWORD *)(v4 + 768) = 0LL;
  *(_BYTE *)(v4 + 26) = 0;
  *(_BYTE *)(v4 + 5) = 0;
  *(_BYTE *)(v4 + 12) = 0;
  *(_BYTE *)(v4 + 34) = 0;
  *(_BYTE *)(v4 + 4) = 1;
  *(_BYTE *)(v4 + 14) = 0;
  *(_BYTE *)(v4 + 35) = 0;
  *(_BYTE *)(v4 + 6) = 0;
  *(_BYTE *)(v4 + 24) = 0;
  *(_BYTE *)(v4 + 36) = 0;
  *(_BYTE *)(v4 + 25) = 0;
  *(_WORD *)v4 = 0;
  *(_QWORD *)(v4 + 216) = 0LL;
  *(_BYTE *)(v4 + 7) = 0;
  *(_BYTE *)(v4 + 33) = 0;
  *(_QWORD *)(v4 + 256) = MEMORY[0xFFFFF78000000320];
  v7 = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(v4 + 168) = MEMORY[0xFFFFF78000000014];
  if ( (dword_1C0070F70 & 0x4000000) == 0 )
    goto LABEL_2;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, v4 + 640);
    v172 = v4 + 640;
    if ( ActivityIdIrp < 0 )
      v172 = 0LL;
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278) = v172;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( !ActivityIdThread )
    {
LABEL_2:
      *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278) = 0LL;
      goto LABEL_3;
    }
    *(_OWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x280) = *ActivityIdThread;
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278) = ((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 640;
  }
LABEL_3:
  if ( NtfsDisable )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1182012);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, a2 != 0, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v174 = 1182013;
    goto LABEL_461;
  }
  v8 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) = v8;
  *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v9;
  *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v9;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (*(_DWORD *)(v10 + 52) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1182033);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225807LL;
    v174 = 1182034;
    goto LABEL_461;
  }
  *(_DWORD *)(v10 + 48) &= ~2u;
  if ( NtfsDisableDevice != *(_QWORD *)(v8 + 16) )
  {
    if ( (dword_1C0070F70 & 0x1000) != 0 )
    {
      v169 = -1073741077;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741077, 1182061);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741077, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741077, 1182062);
      return (unsigned int)v169;
    }
    v11 = 0LL;
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = 0LL;
    NameString = NtfsInitializeDevice(
                   a1,
                   v9,
                   *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168),
                   (int)v4 + 26,
                   v4 + 240);
    *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
    if ( NameString < 0 )
    {
LABEL_217:
      v115 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30);
      if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) )
      {
        ExReleaseResourceLite((PERESOURCE)(v11 + 6816));
        *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
      }
      v137 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
      if ( v137 )
        CcUnpinData(v137);
      if ( *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) )
        ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0), 0);
      v138 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8);
      if ( v138 )
        ExFreePoolWithTag(v138, 0);
      if ( v115 )
        ExFreePoolWithTag(v115, 0);
      if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) )
      {
        LOBYTE(v12) = *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4);
        NtfsCloseAttributesFromRestart(a1, v11, v12);
      }
      for ( i = 0; ; ++i )
      {
        *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = i;
        if ( i >= 8 )
          break;
        v140 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * i);
        if ( v140 )
        {
          CcUnpinData(v140);
          *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * i) = 0LL;
        }
        v141 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 8LL * i);
        if ( v141 )
        {
          if ( (*(_BYTE *)(v141 + 10) & 2) != 0 )
            MmUnlockPages((PMDL)v141);
          IoFreeMdl((PMDL)v141);
          *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 8LL * i) = 0LL;
        }
      }
      v142 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0);
      if ( v142 )
      {
        v11 = v142 + 336;
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v142 + 336;
        v143 = *(_QWORD *)(v142 + 384);
        if ( v143 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v143 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL));
        v144 = *(_QWORD *)(v11 + 56);
        if ( v144 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v144 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 56) + 168LL));
        v145 = *(_QWORD *)(v11 + 64);
        if ( v145 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v145 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 64) + 168LL));
        v146 = *(_QWORD *)(v11 + 184);
        if ( v146 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v146 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 168LL));
        v147 = *(_QWORD *)(v11 + 80);
        if ( v147 )
        {
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v147 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 80) + 168LL));
          NtfsDeleteInternalAttributeStream(v148, *(_QWORD *)(v11 + 80), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) )
            *(_QWORD *)(v11 + 80) = 0LL;
        }
        v149 = *(_QWORD *)(v11 + 128);
        if ( v149 )
        {
          if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            NtfsDecrementCloseCounts(a1, v149, 0, 1, 0, 0, (char *)(v4 + 40));
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 128) + 168LL) + 96LL)
                                                         + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 128) + 168LL));
          NtfsDeleteInternalAttributeStream(v150, *(_QWORD *)(v11 + 128), 1);
          if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
            *(_QWORD *)(v11 + 128) = 0LL;
        }
        v151 = *(_QWORD *)(v11 + 32);
        if ( v151 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v151 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 32) + 168LL));
        v152 = *(_QWORD *)(v11 + 72);
        if ( v152 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v152 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 72) + 168LL));
        v153 = *(_QWORD *)(v11 + 88);
        if ( v153 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v153 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 88) + 168LL));
        v154 = *(_QWORD *)(v11 + 192);
        if ( v154 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v154 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 192) + 168LL));
        v155 = *(_QWORD *)(v11 + 104);
        if ( v155 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v155 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 104) + 168LL));
        v156 = *(_QWORD *)(v11 + 40);
        if ( v156 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v156 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL));
        v157 = *(_QWORD *)(v11 + 96);
        if ( v157 && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v157 + 168) + 96LL) + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 96) + 168LL));
        if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
        {
          *(_DWORD *)(a1 + 20) = 0;
          do
          {
            v175 = 0;
            *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD) = 0;
            NtfsReleaseAllResources(a1);
            if ( (*(_DWORD *)(a1 + 12) & 0x3000) != 0 || (*(_BYTE *)(a1 + 336) & 1) != 0 )
            {
              NtfsProcessAttachedCorruptions(a1, v4 + 13);
              v175 = *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD);
            }
          }
          while ( v175 );
          NtfsFillVcbVolumeGuid(a1);
          NtfsFillVcbVolumeName(a1, v11, 0);
          if ( ((*(_DWORD *)(v11 + 24) & 4) != 0 || *(_WORD *)(v11 + 7832))
            && (dword_1C0070F70 & 0x4000000) != 0
            && (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0
            && NameString != -1073741489 )
          {
            NtfsRepairGetVolumeId(a1, v11, 1, v4 + 200, (_BYTE *)(v4 + 7));
            if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
              Template_qjhzr2(
                v11 + 7800,
                *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) >> 1,
                *(const GUID **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278),
                NameString,
                v11 + 7800,
                *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) >> 1,
                *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0));
            if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 7) )
            {
              ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0), 0);
              *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 7) = 0;
            }
          }
          if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) )
          {
            v176 = MEMORY[0xFFFFF78000000320];
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = MEMORY[0xFFFFF78000000320];
            if ( NtfsTelemetryGuard(0x800u) )
            {
              TimeIncrement = KeQueryTimeIncrement();
              v11 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              NtfsTelemetryMount(
                (__int64 *)(v4 + 632),
                v11 + 7800,
                *(unsigned int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                (_QWORD *)v11,
                (v176 - *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100)) * TimeIncrement);
            }
            else
            {
              v11 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            }
          }
          NtfsPerformDismountOnVcb((PVOID)a1, v4 + 280);
          if ( (*(_DWORD *)(a1 + 8) & 0x8000) != 0
            || (v178 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), v178 == -1073741432)
            || v178 == -1073741608 )
          {
            v179 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x118);
            if ( v179 )
              *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x178) + 8LL) = v179;
          }
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_DWORD *)(a1 + 12) &= ~0x100000u;
        }
      }
      if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4)
        && *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) )
      {
        _InterlockedAdd((volatile signed __int32 *)(v11 + 244), 1u);
        _InterlockedAdd(
          (volatile signed __int32 *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 252LL),
          1u);
        v158 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v158 + 6312) + 64LL), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v158 + 6312) + 48LL), 1u);
        v11 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
      if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A) )
      {
        NtfsReleaseVcbCheckDelete((_DWORD *)a1, (_DWORD *)v11);
        if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
          v11 = 0LL;
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v11;
      }
      NtfsForEachVcb(a1, (__int64)NtfsFilterVcbForDeletion, 0LL, (__int64)NtfsCheckVcbForDeletion, 0LL, 0, 0);
      if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) )
      {
        Context = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        *(_QWORD *)(Context + 6688) = MEMORY[0xFFFFF78000000014];
        IoRegisterPlugPlayNotification(
          EventCategoryTargetDeviceChange,
          0,
          *(PVOID *)(*(_QWORD *)(Context + 48) + 264LL),
          DriverObject,
          NtfsPnpCallbackRoutine,
          (PVOID)Context,
          (PVOID *)(Context + 7952));
        if ( (dword_1C0070F70 & 0x4000000) != 0 && (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
        {
          NtfsFillVcbVolumeGuid(a1);
          NtfsRepairGetVolumeId(a1, Context, 0, v4 + 200, (_BYTE *)(v4 + 7));
          if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
          {
            v166 = *(_QWORD *)(Context + 232);
            v167 = *(_WORD *)(v166 + 6);
            if ( v167 > 0x40u || (v168 = v167, (v167 & 1) != 0) )
              v168 = 0LL;
            Template_phzr1jhzr4hzr6(
              Context + 7800,
              &NTFS_ETW_EVENT_VOLUME_MOUNT,
              *(const GUID **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x278),
              v168 >> 1,
              *(_WORD *)(Context + 7816) >> 1,
              *(_QWORD *)(Context + 7824),
              Context + 7800,
              *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) >> 1,
              *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0),
              v168 >> 1,
              v166 + 32);
          }
          if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 7) )
          {
            ExFreePoolWithTag(*(PVOID *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0), 0);
            *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 7) = 0;
          }
        }
        v160 = MEMORY[0xFFFFF78000000320];
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x170) = MEMORY[0xFFFFF78000000320];
        v161 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
        NtfsTelemetryFillVcbVolumeState(v161);
        if ( NtfsTelemetryGuard(0x800u) )
        {
          v162 = KeQueryTimeIncrement();
          NtfsTelemetryMount(
            (__int64 *)(v4 + 632),
            v161 + 7800,
            *(unsigned int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            (_QWORD *)v161,
            (v160 - *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100)) * v162);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v161 + 6816), 1u);
        *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
        NtfsSetIrpContextVcb(a1, v161);
        if ( (dword_1C0070F70 & 0x1000) != 0 )
        {
          ExReleaseResourceLite(&Resource);
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
          ExReleaseResourceLite((PERESOURCE)(v161 + 6816));
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
          NtfsShutdownVolume((PVOID)a1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v161 + 6816), 1u);
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
          ExAcquireResourceExclusiveLite(&Resource, 1u);
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 1;
        }
        NtfsSetVcbShortNameCreationFlag(v161, *(_WORD *)v4 & 0x80);
        NtfsSetVcbCorruptionHandlingFlags(v161);
        NtfsUpdateProjectedCorruptionState(a1, v161);
        if ( (*(_DWORD *)(v161 + 4) & 0x8000823) == 1
          && (*(_DWORD *)(v161 + 4) & 0x12000004) == 0x10000000
          && !*(_DWORD *)(v161 + 6932) )
        {
          NtfsSendVolumeCorruptionActionEvent(a1, v161);
        }
        v163 = (__int64 **)qword_1C0070C00;
        *(_QWORD *)(v161 + 8) = &qword_1C0070BF8;
        *(_QWORD *)(v161 + 16) = v163;
        if ( *v163 != &qword_1C0070BF8 )
          __fastfail(3u);
        *v163 = (__int64 *)(v161 + 8);
        qword_1C0070C00 = v161 + 8;
        ExReleaseResourceLite(&Resource);
        *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = 0;
        if ( (*(_DWORD *)(v161 + 6928) & 8) != 0 )
          NtfsTriggerSpotVerify(a1, v161, (unsigned int)dword_1C0070DE8);
        ExReleaseResourceLite((PERESOURCE)(v161 + 6816));
        *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
        v164 = *(__int64 **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108);
        if ( v164 )
          *v164 = v161;
        v165 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
        if ( v165 )
          EfsNotifyVolumeMount(*(PVOID *)(v165 + 16));
        KeClearEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(v161 + 6312) + 24LL) + 1280LL));
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v161 + 6312) + 136LL), 0x4000u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v161 + 6312) + 24LL) + 912LL), 1u);
      }
      v169 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      if ( (_BYTE)NtfsStatusDebugFlags && v169 )
        NtfsStatusTraceAndDebugInternal(a1, v169, 1185381);
      NtfsExtendedCompleteRequestInternal(
        a1,
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
        v169,
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) != 0LL,
        v169 >= 0);
      if ( v169 >= 0 )
        ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 208LL));
      return (unsigned int)v169;
    }
    v14 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v14;
    *(_DWORD *)(v14 + 8460) = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xAC);
    *(_DWORD *)(v14 + 8456) = v7;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v14 + 348), 0x6646744Eu);
    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = PoolWithTag;
    BootSector = NtfsReadBootSector(
                   a1,
                   *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
                   v14,
                   PoolWithTag,
                   3);
    *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A8) = BootSector;
    if ( !(unsigned __int8)NtfsIsBootSectorNtfs(PoolWithTag, v14) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v122 = 1182108;
LABEL_236:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741489, v122);
      }
LABEL_237:
      NameString = -1073741489;
LABEL_239:
      *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
LABEL_242:
      v11 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      goto LABEL_217;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsFillVcbVolumeName(a1, v14, 0);
    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x21) = 1;
    v17 = *(unsigned __int16 *)(PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x148) = v17;
    v18 = (unsigned __int8)PoolWithTag[13];
    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14A) = v18;
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14C) = *((_WORD *)PoolWithTag + 7);
    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14E) = PoolWithTag[16];
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x150) = *(_WORD *)(PoolWithTag + 17);
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x152) = *(_WORD *)(PoolWithTag + 19);
    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x154) = PoolWithTag[21];
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x156) = *((_WORD *)PoolWithTag + 11);
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x158) = *((_WORD *)PoolWithTag + 12);
    *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15A) = *((_WORD *)PoolWithTag + 13);
    *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x15C) = *((_DWORD *)PoolWithTag + 7);
    *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x160) = *((_DWORD *)PoolWithTag + 8);
    *(_DWORD *)(v14 + 348) = v17;
    v19 = v17 * v18;
    *(_DWORD *)(v14 + 340) = v19;
    if ( v19 != 512
      && v19 != 1024
      && v19 != 2048
      && v19 != 4096
      && v19 != 0x2000
      && v19 != 0x4000
      && v19 != 0x8000
      && v19 != 0x10000 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_237;
      v122 = 1182182;
      goto LABEL_236;
    }
    NtfsComputeTrimLimitsForVolume(v14);
    *(_QWORD *)(v14 + 408) = *((_QWORD *)PoolWithTag + 5);
    *(_QWORD *)(v14 + 392) = *((_QWORD *)PoolWithTag + 6);
    *(_QWORD *)(v14 + 400) = *((_QWORD *)PoolWithTag + 7);
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0 )
      NtfsSynchronizeBootSectors(
        a1,
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
        v14,
        PoolWithTag,
        BootSector);
    v20 = dword_1C0070F70;
    if ( (dword_1C0070F70 & 0x20) != 0 )
    {
      *(_DWORD *)(v14 + 6684) |= 1u;
      v20 = dword_1C0070F70;
    }
    if ( (v20 & 0x800) != 0 )
      *(_DWORD *)(v14 + 6684) |= 2u;
    v21 = *(_DWORD *)(v14 + 340) - 1;
    *(_DWORD *)(v14 + 464) = v21;
    *(_DWORD *)(v14 + 468) = ~v21;
    *(_DWORD *)(v14 + 472) = 0;
    for ( j = *(_DWORD *)(v14 + 340); ; j >>= 1 )
    {
      *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = j;
      if ( j <= 1 )
        break;
      ++*(_DWORD *)(v14 + 472);
    }
    v23 = 4096 >> *(_DWORD *)(v14 + 472);
    *(_DWORD *)(v14 + 388) = v23;
    if ( !v23 )
      *(_DWORD *)(v14 + 388) = 1;
    v24 = (unsigned int)(*(_DWORD *)(v14 + 304) + *(_DWORD *)(v14 + 464)) >> *(_DWORD *)(v14 + 472);
    *(_DWORD *)(v14 + 304) = v24;
    if ( !v24 )
      *(_DWORD *)(v14 + 304) = 1;
    *(_DWORD *)(v14 + 308) = 1;
    v25 = PoolWithTag[64];
    if ( v25 >= 0 )
    {
      *(_DWORD *)(v14 + 344) = v25 << *(_DWORD *)(v14 + 472);
      v124 = PoolWithTag[64];
    }
    else
    {
      v26 = 1 << -v25;
      *(_DWORD *)(v14 + 344) = v26;
      v27 = *(_DWORD *)(v14 + 340);
      if ( v26 < v27 )
      {
        *(_DWORD *)(v14 + 380) = v27 / v26;
LABEL_29:
        *(_DWORD *)(v14 + 476) = 0;
        for ( k = *(_DWORD *)(v14 + 344); ; k >>= 1 )
        {
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = k;
          if ( k <= 1 )
            break;
          ++*(_DWORD *)(v14 + 476);
        }
        *(_DWORD *)(v14 + 480) = *(_DWORD *)(v14 + 476) - *(_DWORD *)(v14 + 472);
        if ( !*(_DWORD *)(v14 + 376) )
          *(_DWORD *)(v14 + 480) = *(_DWORD *)(v14 + 472) - *(_DWORD *)(v14 + 476);
        *(_DWORD *)(v14 + 384) = 0x100000000LL >> *(_BYTE *)(v14 + 472);
        v29 = PoolWithTag[68];
        if ( v29 < 0 )
        {
          v125 = 1 << -v29;
          *(_DWORD *)(v14 + 336) = v125;
          v126 = *(_DWORD *)(v14 + 340);
          if ( v125 >= v126 )
            *(_DWORD *)(v14 + 332) = v125 / v126;
          else
            *(_DWORD *)(v14 + 332) = v125 >> 9;
        }
        else
        {
          *(_DWORD *)(v14 + 332) = v29;
          *(_DWORD *)(v14 + 336) = v29 << *(_DWORD *)(v14 + 472);
        }
        v30 = (__int64)(*(_QWORD *)(v14 + 408) * *(unsigned int *)(v14 + 348)) >> *(_BYTE *)(v14 + 472);
        *(_QWORD *)(v14 + 280) = v30;
        *(_QWORD *)(v14 + 320) = v30;
        *(_WORD *)(v14 + 784) = -1;
        if ( *(_DWORD *)(v14 + 340) > 0x1000u )
          *(_WORD *)(v14 + 784) = -256;
        *(_DWORD *)(v14 + 328) = (unsigned int)(5 * *(_DWORD *)(v14 + 344)) >> 4;
        *(_QWORD *)(v14 + 424) = *((_QWORD *)PoolWithTag + 9);
        v31 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
        *(_DWORD *)(v31 + 24) = *((_DWORD *)PoolWithTag + 18);
        *(_DWORD *)(v14 + 4752) = 0x10000;
        *(_DWORD *)(v14 + 4756) = (unsigned int)(*(_DWORD *)(v14 + 464) + 0x10000) >> *(_DWORD *)(v14 + 472);
        v32 = ((unsigned __int64)*(unsigned int *)(v14 + 340) << 32) - *(unsigned int *)(v14 + 4752);
        *(_QWORD *)(v14 + 7792) = v32;
        *(_QWORD *)(v14 + 4760) = v32 >> *(_BYTE *)(v14 + 472);
        if ( (*(_DWORD *)(*(_QWORD *)(v31 + 16) + 48LL) & 0x100) != 0 )
        {
          ++*(_DWORD *)(v14 + 260);
          dword_1C0070F70 |= 0x100000u;
        }
        if ( (dword_1C0070F70 & 0x8000) == 0 )
          *(_DWORD *)(v14 + 5572) |= 1u;
        NtfsInitializeMftViewCounts(v14);
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x128) = 0LL;
        v33 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v14 + 344), 0x6646744Eu);
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = v33;
        memset(v33, 0, *(unsigned int *)(v14 + 344));
        NtfsInitializeMftRecord(0LL, v14, v4 + 296, (__int64)v33, 0LL, 0);
        v34 = ExAllocatePoolWithTag((POOL_TYPE)17, v33[10] + 4LL, 0x6646744Eu);
        *(_QWORD *)(v14 + 5800) = v34;
        memmove(v34, v33, v33[10] + 4LL);
        ExFreePoolWithTag(v33, 0);
        *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 0LL;
        v35 = 4 * *(_DWORD *)(v14 + 344);
        v36 = (v35 + *(_DWORD *)(v14 + 464)) >> *(_DWORD *)(v14 + 472);
        *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v36;
        *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xBC) = v36;
        if ( v35 < *(_DWORD *)(v14 + 340) )
          v35 = *(_DWORD *)(v14 + 340);
        *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B8) = v35;
        v37 = *(_QWORD *)(v14 + 392);
        v38 = *(_QWORD *)(v14 + 400);
        if ( v37 <= v38 )
          v39 = v38 - v37;
        else
          v39 = v37 - v38;
        v40 = v35;
        if ( v39 << *(_BYTE *)(v14 + 472) >= v35 )
        {
          NtfsOpenSystemFile(a1, v14 + 48, v14, 0, v35, 128, 1);
          v41 = 54LL;
          if ( !NtfsDiskAccountingEnabled )
            v41 = 38LL;
          CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 264LL), v41);
          v42 = *(unsigned int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
          *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = v42;
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)(v14 + 48) + 384LL),
                                   0LL,
                                   *(_QWORD *)(v14 + 392),
                                   (unsigned int)v42,
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182557);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182557LL);
          }
          NtfsOpenSystemFile(a1, v14 + 56, v14, 1, v40, 128, 1);
          CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v14 + 56) + 264LL), 1u, 1u);
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)(v14 + 56) + 384LL),
                                   0LL,
                                   *(_QWORD *)(v14 + 400),
                                   *(unsigned int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98),
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182580);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182580LL);
          }
          v43 = v14 + 184;
          NtfsOpenSystemFile(a1, v14 + 184, v14, 3, *(_QWORD *)(v14 + 280) << *(_BYTE *)(v14 + 472), 128, 0);
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)(v14 + 184) + 384LL),
                                   0LL,
                                   0LL,
                                   *(_QWORD *)(v14 + 280),
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1182609);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1182609LL);
          }
          v44 = *(_QWORD *)(*(_QWORD *)v43 + 168LL);
          if ( !*(_QWORD *)(v44 + 280) )
            TxfSetupTxfRmcbForFcb(v44, &RootIndexFileReference, 0);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 168LL) + 4LL) |= 8u;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43 + 168LL) + 174LL) = 1;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v43 + 168LL) + 172LL) = 1;
          v45 = 0;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
          while ( v45 <= 3 )
          {
            *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x64) = 0;
            *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v45;
            *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x66) = v45;
            if ( !v45 )
              *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x66) = 1;
            v46 = 2 * v45;
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v4 + 656 + 8 * v46;
            NtfsReadMftRecord(a1, v14, (_QWORD *)(v4 + 96), 0LL, 0, (PVOID *)(v4 + 656 + 8 * v46), (PVOID *)(v4 + 88));
            NtfsMapStream(
              a1,
              *(_QWORD *)(v14 + 56),
              (LARGE_INTEGER)(v45 * *(_DWORD *)(v14 + 344)),
              *(_DWORD *)(v14 + 344),
              (PVOID *)(v4 + 656 + 8LL * (unsigned int)(v46 + 1)),
              (PVOID *)(v4 + 176));
            v47 = NtfsCheckFileRecord(
                    a1,
                    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                    v4 + 96,
                    0LL,
                    0,
                    (_DWORD *)(v4 + 304));
            *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29) = v47;
            if ( v47 && !v45 )
            {
              memset((void *)(v4 + 528), 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL),
                      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL) + 8LL),
                      32,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      v4 + 528) )
              {
                if ( NtfsLookupInFileRecord(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL),
                       (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL) + 8LL),
                       48,
                       0LL,
                       0LL,
                       0,
                       0LL,
                       0,
                       v4 + 528) )
                {
                  v116 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x210)
                       + *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x210)
                                             + 20LL);
                  v117 = *(unsigned __int8 *)(v116 + 64);
                  v118 = -1LL;
                  do
                    ++v118;
                  while ( aMft[v118] );
                  if ( v117 != v118 || memcmp((const void *)(v116 + 66), L"$MFT", 2 * v117) )
                  {
                    v47 = 0;
                    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x29) = 0;
                  }
                }
              }
              NtfsCleanupAttributeContext(v116, (_QWORD *)(v4 + 528));
            }
            if ( !v47 )
            {
              v127 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
              if ( *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == v127
                || !NtfsCheckFileRecord(a1, v127, v4 + 96, 0LL, 0, (_DWORD *)(v4 + 304))
                || (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 1182747, v48, v4 + 96, 0LL);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x600120C1BLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1182747);
                NtfsRaiseStatusInternal(a1, -1073741774, v4 + 96, 0, 1182747LL);
              }
              *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = 0x7FFFFFFFFFFFFFFFLL;
              v128 = *(PVOID **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8);
              NtfsPinMappedData(
                a1,
                *(_QWORD *)(v14 + 48),
                (LARGE_INTEGER)(v45 * *(_DWORD *)(v14 + 344)),
                *(_DWORD *)(v14 + 344),
                v128);
              memmove(
                *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                *(const void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0),
                *(unsigned int *)(v14 + 344));
              CcSetDirtyPinnedData(*v128, (PLARGE_INTEGER)(v4 + 232));
            }
            *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = ++v45;
          }
          v49 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58)
              + *(unsigned __int16 *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) + 20LL);
          *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v49;
          while ( 1 )
          {
            v49 += *(unsigned int *)(v49 + 4);
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1B0) = v49;
            if ( *(_DWORD *)v49 == 112 )
              break;
            if ( *(_DWORD *)v49 == -1 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741806, 1182800);
              NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1182800LL);
            }
          }
          v50 = v49 + *(unsigned __int16 *)(v49 + 20);
          v51 = *(_WORD *)(v50 + 10);
          *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x94) = v51;
          *(_WORD *)v4 = v51;
          *(_BYTE *)(v14 + 786) = *(_BYTE *)(v50 + 8);
          *(_BYTE *)(v14 + 787) = *(_BYTE *)(v50 + 9);
          if ( (unsigned __int8)(*(_BYTE *)(v14 + 786) - 1) > 2u )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741806, 1182786);
            NtfsRaiseStatusInternal(a1, -1073741806, 0, 0, 1182786LL);
          }
          v52 = *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          if ( *(_BYTE *)(v14 + 786) > 1u )
            v52 = 1;
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v52;
          NtfsInitializeRestartTable(0x28u, 8u, 0, 0, (PERESOURCE)(v14 + 840));
          NtfsInitializeRestartTable(0x28u, 5u, 0, 1, (PERESOURCE)(v14 + 1072));
          NtfsUpdateOatVersion(v14, 1LL);
          *(_DWORD *)(v14 + 824) = NtfsCalcMaxDirtyPagesInDirtyPageTable(v14);
          NtfsOpenSystemFile(a1, v14 + 64, v14, 2, 0LL, 128, 1);
          *(_QWORD *)(v14 + 200) = *(_QWORD *)(*(_QWORD *)(v14 + 64) + 264LL);
          v53 = 23LL;
          if ( !NtfsDiskAccountingEnabled )
            v53 = 7LL;
          CcSetAdditionalCacheAttributesEx(*(_QWORD *)(*(_QWORD *)(v14 + 64) + 264LL), v53);
          NtfsPreloadAllocation(a1, *(_QWORD *)(v14 + 64), 0LL, 0x7FFFFFFFFFFFFFFFLL);
          v54 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0);
          if ( v54 )
          {
            CcUnpinData(v54);
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = 0LL;
          }
          for ( m = 0; ; ++m )
          {
            *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = m;
            if ( m >= 8 )
              break;
            v56 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * m);
            if ( v56 )
            {
              CcUnpinData(v56);
              *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * m) = 0LL;
            }
          }
          NtfsPurgeFileRecordCache(a1);
          NtfsPurgeCacheSection(v57, *(_QWORD *)(v14 + 48), 0LL, 0, 0);
          *(_DWORD *)(v14 + 4) |= 0x10u;
          v58 = *(_DWORD *)(v14 + 4);
          v59 = (*(_DWORD *)(a1 + 8) & 0x800000) == 0;
          v60 = *(_DWORD *)(a1 + 8) & 0x800000;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = v60;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v60;
          if ( !v59 )
          {
            *(_DWORD *)(v14 + 4) = v58 | 0x20000000;
            NtfsForceProactiveScan(a1, 2LL, 0x700120CFDLL, 3489660978LL);
          }
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x26) = 0;
          NtfsStartLogFile(*(_QWORD *)(v14 + 64), v14, a1 + 416);
          if ( (unsigned int)(*(_DWORD *)(a1 + 416) - 11) <= 1 )
            *(_DWORD *)(v14 + 24) |= 0x20u;
          CcSetLogHandleForFileEx(
            *(_QWORD *)(*(_QWORD *)(v14 + 48) + 264LL),
            *(_QWORD *)(v14 + 216),
            LfsFlushToLsn,
            NtfsQueryLogFileUsage,
            *(_QWORD *)(*(_QWORD *)(v14 + 64) + 264LL));
          CcSetLogHandleForFileEx(
            *(_QWORD *)(*(_QWORD *)(v14 + 56) + 264LL),
            *(_QWORD *)(v14 + 216),
            LfsFlushToLsn,
            NtfsQueryLogFileUsage,
            *(_QWORD *)(*(_QWORD *)(v14 + 64) + 264LL));
          CcSetLoggedDataThreshold(*(_QWORD *)(v14 + 216), *(unsigned int *)(v14 + 824));
          *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = 1;
          if ( (*(_DWORD *)(v14 + 4) & 0x2000000) == 0 )
          {
            restarted = NtfsRestartVolume(a1, v14);
            *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27) = restarted;
            if ( restarted )
              *(_DWORD *)(v14 + 24) |= 0x40u;
          }
          v62 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
          if ( !*(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8)
            && (*(_DWORD *)(a1 + 8) & 0x800000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 1183073);
            *(_DWORD *)(a1 + 16) = -1073741608;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1183074);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1183074LL);
          }
          if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x26) )
          {
            NtfsSetAndGetVolumeTimes(a1, (_QWORD *)v14, 1);
            *(_DWORD *)(a1 + 16) = 0;
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1A0) = 3 << *(_DWORD *)(v14 + 476);
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 272LL) + 16LL),
              (PLARGE_INTEGER)(v4 + 416),
              *(_DWORD *)(v14 + 344),
              0LL);
          }
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v14 + 56) + 272LL) + 16LL),
            0LL,
            0,
            (PIO_STATUS_BLOCK)(v4 + 312));
          v63 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
          if ( v63 >= 0 )
          {
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 272LL) + 16LL),
              0LL,
              0,
              (PIO_STATUS_BLOCK)(v4 + 312));
            v63 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138);
          }
          NtfsCleanupTransaction(a1, v63, 1);
          *(_DWORD *)(v14 + 4) &= ~0x10u;
          *(_QWORD *)(*(_QWORD *)(v14 + 48) + 24LL) = (unsigned int)(v62 << *(_DWORD *)(v14 + 472));
          *(_QWORD *)(*(_QWORD *)(v14 + 48) + 32LL) = (unsigned int)(v62 << *(_DWORD *)(v14 + 472));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 1183165);
          *(_QWORD *)(*(_QWORD *)(v14 + 48) + 40LL) = (unsigned int)(*(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                               + 0xBC) << *(_DWORD *)(v14 + 472));
          v64 = 0;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
          v65 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          while ( v64 <= 3 )
          {
            *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x74) = 0;
            *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v64;
            *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x76) = v64;
            if ( !v64 )
              *(_WORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x76) = 1;
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = ((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                 + 656
                                                                                 + 16LL * v64;
            NtfsPinStream(
              a1,
              *(_QWORD *)(v14 + 48),
              (LARGE_INTEGER)(v64 << *(_DWORD *)(v65 + 476)),
              *(_DWORD *)(v65 + 344),
              (PVOID *)(v4 + 656 + 16LL * v64),
              (PVOID *)(v4 + 88));
            Mdl = IoAllocateMdl(
                    *(PVOID *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                    *(_DWORD *)(v65 + 344),
                    0,
                    0,
                    0LL);
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 16LL * v64) = Mdl;
            if ( !Mdl )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1183204);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183204LL);
            }
            MmProbeAndLockPages(Mdl, 0, IoReadAccess);
            NtfsPinStream(
              a1,
              *(_QWORD *)(v14 + 56),
              (LARGE_INTEGER)(v64 << *(_DWORD *)(v65 + 476)),
              *(_DWORD *)(v65 + 344),
              (PVOID *)(v4 + 656 + 8LL * (2 * v64 + 1)),
              (PVOID *)(v4 + 176));
            v67 = IoAllocateMdl(
                    *(PVOID *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0),
                    *(_DWORD *)(v65 + 344),
                    0,
                    0,
                    0LL);
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 8LL * (2 * v64 + 1)) = v67;
            if ( !v67 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1183228);
              NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1183228LL);
            }
            MmProbeAndLockPages(v67, 0, IoReadAccess);
            if ( !NtfsCheckFileRecord(
                    a1,
                    *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                    v4 + 112,
                    0LL,
                    0,
                    (_DWORD *)(v4 + 272)) )
            {
              v129 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0);
              if ( *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) == v129
                || !NtfsCheckFileRecord(a1, v129, v4 + 112, 0LL, 0, (_DWORD *)(v4 + 272)) )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 1183273, v68, v4 + 112, 0LL);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x800120E29LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183273);
                NtfsRaiseStatusInternal(a1, -1073741774, v4 + 112, 0, 1183273LL);
              }
              *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8) = 0x7FFFFFFFFFFFFFFFLL;
              memmove(
                *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                *(const void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0),
                *(unsigned int *)(v65 + 344));
              CcSetDirtyPinnedData(
                **(PVOID **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8),
                (PLARGE_INTEGER)(v4 + 232));
            }
            *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = ++v64;
          }
          NtfsUnloadNtfsMcbRange(*(_QWORD *)(v14 + 48) + 384LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
          NtfsUnloadNtfsMcbRange(*(_QWORD *)(v14 + 56) + 384LL, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v14 + 48) + 184LL), 0xFFFFFDFF);
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v14 + 56) + 184LL), 0xFFFFFDFF);
          v69 = 0LL;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL), v69, 1);
            v69 = (__int64)NextChildScb;
            *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0) = NextChildScb;
            if ( !NextChildScb )
              break;
            if ( *((_DWORD *)NextChildScb + 60) == 32 )
            {
              NtfsUnloadNtfsMcbRange((__int64)(NextChildScb + 48), 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
              _InterlockedAnd((volatile signed __int32 *)(v69 + 184), 0xFFFFFDDF);
              v130 = *(struct _CC_FILE_SIZES **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C0);
              NtfsUpdateScbFromAttribute(a1, (__int64)v130, 0LL, v131);
              QuadPart = (_FILE_OBJECT *)v130[11].AllocationSize.QuadPart;
              if ( QuadPart )
                CcSetFileSizesEx(QuadPart, v130 + 1);
              break;
            }
          }
          v71 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
          if ( *(_DWORD *)(v71 + 380) )
            v72 = 15LL >> *(_BYTE *)(v71 + 480);
          else
            v72 = 15 << *(_DWORD *)(v71 + 480);
          NtfsPreloadAllocation(a1, *(_QWORD *)(v14 + 48), 0LL, v72);
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xFC) = 0x10000;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF8) = 0;
          if ( (unsigned __int8)NtfsLookupRealAllocation(
                                  a1,
                                  *(_QWORD *)(v14 + 48),
                                  0LL,
                                  (LONGLONG *)(v4 + 392),
                                  (PLONGLONG)(v4 + 488),
                                  0LL,
                                  0LL) )
          {
            if ( *(_QWORD *)(v71 + 392) == *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) )
            {
              NtfsPreloadAllocation(a1, *(_QWORD *)(v71 + 56), 0LL, 0x7FFFFFFFFFFFFFFFLL);
              NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(v14 + 48), 0LL, v73);
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v14 + 48) + 184LL), 0xFFF7FFFF);
              *(_WORD *)(*(_QWORD *)(v14 + 48) + 444LL) &= 0xFF00u;
              v75 = *(_QWORD *)(v14 + 48);
              if ( *(__int16 *)(v75 + 444) >= 0 )
              {
                *(_DWORD *)(v75 + 436) = 0;
                *(_BYTE *)(*(_QWORD *)(v14 + 48) + 446LL) = 0;
              }
              NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(v71 + 56), 0LL, v74);
              _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v71 + 56) + 184LL), 0xFFF7FFFF);
              *(_WORD *)(*(_QWORD *)(v71 + 56) + 444LL) &= 0xFF00u;
              v76 = *(_QWORD *)(v71 + 56);
              if ( (*(_WORD *)(v76 + 444) & 0x8000) == 0 )
              {
                *(_DWORD *)(v76 + 436) = 0;
                *(_BYTE *)(*(_QWORD *)(v71 + 56) + 446LL) = 0;
              }
              v77 = 0;
              *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = 0;
              while ( v77 < 8 )
              {
                v78 = *(void **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * v77);
                if ( v78 )
                {
                  CcUnpinData(v78);
                  *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x290 + 8LL * v77) = 0LL;
                }
                v79 = *(struct _MDL **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 8LL * v77);
                MmUnlockPages(v79);
                IoFreeMdl(v79);
                *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2D0 + 8LL * v77++) = 0LL;
                *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v77;
              }
              v11 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v11 + 48) + 272LL) + 16LL),
                0LL,
                0,
                (PIO_STATUS_BLOCK)(v4 + 312));
              ++*(_DWORD *)(*(_QWORD *)(v11 + 48) + 196LL);
              NtfsPurgeFileRecordCache(a1);
              NtfsDeleteInternalAttributeStream(v80, *(_QWORD *)(v11 + 48), 1);
              NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(v11 + 48), 0, 0, (__int64)"\n", 0LL);
              CcSetFileSizesEx(
                *(PFILE_OBJECT *)(*(_QWORD *)(v11 + 48) + 264LL),
                (PCC_FILE_SIZES)(*(_QWORD *)(v11 + 48) + 24LL));
              CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(*(_QWORD *)(v11 + 48) + 264LL), 1u, 0);
              --*(_DWORD *)(*(_QWORD *)(v11 + 48) + 196LL);
              *(_DWORD *)(v11 + 4) |= 0x100u;
              NtfsPreloadAllocation(a1, *(_QWORD *)(v11 + 48), 0LL, 0x7FFFFFFFFFFFFFFFLL);
              *(_DWORD *)(v11 + 4) &= ~0x100u;
              v81 = NtfsCloseAttributesFromRestart(a1, v11, 0LL);
              *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v81;
              *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE) = 0;
              if ( v81 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(
                    a1,
                    *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                    1183522);
                NtfsRaiseStatusInternal(
                  a1,
                  *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
                  0,
                  0,
                  1183522LL);
              }
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v11 + 536));
              *(_QWORD *)(v11 + 5400) = 0LL;
              *(_DWORD *)(a1 + 12) &= ~4u;
              KeSetEvent((PRKEVENT)(v11 + 592), 0, 0);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 536));
              *(_DWORD *)(a1 + 352) = 11;
              NtfsCheckpointVolume(
                (unsigned int *)a1,
                v11,
                0,
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27),
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x27),
                0,
                *(_QWORD *)(v11 + 832));
              *(_QWORD *)(v11 + 4656) = L"$STANDARD_INFORMATION";
              NtfsOpenSystemFile(a1, v11 + 128, v11, 10, 0LL, 128, 0);
              NtfsIncrementCloseCounts(*(_QWORD *)(v11 + 128), 1, 0);
              v84 = *(_QWORD *)(v11 + 128);
              if ( *(_DWORD *)(v84 + 36) || (v85 = *(_DWORD *)(v84 + 32), (v85 & 1) != 0) || v85 - 512 > 0x1FE00 )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 1183586, v83, *(_QWORD *)(v84 + 168) + 8LL, *(_QWORD *)(v84 + 168));
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD600120F62LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183586);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v84 + 168) + 8, *(_QWORD *)(v84 + 168), 1183586LL);
              }
              *(_QWORD *)(v11 + 792) = ExAllocatePoolWithTag((POOL_TYPE)(v82 + 17), v85, 0x6646744Eu);
              *(_DWORD *)(v11 + 788) = *(_DWORD *)(v84 + 32) >> 1;
              LOBYTE(v86) = 1;
              CcCopyReadEx(
                *(_QWORD *)(v84 + 264),
                &NtfsLarge0,
                *(unsigned int *)(v84 + 32),
                v86,
                *(_QWORD *)(v11 + 792),
                v4 + 312,
                *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) + 152LL));
              if ( *(int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x138) < 0 )
              {
                NtfsAttachCorruption_BadFRS(a1, 2, 1183607, v87, *(_QWORD *)(v84 + 168) + 8LL, *(_QWORD *)(v84 + 168));
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD700120F77LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1183607);
                NtfsRaiseStatusInternal(a1, -1073741774, *(_QWORD *)(v84 + 168) + 8, *(_QWORD *)(v84 + 168), 1183607LL);
              }
              *(_QWORD *)(v11 + 800) = RtlCrc64(*(const void **)(v11 + 792), *(unsigned int *)(v84 + 32), 0LL);
              if ( Source1 )
              {
                if ( dword_1C0070F74 == *(_DWORD *)(v11 + 788)
                  && RtlCompareMemory(Source1, *(const void **)(v11 + 792), *(unsigned int *)(v84 + 32)) == *(_DWORD *)(v84 + 32) )
                {
                  ExFreePoolWithTag(*(PVOID *)(v11 + 792), 0);
                  *(_QWORD *)(v11 + 792) = Source1;
                }
              }
              else
              {
                Source1 = *(void **)(v11 + 792);
                dword_1C0070F74 = *(_DWORD *)(v11 + 788);
                qword_1C0070F80 = *(_QWORD *)(v11 + 800);
              }
              NtfsOpenSystemFile(a1, v11 + 72, v11, 6, 0LL, 128, 1);
              *(_QWORD *)(v11 + 1584) = *(_QWORD *)(v11 + 72);
              NtfsOpenSystemFile(a1, v11 + 88, v11, 8, 0LL, 128, 1);
              NtfsOpenSystemFile(a1, v11 + 192, v11, 0, 0LL, 176, 1);
              *(_DWORD *)(v11 + 4) |= 0x100u;
              NtfsPreloadAllocation(a1, *(_QWORD *)(v11 + 192), 0LL, 0x7FFFFFFFFFFFFFFFLL);
              *(_DWORD *)(v11 + 4) &= ~0x100u;
              v88 = *(_WORD *)v4;
              if ( (*(_WORD *)v4 & 0x400) != 0 )
                *(_DWORD *)(v11 + 24) |= 0x1000u;
              if ( (v88 & 0x1000) != 0 )
                *(_DWORD *)(v11 + 24) |= 0x2000u;
              if ( (v88 & 0x2000) != 0 )
                *(_DWORD *)(v11 + 24) |= 0x4000u;
              NtfsInitializeClusterAllocation(
                a1,
                v11,
                *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38));
              NtfsSetAndGetVolumeTimes(a1, (_QWORD *)v11, 0);
              memset((void *)(v4 + 528), 0, 0x58uLL);
              v89 = NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL),
                      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL) + 8LL),
                      176,
                      0LL,
                      0LL,
                      0,
                      0LL,
                      0,
                      v4 + 528);
              *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v89;
              if ( !v89 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2,
                  1183746,
                  v90,
                  *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL) + 8LL,
                  *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL));
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD800121002LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1183746);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL) + 8,
                  *(_QWORD *)(*(_QWORD *)(v11 + 48) + 168LL),
                  1183746LL);
              }
              v91 = *(_QWORD *)(v11 + 48);
              if ( !*(_QWORD *)(v91 + 264) )
                NtfsCreateInternalAttributeStream(a1, v91, 1, 0, 0LL, 0LL);
              v92 = 256;
              *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = 256;
              v93 = *(_DWORD *)(v11 + 344);
              if ( (unsigned int)(v93 << 8) < *(_DWORD *)(v11 + 340) )
              {
                v92 = *(_DWORD *)(v11 + 380);
                *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x120) = v92;
              }
              NtfsInitializeRecordAllocation(
                a1,
                *(_QWORD *)(v11 + 48),
                (__int64 *)(v4 + 528),
                v93,
                v92,
                v92,
                (__int64 *)(*(_QWORD *)(v11 + 48) + 552LL));
              NtfsCleanupAttributeContext(v94, (_QWORD *)(v4 + 528));
              v95 = *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
              NtfsGetVolumeInformation(a1, v11, v95, (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
              NameString = ObQueryNameString(*(PVOID *)(v95 + 16), 0LL, 0, (PULONG)(v4 + 160));
              *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
              if ( NameString == -1073741820 )
              {
                v96 = (_OBJECT_NAME_INFORMATION *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)17,
                                                    *(unsigned int *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                    + 0xA0),
                                                    0x6646744Eu);
                *(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = v96;
                NameString = ObQueryNameString(
                               *(PVOID *)(v95 + 16),
                               v96,
                               *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0),
                               (PULONG)(v4 + 160));
                *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = NameString;
              }
              if ( NameString < 0 )
                goto LABEL_217;
              v97 = *(const void ***)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0);
              v98 = *(_WORD *)v97;
              *(_WORD *)(v11 + 7816) = *(_WORD *)v97;
              *(_WORD *)(v11 + 7818) = v98;
              v99 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)v97, 0x6646744Eu);
              *(_QWORD *)(v11 + 7824) = v99;
              memmove(v99, v97[1], *(unsigned __int16 *)v97);
              v100 = *(_DWORD *)(v11 + 344) >> 3;
              *(_DWORD *)(v11 + 484) = v100;
              if ( v100 > 0x140 )
                *(_DWORD *)(v11 + 484) = 320;
              *(_DWORD *)(v11 + 488) = *(_DWORD *)(v11 + 484) - 32;
              NtfsScanMftBitmap(a1);
              v101 = *(_BYTE *)(v11 + 786);
              if ( v101 == 1
                && (*(_DWORD *)(a1 + 8) & 0x8000) == 0
                && ((dword_1C0070F70 & 0x100) == 0 || *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x23)) )
              {
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = 1;
              }
              if ( v101 == 3 )
              {
                v102 = *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6);
                if ( (*(_BYTE *)v4 & 4) != 0 )
                  v102 = 1;
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6) = v102;
              }
              if ( !*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6)
                || (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
              {
                v103 = *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
                if ( (v103 || *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6)) && !SkipNtOfs )
                {
                  NtfsOpenRootDirectory(a1);
                  NtfsInitializeSecurityFile(a1, v11);
                  NtfsInitializeExtendDirectory((_DWORD *)a1, v11);
                  NtfsInitializeQuotaFile(a1, v11);
                  NtfsInitializeObjectIdFile(a1, v11, v103);
                  NtfsInitializeReparseFile(a1, v11, v103);
                  NtfsInitializeRepairLog(a1, v11, *(_WORD *)v4);
                  v104 = NtfsInitializeCorruptLog(a1);
                  *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v104;
                  *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = NtfsInitializeCorruptLog(a1);
                  NtfsInitializeUpcaseInfo(a1, v11);
                  if ( (*(_BYTE *)v4 & 0x10) != 0 )
                  {
                    *(_DWORD *)(v11 + 4) |= 0x100000u;
                  }
                  else
                  {
                    NtfsInitializeUsnJournal(a1, v11, 0, *(_WORD *)v4 & 8, (__int64 *)(v11 + 1904));
                    if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 && (*(_BYTE *)v4 & 8) != 0 )
                      NtfsSetVolumeInformationFlags(
                        a1,
                        v11,
                        8u,
                        0,
                        1,
                        (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                  }
                  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                    NtfsUpgradeSecurity(a1, v11);
                  NtfsCleanupTransaction(a1, 0, 0);
                  if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
                  {
                    *(_WORD *)(v11 + 786) = 259;
                    NtfsUpdateAttributeTable(a1);
                    *(_BYTE *)(v11 + 8577) |= 0x40u;
                  }
                  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                    *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) = NtfsUpdateVolumeInfo(
                                                                                            a1,
                                                                                            v11,
                                                                                            *(_BYTE *)(v11 + 786),
                                                                                            *(_BYTE *)(v11 + 787));
                  NtfsOpenSystemFile(a1, v11 + 80, v11, 4, 0LL, 128, 0);
                  NtfsIncrementCloseCounts(*(_QWORD *)(v11 + 80), 1, 0);
                  *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x19) = 1;
                  v106 = *(_QWORD *)(*(_QWORD *)(v11 + 80) + 168LL);
                  if ( (*(_DWORD *)(v106 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk(a1, 1, v105, v106, 0LL, 0LL);
                  if ( *(int *)(a1 + 16) < 0 && *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 6) )
                    *(_DWORD *)(a1 + 8) |= 0x8000u;
                  if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x24) )
                    NtfsSetVolumeInformationFlags(
                      a1,
                      v11,
                      4u,
                      0,
                      1,
                      (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                }
                else
                {
                  if ( !*(_QWORD *)(v11 + 32) )
                    NtfsOpenRootDirectory(a1);
                  NtfsCleanupTransaction(a1, 0, 0);
                  v104 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
                }
                if ( (*(_WORD *)v4 & 0x8008) != 0 && (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v11,
                    0x8008u,
                    0,
                    1,
                    (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                  NtfsCheckpointCurrentTransaction(a1);
                ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6816), 1u);
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 1;
                v107 = v104 == -1073739766 || (v104 == -1073739764 || v104 == -1073739759) && (*(_BYTE *)v4 & 1) != 0;
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v107;
                v108 = *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) + 1073739766;
                if ( v108 > 7
                  || (v119 = 133,
                      v120 = _bittest(&v119, v108),
                      *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) = 1,
                      !v120) )
                {
                  *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) = 0;
                }
                if ( *(_QWORD *)(v11 + 168) && *(_DWORD *)(v11 + 7112) )
                  *(_DWORD *)(v11 + 6924) |= 8u;
                if ( *(_QWORD *)(v11 + 176) && *(_DWORD *)(v11 + 7184) )
                  *(_DWORD *)(v11 + 6924) |= 2u;
                if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v11,
                    0,
                    0,
                    1,
                    (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                v109 = *(_WORD *)v4;
                if ( (*(_WORD *)v4 & 1) != 0 )
                {
                  if ( (v109 & 0x300) == 0 && (*(_DWORD *)(v11 + 6924) & 2) == 0 && !v107 )
                  {
                    *(_WORD *)v4 = v109 | 0x200;
                    *(_BYTE *)(v11 + 8576) |= 0x80u;
                  }
                }
                else if ( (v109 & 0x300) != 0 || (*(_DWORD *)(v11 + 6924) & 2) != 0 )
                {
                  *(_WORD *)v4 &= 0xFCFFu;
                  *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x22) = 1;
                  *(_BYTE *)(v11 + 8577) |= 1u;
                }
                if ( *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x22) )
                {
                  v133 = *(_QWORD *)(v11 + 176);
                  if ( v133 )
                  {
                    NtfsCorruptLogPurgeRecords(a1, v133, 14, -805304307, -1LL, 0LL);
                    *(_DWORD *)(v11 + 6924) &= ~2u;
                  }
                  v134 = *(_QWORD *)(v11 + 168);
                  if ( v134 )
                  {
                    NtfsCorruptLogPurgeRecords(a1, v134, 14, -805304307, -1LL, 0LL);
                    *(_DWORD *)(v11 + 6924) &= ~8u;
                  }
                }
                if ( (*(_WORD *)v4 & 0x100) != 0 )
                  *(_DWORD *)(v11 + 6924) |= 1u;
                else
                  *(_DWORD *)(v11 + 6924) &= ~1u;
                if ( (*(_WORD *)v4 & 0x200) != 0 )
                  *(_DWORD *)(v11 + 6924) |= 4u;
                else
                  *(_DWORD *)(v11 + 6924) &= ~4u;
                if ( v107 || *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x25) )
                  *(_DWORD *)(v11 + 6924) |= 4u;
                if ( !*(_QWORD *)(v11 + 176) )
                {
                  v135 = *(_DWORD *)(v11 + 6924);
                  if ( (v135 & 4) != 0 )
                  {
                    v136 = v135 & 0xFFFFFFFB;
                    *(_DWORD *)(v11 + 6924) = v136;
                    *(_DWORD *)(v11 + 6924) = v136 | 1;
                  }
                }
                v110 = *(_DWORD *)(v11 + 6924);
                if ( (v110 & 7) != 0 )
                  v111 = v110 | 0x10;
                else
                  v111 = v110 & 0xFFFFFFEF;
                *(_DWORD *)(v11 + 6924) = v111;
                if ( *(_QWORD *)(v11 + 168) )
                {
                  *(_QWORD *)(v11 + 7072) = *(_QWORD *)(v11 + 7120);
                  *(_DWORD *)(v11 + 7256) = *(_DWORD *)(v11 + 7112);
                }
                *(_DWORD *)(v11 + 6920) |= 1u;
                if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
                {
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v11,
                    0,
                    0,
                    1,
                    (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                  NtfsCheckpointCurrentTransaction(a1);
                }
                if ( (*(_DWORD *)(v11 + 6924) & 3) == 0 )
                  FsRtlBalanceReads(*(PDEVICE_OBJECT *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x168));
                ExReleaseResourceLite((PERESOURCE)(v11 + 6816));
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 5) = 0;
                if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 && (*(_BYTE *)v4 & 0x40) != 0 )
                {
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v11,
                    0x40u,
                    0,
                    1,
                    (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                  NtfsCheckpointCurrentTransaction(a1);
                }
                if ( (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
                  NtfsPostSpecial(a1, v11, (unsigned int)NtfsDeleteUsnSpecial, v11 + 2152, 13);
                if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0
                  && *(_BYTE *)(v11 + 786) >= 3u
                  && (*(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x94) & 8) != 0 )
                {
                  NtfsSetVolumeInformationFlags(
                    a1,
                    v11,
                    0x20u,
                    0x20u,
                    1,
                    (_WORD *)((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL));
                  if ( (*(_DWORD *)(v11 + 4456) & 0x70) != 0 )
                    NtfsMarkQuotaCorrupt(a1, v11);
                  NtfsCheckpointCurrentTransaction(a1);
                }
                if ( (*(_BYTE *)v4 & 0x20) != 0 )
                  NtfsPostSpecial(a1, v11, (unsigned int)NtfsRepairObjectId, 0, 14);
                v112 = *(void **)(*(_QWORD *)(v11 + 48) + 264LL);
                **(_QWORD **)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0x198) = v112;
                if ( v112 )
                  ObfReferenceObject(v112);
                NtfsCheckSecurityFragmentation(a1, v11);
                NameString = 0;
                *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
                *(_BYTE *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
                *(_DWORD *)(v11 + 4) |= 0x10000000u;
                NtfsSetVcbCorruptionHandlingFlags(v11);
                LOBYTE(v12) = *(_BYTE *)(*(_QWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) + 76LL);
                v113 = qword_1C0070BF0;
                v114 = *(_BYTE *)(qword_1C0070BF0 + 76);
                if ( (char)v12 > v114 )
                {
                  v121 = v12 - v114;
                  while ( v113 )
                  {
                    *(_BYTE *)(v113 + 76) += v121;
                    v113 = *(_QWORD *)(v113 + 24);
                  }
                }
                goto LABEL_217;
              }
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1183896);
              NameString = -1073741662;
              goto LABEL_239;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1183387);
            v123 = 0x16A00120EA0LL;
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 1183398);
            v123 = 0x16B00120EABLL;
          }
          NameString = -1073741774;
          *(_DWORD *)(((unsigned __int64)v180 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1073741774;
          NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v4 + 248), 0LL, v123);
          goto LABEL_242;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v122 = 1182522;
          goto LABEL_236;
        }
        goto LABEL_237;
      }
      v124 = v26 / v27;
    }
    *(_DWORD *)(v14 + 376) = v124;
    goto LABEL_29;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741489, 1182049);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741489, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v174 = 1182050;
LABEL_461:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741489, v174);
  }
  return 3221225807LL;
}
