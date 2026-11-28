/*
 * XREFs of NtfsCommonCleanup @ 0x1401C7D80
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1401C7770 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCleanupCounts @ 0x14001D730 (NtfsDecrementCleanupCounts.c)
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     NtfsCheckLastAccess @ 0x1400251A0 (NtfsCheckLastAccess.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002B7BC (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x140030A64 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsFindMatchingLcbPair @ 0x140032538 (NtfsFindMatchingLcbPair.c)
 *     NtfsIoCallSelf @ 0x140032B88 (NtfsIoCallSelf.c)
 *     TxfCurrentWritableVersion @ 0x140032E88 (TxfCurrentWritableVersion.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x140039E40 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsPurgeLogFile @ 0x14003B624 (NtfsPurgeLogFile.c)
 *     TxfMarkRmForShutdown @ 0x14003BF30 (TxfMarkRmForShutdown.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1400C69E4 (NtfsBackoutFailedLinkRemove.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsRemoveShareAccess @ 0x1401661A0 (NtfsRemoveShareAccess.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x14016B040 (NtfsIsFileStillValid.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401786CC (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     TxfLogFcbInfoRecord @ 0x1401968FC (TxfLogFcbInfoRecord.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCompleteCleanupRequest @ 0x1401D5550 (NtfsCompleteCleanupRequest.c)
 *     NtfsDereferenceMftView @ 0x1402008D0 (NtfsDereferenceMftView.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsClearSfioReservation @ 0x140201F80 (NtfsClearSfioReservation.c)
 *     NtfsIsLinkDeleteable @ 0x14020B450 (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1402110E0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsGetTunneledData @ 0x140232D58 (NtfsGetTunneledData.c)
 *     NtfsCleanupExceptionFilter @ 0x1402422F8 (NtfsCleanupExceptionFilter.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsPostRepairQuotaIndex @ 0x14027E224 (NtfsPostRepairQuotaIndex.c)
 *     NtfsBypassIoDisableCore @ 0x1402868F8 (NtfsBypassIoDisableCore.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x14028C48C (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x140292DA4 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // r14
  __int64 v8; // r8
  __int64 v9; // rbx
  unsigned int i; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _CC_FILE_SIZES *v13; // r12
  __int64 QuadPart; // rax
  __int64 v15; // rcx
  int v16; // ecx
  struct _CC_FILE_SIZES *v17; // rdx
  DWORD v18; // eax
  PFILE_OBJECT v19; // rbx
  struct _CC_FILE_SIZES *v20; // rdx
  PFILE_OBJECT v21; // r13
  int v22; // ebx
  int v23; // r12d
  struct _CC_FILE_SIZES *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  _BYTE *v29; // rcx
  char v30; // dl
  int v31; // eax
  __int64 v32; // rcx
  DWORD v33; // eax
  char v34; // al
  __int64 v35; // r13
  int v36; // r9d
  LONG v37; // eax
  DWORD v38; // eax
  unsigned __int32 v39; // eax
  int v40; // edx
  __int64 v41; // rcx
  int v42; // r8d
  char v43; // cl
  __int64 v44; // r9
  __int64 v45; // r8
  char updated; // al
  int v47; // eax
  FILE_LOCK *v48; // rbx
  struct _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER FileSize; // rax
  LARGE_INTEGER v52; // rcx
  DWORD v53; // eax
  __int64 v54; // r15
  __int64 v55; // rdx
  DWORD v56; // eax
  __int64 v57; // rcx
  LONG v58; // ecx
  int v59; // r8d
  LONG v60; // eax
  int v61; // r8d
  __int64 v62; // rax
  char *v63; // r15
  char v64; // r12
  __int64 v65; // r8
  int v66; // r8d
  char *v67; // rbx
  int v68; // ecx
  __int64 v69; // r8
  __int64 v70; // rdx
  char v71; // al
  PFILE_OBJECT v72; // rbx
  int v73; // eax
  __int64 v74; // rcx
  __int64 v75; // r8
  int v76; // eax
  PFILE_OBJECT v77; // rbx
  DWORD v78; // r9d
  LARGE_INTEGER v79; // r8
  __int64 v80; // rdx
  LONGLONG v81; // rbx
  __int64 v82; // rcx
  _QWORD *v83; // rax
  LARGE_INTEGER ValidDataLength; // rcx
  int ActivityIdIrp; // eax
  __int64 *v86; // rcx
  __int64 v87; // r15
  _QWORD *p_QuadPart; // rax
  PIRP v89; // rax
  __int64 v90; // rcx
  int v91; // eax
  __int64 v92; // rax
  struct _CC_FILE_SIZES *v93; // rdx
  DWORD v94; // ecx
  __int64 v95; // r8
  unsigned int j; // eax
  __int64 v97; // rcx
  unsigned int v98; // ebx
  unsigned int v99; // r15d
  __int64 v100; // r13
  _QWORD *NextChildScb; // rax
  int v102; // r8d
  int v103; // r9d
  _QWORD *v104; // rcx
  _QWORD *v105; // rdx
  _QWORD *v106; // rcx
  int v107; // ecx
  __int64 v108; // r8
  __int64 Scb; // rdx
  unsigned int *v110; // rcx
  unsigned int *v111; // rcx
  _QWORD *MatchingLcbPair; // rax
  unsigned int LowPart; // ecx
  __int64 v114; // r8
  int v115; // ebx
  __int64 v116; // r10
  __int64 v117; // rcx
  PFILE_OBJECT v118; // r13
  __int64 *v119; // rax
  int v120; // ebx
  LONGLONG *v121; // rbx
  LARGE_INTEGER v122; // r8
  int v123; // eax
  int v124; // r8d
  __int64 v125; // rcx
  __int64 v126; // rax
  char v127; // bl
  __int64 v128; // rbx
  __int64 v129; // rdx
  LONG HighPart; // eax
  unsigned int *v131; // rax
  unsigned int *v132; // rcx
  struct _CC_FILE_SIZES *v133; // rax
  struct _CC_FILE_SIZES *v134; // rbx
  LARGE_INTEGER v135; // rcx
  unsigned int *v136; // rcx
  struct _CC_FILE_SIZES *v137; // rbx
  LARGE_INTEGER v138; // rcx
  __int64 v139; // rax
  bool v140; // zf
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  _QWORD *NextParentLcb; // rax
  __int64 v145; // rax
  char *v146; // rbx
  int v147; // ecx
  __int64 v148; // r8
  __int64 v149; // rdx
  __int64 v150; // r8
  char v151; // al
  __int64 v152; // rcx
  unsigned int *v153; // rax
  _QWORD *k; // rcx
  __int64 v155; // rax
  _QWORD *v156; // rax
  __int64 v157; // rcx
  LARGE_INTEGER v158; // rcx
  DWORD v159; // eax
  __int16 v160; // r15
  char v161; // al
  _DWORD *v162; // rax
  int v163; // r8d
  unsigned int v164; // r8d
  struct _CC_FILE_SIZES *v165; // rcx
  DWORD v166; // r8d
  LARGE_INTEGER v167; // rdx
  DWORD v168; // r8d
  signed __int64 v169; // r10
  bool v170; // zf
  signed __int64 v171; // r9
  struct _CC_FILE_SIZES *v172; // rcx
  DWORD v173; // edx
  __int64 v174; // r8
  bool v175; // zf
  struct _CC_FILE_SIZES *v176; // rax
  LARGE_INTEGER v177; // rcx
  DWORD v178; // edx
  LARGE_INTEGER v179; // rax
  LONG v180; // eax
  __int64 v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // rdx
  _OWORD *v184; // rax
  __int64 v185; // rdx
  __int64 v186; // rax
  SECTION_OBJECT_POINTERS *v187; // rcx
  __int64 v188; // rdx
  PFILE_OBJECT v189; // rbx
  __int64 v191; // rcx
  LARGE_INTEGER AllocationSize; // rax
  _QWORD *v193; // rax
  char v194; // bl
  __int64 v195; // r13
  __int64 v196; // rbx
  __int64 v197; // r8
  int v198; // ecx
  __int64 v199; // r8
  NTSTATUS v200; // eax
  NTSTATUS v201; // ebx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinec; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutined; // [rsp+20h] [rbp-338h]
  char v207[8]; // [rsp+38h] [rbp-320h]
  int v208; // [rsp+70h] [rbp-2E8h]
  char v209; // [rsp+70h] [rbp-2E8h]
  char v210; // [rsp+70h] [rbp-2E8h]
  char v211; // [rsp+70h] [rbp-2E8h]
  char v212; // [rsp+70h] [rbp-2E8h]
  char v213; // [rsp+70h] [rbp-2E8h]
  int v214[2]; // [rsp+78h] [rbp-2E0h] BYREF
  __int64 v215; // [rsp+80h] [rbp-2D8h] BYREF
  struct _CC_FILE_SIZES *v216; // [rsp+88h] [rbp-2D0h] BYREF
  unsigned int v217; // [rsp+90h] [rbp-2C8h]
  PVOID FsContext; // [rsp+98h] [rbp-2C0h] BYREF
  __int64 v219; // [rsp+A0h] [rbp-2B8h] BYREF
  __int64 v220; // [rsp+A8h] [rbp-2B0h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-2A8h]
  __int64 v222; // [rsp+B8h] [rbp-2A0h] BYREF
  char v223; // [rsp+C0h] [rbp-298h]
  __int64 v224; // [rsp+C8h] [rbp-290h]
  unsigned int *p_AllocationSize; // [rsp+D0h] [rbp-288h]
  char v226; // [rsp+D8h] [rbp-280h]
  __int64 v227; // [rsp+E0h] [rbp-278h]
  char v228; // [rsp+E8h] [rbp-270h]
  char v229; // [rsp+E9h] [rbp-26Fh]
  PIRP Irp; // [rsp+F0h] [rbp-268h]
  int v231; // [rsp+F8h] [rbp-260h]
  char v232; // [rsp+FCh] [rbp-25Ch] BYREF
  char v233; // [rsp+FDh] [rbp-25Bh] BYREF
  char v234; // [rsp+FEh] [rbp-25Ah] BYREF
  char v235; // [rsp+FFh] [rbp-259h] BYREF
  __int64 Fcb; // [rsp+100h] [rbp-258h]
  struct _CC_FILE_SIZES *v237; // [rsp+108h] [rbp-250h] BYREF
  __int64 v238; // [rsp+110h] [rbp-248h]
  __int64 v239; // [rsp+118h] [rbp-240h]
  int v240; // [rsp+120h] [rbp-238h]
  int v241; // [rsp+124h] [rbp-234h]
  __int64 v242; // [rsp+128h] [rbp-230h]
  LARGE_INTEGER *Lcb; // [rsp+130h] [rbp-228h]
  struct _CC_FILE_SIZES *v244; // [rsp+138h] [rbp-220h]
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-218h]
  unsigned int v246; // [rsp+148h] [rbp-210h]
  unsigned int v247; // [rsp+14Ch] [rbp-20Ch]
  int v248; // [rsp+150h] [rbp-208h]
  int v249; // [rsp+154h] [rbp-204h]
  int v250; // [rsp+158h] [rbp-200h]
  LARGE_INTEGER *v251; // [rsp+160h] [rbp-1F8h]
  unsigned int v252; // [rsp+168h] [rbp-1F0h]
  unsigned int v253; // [rsp+16Ch] [rbp-1ECh]
  unsigned int v254; // [rsp+170h] [rbp-1E8h]
  int *v255[12]; // [rsp+180h] [rbp-1D8h] BYREF
  __int64 ullOffset; // [rsp+1E0h] [rbp-178h] BYREF
  LARGE_INTEGER v257; // [rsp+1E8h] [rbp-170h] BYREF
  __int128 v258; // [rsp+1F0h] [rbp-168h] BYREF
  __int128 v259; // [rsp+200h] [rbp-158h] BYREF
  __int128 v260; // [rsp+210h] [rbp-148h] BYREF
  __int64 v261; // [rsp+228h] [rbp-130h]
  _IRP *v262; // [rsp+230h] [rbp-128h]
  __int64 v263[27]; // [rsp+240h] [rbp-118h] BYREF
  unsigned __int128 v264; // [rsp+318h] [rbp-40h] BYREF

  v3 = a1;
  v220 = a1;
  Irp = a2;
  v262 = a2;
  v217 = 0;
  v241 = 0;
  v219 = 0LL;
  *(_QWORD *)v214 = 0LL;
  v216 = 0LL;
  FsContext = 0LL;
  v237 = 0LL;
  v222 = 0LL;
  Fcb = 0LL;
  v239 = 0LL;
  v242 = 0LL;
  Lcb = 0LL;
  v244 = 0LL;
  v238 = 0LL;
  memset(v255, 0, 0x58uLL);
  TruncateSize = 0LL;
  v257.QuadPart = 0LL;
  LOBYTE(v215) = 0;
  memset(v263, 0, 0xC0uLL);
  v208 = 12;
  *((_QWORD *)a2 + 7) = 2LL;
  v263[1] = (__int64)&v263[4];
  v263[3] = (__int64)&v263[7];
  LODWORD(v263[0]) = 1572864;
  LODWORD(v263[2]) = 3407872;
  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v4;
  v227 = v4;
  v231 = NtfsDecodeFileObject(v3, v4, &v219, v214, &v216, &FsContext, 0);
  if ( ((v231 - 1) & 0xFFFFFFFB) == 0 )
  {
    *(_DWORD *)(v4 + 80) |= 0x4000u;
LABEL_953:
    NtfsCompleteCleanupRequest(v3, Irp);
    return v217;
  }
  v5 = *(_QWORD *)(v4 + 40);
  if ( v5 != v216[12].AllocationSize.QuadPart + 16 && v216[10].ValidDataLength.LowPart == 128 )
  {
    if ( *(_QWORD *)(v5 + 40)
      || (AllocationSize = v216[22].AllocationSize, AllocationSize.QuadPart)
      && (v193 = *(_QWORD **)(AllocationSize.QuadPart + 112)) != 0LL
      && v5 == *v193 + 16LL )
    {
      BYTE2(v208) = 64;
    }
  }
  BYTE1(v208) = 4 * (*((_BYTE *)FsContext + 4) & 8);
  *(_DWORD *)(v3 + 272) = *((_DWORD *)FsContext + 25);
  if ( *((_QWORD *)FsContext + 10) || (dword_1400998B8 & 0x10000000) != 0 )
  {
    LOBYTE(v208) = 8;
    if ( *((_QWORD *)FsContext + 10) )
      LOBYTE(v208) = 0;
  }
  v6 = v219;
  if ( v231 != 4 )
  {
    if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      v7 = 1;
      NtfsAcquireExclusiveVcb(v3, v219, 1);
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v219 + 4) & 2) == 0 || (*(_QWORD *)(v219 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v4 )
  {
LABEL_7:
    v7 = 1;
    NtfsAcquireSharedVcb(v3, v219, 1);
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
  {
    NtfsAcquireCheckpointSynchronization(v3, v219, 82);
    v7 = 1;
    LOBYTE(v208) = v208 | 1;
    v6 = v219;
  }
  else
  {
    v7 = 1;
  }
  NtfsAcquireExclusiveVcb(v3, v6, 1);
LABEL_8:
  if ( (*(_DWORD *)(v219 + 4) & 0x8000823) == 1 && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x80u) == 0 )
    BYTE2(v208) |= 8u;
  if ( (*(_DWORD *)(v219 + 4) & 0x2000020) != 0 || (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x8000000) != 0 )
    BYTE2(v208) |= 0x10u;
  if ( (*(_DWORD *)(v219 + 4) & 0x4000000) != 0 )
    BYTE1(v208) |= 8u;
  v9 = *(_QWORD *)v214;
  if ( *(_QWORD *)(*(_QWORD *)v214 + 112LL) )
  {
    LOBYTE(v8) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v214, v8) )
    {
      v246 = 0;
      for ( i = 0; ; ++i )
      {
        v246 = i;
        if ( i >= 2 )
          break;
        v11 = i;
        v12 = *(_QWORD *)(v3 + 8LL * i + 48);
        if ( !v12 || v12 == v9 )
          goto LABEL_18;
      }
    }
LABEL_19:
    NtfsAcquireExclusiveFcb(v3, v216[7].ValidDataLength.QuadPart, (__int64)v216, 8);
    goto LABEL_20;
  }
  NtfsAcquireExclusiveFcb(v3, v216[7].ValidDataLength.QuadPart, (__int64)v216, 8);
  if ( *(_QWORD *)(*(_QWORD *)v214 + 112LL) )
  {
    NtfsReleaseFcbEx(v3, v216[7].ValidDataLength.QuadPart, 0);
    v9 = *(_QWORD *)v214;
    LOBYTE(v95) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(v3, *(_QWORD *)v214, v95) )
    {
      v247 = 0;
      for ( j = 0; ; ++j )
      {
        v247 = j;
        if ( j >= 2 )
          break;
        v11 = j;
        v97 = *(_QWORD *)(v3 + 8LL * j + 48);
        if ( !v97 || v97 == v9 )
        {
LABEL_18:
          *(_QWORD *)(v3 + 8 * v11 + 48) = v9;
          goto LABEL_19;
        }
      }
    }
    goto LABEL_19;
  }
LABEL_20:
  if ( (*((_DWORD *)FsContext + 2) & 0x100) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 256);
    --v216[18].ValidDataLength.LowPart;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
  {
    --v216[22].ValidDataLength.LowPart;
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x8000);
  }
  if ( (*(_DWORD *)(v4 + 80) & 0x800000) != 0 )
    NtfsBypassIoDisableCore(v3, v4);
  v13 = (struct _CC_FILE_SIZES *)*((_QWORD *)FsContext + 9);
  v224 = (__int64)v13;
  p_AllocationSize = (unsigned int *)&v13->AllocationSize;
  v251 = &v13->AllocationSize;
  v237 = v13;
  if ( v13 )
  {
    if ( (v13->AllocationSize.HighPart & 2) != 0 )
    {
      v13 = 0LL;
      v224 = 0LL;
      p_AllocationSize = 0LL;
      v237 = 0LL;
      ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    }
    else
    {
      QuadPart = v13[1].AllocationSize.QuadPart;
      v222 = QuadPart;
      if ( QuadPart )
        Fcb = *(_QWORD *)(QuadPart + 184);
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v231 == 2 )
    TxfUnmarkObjectAsClfsLog(v216);
  if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
  {
    v98 = 0;
    v254 = 0;
    v248 = 0;
    v99 = 0;
    v253 = 0;
    v249 = 0;
    v100 = 0LL;
    *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x40000000u;
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 512);
    _InterlockedDecrement((volatile signed __int32 *)(v219 + 276));
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(*(__int64 *)v214, v100, 1);
      v100 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      v102 = 0;
      v248 = 0;
      v103 = 0;
      v249 = 0;
      v104 = (_QWORD *)NextChildScb[60];
      v105 = 0LL;
      if ( v104 != NextChildScb + 60 )
        v105 = v104 - 5;
      while ( v105 )
      {
        if ( (v105[1] & 4) == 0 )
          v248 = --v102;
        if ( (*((_DWORD *)v105 + 1) & 0x80000) == 0 && !*(_WORD *)(v105[14] + 75LL) )
          v249 = ++v103;
        v106 = (_QWORD *)v105[5];
        v105 = 0LL;
        if ( NextChildScb + 60 != v106 )
          v105 = v106 - 5;
      }
      v98 += v102;
      v254 = v98;
      v99 += v103;
      v253 = v99;
    }
    _InterlockedAdd((volatile signed __int32 *)(v219 + 268), v98);
    _InterlockedAdd((volatile signed __int32 *)(v219 + 264), v99);
  }
  if ( (v208 & 0x80000) == 0 )
    goto LABEL_40;
  v15 = *((_QWORD *)FsContext + 10);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 2) == 0 )
  {
    v217 = TxfSetupTransactionContextFromCcb(
             v3,
             (__int64)FileObject,
             *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
             1,
             0LL);
    if ( (v217 & 0x80000000) == 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
        goto LABEL_34;
      HIBYTE(v208) = 2;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
      v62 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
      v239 = v62;
      if ( v251 )
      {
        if ( (v251->HighPart & 2) != 0 )
        {
          Lcb = v251;
          HIBYTE(v208) = 3;
        }
        else
        {
          Lcb = &v13->AllocationSize;
          if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
          {
            v232 = 0;
            v235 = 0;
            if ( (v13->AllocationSize.HighPart & 1) != 0
              || (*(_BYTE *)(v13[8].AllocationSize.QuadPart + 65) & 3) != 0
              && (*(_DWORD *)(v13[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
            {
              v111 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                SetFlagInterlocked(v111, 0x10000u);
              else
                ClearFlagInterlocked(v111, 0x10000);
            }
            else if ( (*(_DWORD *)(*(_QWORD *)v214 + 176LL) & 0x10000000) == 0
                   || (unsigned __int8)NtfsIsLinkDeleteable(v3, *(_QWORD *)v214, &v235, &v232) )
            {
              --*(_WORD *)(*(_QWORD *)v214 + 188LL);
              SetFlagInterlocked((unsigned int *)&v13->AllocationSize.HighPart, 1u);
              v110 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
                SetFlagInterlocked(v110, 0x10000u);
              else
                ClearFlagInterlocked(v110, 0x10000);
              BYTE2(v208) |= 0x20u;
              --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 20LL);
              if ( (*(_BYTE *)(v13[8].AllocationSize.QuadPart + 65) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)v214 + 4LL) |= 0x20u;
            }
          }
          HIBYTE(v208) = 19;
          if ( (v13->AllocationSize.HighPart & 1) != 0
            || (*(_BYTE *)(v13[8].AllocationSize.QuadPart + 65) & 3) != 0
            && (*(_DWORD *)(v13[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
          {
            MatchingLcbPair = NtfsFindMatchingLcbPair(v13);
            LowPart = v13[1].FileSize.LowPart;
            v252 = LowPart;
            if ( MatchingLcbPair )
            {
              LowPart += *((_DWORD *)MatchingLcbPair + 8);
              v252 = LowPart;
            }
            if ( LowPart > 1 )
              HIBYTE(v208) = 3;
          }
          else
          {
            HIBYTE(v208) = 3;
          }
          if ( (v208 & 0x10000000) != 0
            && *(_WORD *)(*(_QWORD *)v214 + 190LL) == 1
            && *(_WORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 144LL) > 1u )
          {
            HIBYTE(v208) &= ~0x10u;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 4LL) |= 0x800u;
          }
        }
      }
      else if ( *(_WORD *)(v62 + 144) == 1 && (*(_DWORD *)(v62 + 4) & 0x800) != 0 )
      {
        v63 = 0LL;
        v258 = 0LL;
        v64 = 0;
        HIBYTE(v208) = 18;
        memset(v255, 0, 0x58uLL);
        LOBYTE(v208) = v208 | 0x10;
        if ( NtfsLookupInFileRecord(
               v3,
               *(__int64 *)v214,
               (_DWORD *)(*(_QWORD *)v214 + 8LL),
               48,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v255) )
        {
          v63 = (char *)v255[0] + *((unsigned __int16 *)v255[0] + 10);
          v64 = 1;
        }
        if ( !v64 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 460131, 0, (_DWORD *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 0);
          NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070563LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70563u);
          NtfsRaiseStatusInternal(v3, 3221225730LL, (__int64 *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 460131LL);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL));
        v239 = 0LL;
        v107 = *(_DWORD *)(*(_QWORD *)v214 + 8LL);
        if ( v107 == 5 || (v108 = *(_QWORD *)(*(_QWORD *)v214 + 320LL), *(_DWORD *)(v108 + 88) == v107) )
          v108 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 96LL) + 6248LL);
        LODWORD(CompletionRoutine) = 66;
        Fcb = NtfsCreateFcb(v3, v219, v108, *(_QWORD *)v63, CompletionRoutine, 0LL);
        Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v222 = Scb;
        if ( (*(_DWORD *)(Scb + 200) & 0x200) != 0 )
        {
          NtfsSnapshotScb(v3, Scb);
          Scb = v222;
        }
        *((_QWORD *)&v258 + 1) = v63 + 66;
        LOWORD(v258) = 2 * (unsigned __int8)v63[64];
        WORD1(v258) = v258;
        Lcb = (LARGE_INTEGER *)NtfsCreateLcb(v3, Scb, *(__int64 *)v214, (const void **)&v258, v63[65], 0LL);
        LOBYTE(v215) = 1;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
        v239 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL));
      v239 = 0LL;
      if ( (v208 & 0x10000000) != 0 )
      {
        v250 = 18;
        v261 = 0LL;
        v115 = 18;
        if ( (_BYTE)v215 )
          v115 = 22;
        v250 = v115;
        if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
        {
          v115 |= 1u;
          v250 = v115;
        }
        LOBYTE(v263[23]) = 0;
        v116 = v216[7].ValidDataLength.QuadPart;
        if ( *(_WORD *)(v116 + 190) == 1 )
        {
          NtfsPostUsnChangeWithOverrideOption(v3, v116, 0x80000200, 0, 0LL, 0LL, 0LL);
        }
        else
        {
          v117 = 0LL;
          if ( (*(_BYTE *)(Lcb[24].QuadPart + 65) & 3) != 2 )
            v117 = Lcb[24].QuadPart;
          NtfsPostUsnChangeWithOverrideOption(v3, v116, 0x80010000, 0, 0LL, 0LL, v117);
          NtfsUpdateFileTimestampsForChange(v216[7].ValidDataLength.QuadPart, (__int64)FsContext, 0);
        }
        v118 = FileObject;
        if ( *(int *)(v219 + 4) < 0 || (v119 = &v263[14], (*((_DWORD *)FileObject + 20) & 0x20000) != 0) )
          v119 = 0LL;
        TxfDeleteFile(v3, v216[7].ValidDataLength.QuadPart, (__int64)Lcb, v115, 0LL, v263, (__int64)v119);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 4LL) &= ~0x800u;
        v120 = v217;
        if ( v217 )
        {
          if ( v217 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
          {
            v120 = -1072037844;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x706EBu);
            v217 = -1072037844;
          }
          TxfRaiseAndAbortAtTopLevelPriv(
            v3,
            0LL,
            0,
            0,
            0,
            v120,
            (__int64)"NtfsCommonCleanup",
            (__int64)"Cleanup.c",
            250);
        }
        if ( (_BYTE)v215 || *(_DWORD *)(v3 + 28) )
        {
          NtfsUpdateFcbTimestamps(Fcb, -1610612720);
        }
        else
        {
          NtfsAcquireExclusiveScbEx(v3, v222, 0);
          LOBYTE(v215) = 1;
          NtfsUpdateFcbTimestamps(Fcb, -1610612720);
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v222 + 184), 0);
          LOBYTE(v215) = 0;
        }
        if ( !v217 )
        {
          if ( *(int *)(v219 + 4) >= 0 && (*((_DWORD *)v118 + 20) & 0x20000) == 0 )
          {
            v121 = (LONGLONG *)Lcb;
            v122 = Lcb[24];
            LOBYTE(v122.LowPart) = *(_BYTE *)(v122.QuadPart + 65);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsGetTunneledData)(
              v3,
              *(_QWORD *)v214,
              (LARGE_INTEGER)v122.QuadPart,
              &v263[14]);
            if ( FsContext )
              v123 = *((_DWORD *)FsContext + 1);
            else
              v123 = 0;
            if ( (v123 & 0x4000000) != 0 || (v124 = 1, (*(_DWORD *)(*(_QWORD *)(v222 + 184) + 16LL) & 0x400) == 0) )
              v124 = 0;
            FsRtlAddToTunnelCacheEx(
              v219 + 4720,
              *(_QWORD *)(*(_QWORD *)(v222 + 184) + 8LL),
              v263,
              &v263[2],
              *(_BYTE *)(v121[24] + 65) & 2 | v124,
              80,
              &v263[14]);
          }
          if ( (v208 & 0x2000) == 0 && LOWORD(v216->AllocationSize.LowPart) != 1796 )
            NtfsReportDirNotify(
              v3,
              *((_QWORD *)FsContext + 9),
              v219,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              (LOWORD(v216->AllocationSize.LowPart) == 1795) + 1,
              2,
              Fcb,
              0LL);
        }
      }
      if ( (*((_DWORD *)FsContext + 1) & 2) != 0
        && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 4LL) & 0x800) != 0 || (v208 & 0x10000000) != 0) )
      {
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
      }
      else if ( v216[10].ValidDataLength.LowPart == 128 )
      {
        if ( LOWORD(v216[11].AllocationSize.LowPart) )
        {
          v125 = v216[22].AllocationSize.QuadPart;
          if ( *(_DWORD *)(v125 + 36) == 1 )
          {
            v126 = TxfCurrentWritableVersion(v125, 0, 1);
            v242 = v126;
            if ( !v126
              || (*(_DWORD *)(v126 + 8) & 4) != 0
              || (*(_DWORD *)(v216[22].AllocationSize.QuadPart + 24) & 1) != 0 )
            {
LABEL_556:
              if ( v126 )
              {
                LOBYTE(v114) = 6;
                TxfDereferenceTxfVscb((volatile signed __int32 *)v126, 0, v114, 0);
              }
              goto LABEL_34;
            }
            if ( (v216[8].FileSize.LowPart & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            {
              v127 = v208;
              if ( (v208 & 0x10) != 0 )
              {
                NtfsCleanupAttributeContext(v3, v255);
                v127 = v208;
              }
              memset(v255, 0, 0x58uLL);
              LOBYTE(v208) = v127 | 0x10;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      v216[7].ValidDataLength.QuadPart,
                      (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
                      v216[10].ValidDataLength.LowPart,
                      (PCUNICODE_STRING)&v216[11],
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v255)
                && (v216[21].FileSize.LowPart & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  v3,
                  2,
                  460719,
                  0,
                  (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
                  v216[7].ValidDataLength.QuadPart,
                  0);
                NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA9000707AFLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x707AFu);
                NtfsRaiseStatusInternal(
                  v3,
                  3221225730LL,
                  (__int64 *)(v216[7].ValidDataLength.QuadPart + 8),
                  v216[7].ValidDataLength.QuadPart,
                  460719LL);
              }
              TxfOverwriteAttribute(v3, (__int64)v216, (__int64 *)v255, 1);
              BYTE2(v208) |= 0x80u;
            }
          }
        }
      }
      v126 = v242;
      goto LABEL_556;
    }
    v237 = 0LL;
    HIBYTE(v208) = 32;
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
    {
      v128 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v128 + 136), 1u);
      v239 = v128;
      v129 = *(_QWORD *)(v128 + 24);
      if ( v129
        && *(_QWORD *)(v129 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
        && (*(_DWORD *)(v128 + 4) & 0x2000000) == 0 )
      {
        HIBYTE(v208) = 40;
        if ( v13 )
        {
          HighPart = v13->AllocationSize.HighPart;
          if ( (HighPart & 2) == 0 )
          {
            if ( (HighPart & 1) != 0
              || (*(_BYTE *)(v13[8].AllocationSize.QuadPart + 65) & 3) != 0
              && (*(_DWORD *)(v13[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
            {
              v131 = (unsigned int *)NtfsFindMatchingLcbPair(v13);
              ++*(_WORD *)(*(_QWORD *)v214 + 188LL);
              ++*(_DWORD *)(v128 + 20);
              if ( v131 )
                ClearFlagInterlocked(v131 + 1, 1);
              ClearFlagInterlocked((unsigned int *)&v13->AllocationSize.HighPart, 1);
              if ( (*(_BYTE *)(v13[8].AllocationSize.QuadPart + 65) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x20u;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 4LL) & 0x800) == 0 )
              HIBYTE(v208) = 44;
          }
        }
        v224 = 0LL;
        p_AllocationSize = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v128 + 136));
      v239 = 0LL;
    }
    v217 = 0;
  }
LABEL_34:
  if ( (v208 & 0x100000) == 0 && NtfsIsFileStillValid(*(__int64 *)v214) )
  {
    v16 = *((_DWORD *)FsContext + 1);
    if ( (v16 & 0x40000) != 0 )
    {
      if ( (v16 & 2) != 0 )
      {
        v233 = 0;
        v234 = 0;
        v87 = v224;
        if ( (*(_DWORD *)(v224 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v224 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v224 + 48) + 4LL) & 0x20) != 0 )
        {
          v132 = (unsigned int *)((char *)FsContext + 8);
          if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
            SetFlagInterlocked(v132, 0x10000u);
          else
            ClearFlagInterlocked(v132, 0x10000);
        }
        else if ( (*(_DWORD *)(*(_QWORD *)v214 + 176LL) & 0x10000000) == 0
               || (unsigned __int8)NtfsIsLinkDeleteable(v3, *(_QWORD *)v214, &v234, &v233) )
        {
          v244 = 0LL;
          while ( 1 )
          {
            v133 = (struct _CC_FILE_SIZES *)NtfsGetNextChildScb(*(__int64 *)v214, (__int64)v244, 0);
            v134 = v133;
            v244 = v133;
            if ( !v133 )
              break;
            _InterlockedAdd(&v133[8].ValidDataLength.HighPart, 1u);
            v210 = v208 | 0x80;
            if ( v133[10].ValidDataLength.LowPart == 128 && (v133[21].FileSize.LowPart & 0x1000040) == 0 )
            {
              if ( TxfCantFlushDefaultReaderImageSection((__int64)v133, MmFlushForDelete)
                || (v135 = v134[12].AllocationSize, *(_QWORD *)(v135.QuadPart + 32))
                && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v135.QuadPart + 16), MmFlushForDelete) )
              {
                _InterlockedDecrement(&v134[8].ValidDataLength.HighPart);
                LOBYTE(v208) = v210 & 0x7F;
                break;
              }
            }
            _InterlockedDecrement(&v134[8].ValidDataLength.HighPart);
            LOBYTE(v208) = v210 & 0x7F;
          }
          if ( !v244 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v87 + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)v214 + 4LL) |= 0x20u;
            --*(_WORD *)(*(_QWORD *)v214 + 188LL);
            SetFlagInterlocked((unsigned int *)(v87 + 4), 1u);
            v136 = (unsigned int *)((char *)FsContext + 8);
            if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
              SetFlagInterlocked(v136, 0x10000u);
            else
              ClearFlagInterlocked(v136, 0x10000);
            BYTE2(v208) |= 0x20u;
            if ( (*(_DWORD *)(*(_QWORD *)v214 + 176LL) & 0x10000000) != 0 )
              FsRtlNotifyFilterChangeDirectoryLite(&v216[32], &v216[31].FileSize, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      else
      {
        v137 = v216;
        v244 = v216;
        _InterlockedAdd(&v216[8].ValidDataLength.HighPart, 1u);
        v211 = v208 | 0x80;
        if ( !TxfCantFlushDefaultReaderImageSection((__int64)v137, MmFlushForDelete) )
        {
          v138 = v137[12].AllocationSize;
          if ( !*(_QWORD *)(v138.QuadPart + 32)
            || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v138.QuadPart + 16), MmFlushForDelete) )
          {
            SetFlagInterlocked((unsigned int *)&v216[8].FileSize, 2u);
            BYTE2(v208) |= 0x20u;
          }
        }
        _InterlockedDecrement(&v137[8].ValidDataLength.HighPart);
        LOBYTE(v208) = v211 & 0x7F;
      }
      ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    }
    if ( (v208 & 0x200000) != 0 )
    {
      if ( (v38 = v216[10].ValidDataLength.LowPart, v38 == 128) && LOWORD(v216->AllocationSize.LowPart) == 1797
        || v38 == 160
        && LOWORD(v216[11].AllocationSize.LowPart) == 8
        && *(_QWORD *)v216[11].FileSize.QuadPart == 0x30003300490024LL
        && (LOWORD(v216->AllocationSize.LowPart) == 1796 || LOWORD(v216->AllocationSize.LowPart) == 1795) )
      {
        v39 = FsRtlCheckOplockEx(
                (POPLOCK)&v216[3].ValidDataLength,
                Irp,
                0x20u,
                (PVOID)v3,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
        v217 = v39;
        if ( v39 )
        {
          if ( v39 == 259 )
          {
            Irp = 0LL;
            v3 = 0LL;
            v220 = 0LL;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70941u);
            v217 = 871;
            goto LABEL_944;
          }
          if ( NtfsStatusDebugFlags
            && (((v39 - 294) & 0xFFFFFFFA) != 0 || v39 == 295)
            && v39 < 0xFFFFFFED
            && v39 != -1073741802
            && v39 != -1073741807
            && v39 + 2147483643 > 1
            && v39 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v39, 0x7094Au);
          }
        }
      }
    }
    if ( !*(_WORD *)(*(_QWORD *)v214 + 188LL) && *(_DWORD *)(*(_QWORD *)v214 + 20LL) == 1 )
    {
      BYTE1(v208) |= 1u;
      goto LABEL_40;
    }
    if ( (v216[8].FileSize.LowPart & 2) == 0 )
      goto LABEL_40;
    v139 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
    if ( v139 && (*(_DWORD *)(v139 + 4) & 1) != 0 )
    {
      if ( (v208 & 0x10000000) != 0 || (v208 & 0x2000000) == 0 )
        goto LABEL_40;
      v140 = *(_DWORD *)(v216[22].AllocationSize.QuadPart + 36) == 1;
    }
    else
    {
      if ( v216[8].ValidDataLength.LowPart != 1 )
        goto LABEL_40;
      v140 = (v216[21].FileSize.LowPart & 0x200000) == 0;
    }
    if ( v140 )
      BYTE1(v208) |= 4u;
  }
LABEL_40:
  if ( v231 != 2 )
  {
    if ( v231 != 3 )
    {
      if ( v231 == 4 )
      {
        v72 = FileObject;
        *((_DWORD *)FileObject + 20) |= 0x4000u;
        if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
        {
          v229 = 0;
          v228 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v219 + 6800), 1u);
          v229 = 1;
          ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
          v228 = 1;
          ClearFlagInterlocked((unsigned int *)FsContext + 1, 1024);
          *(_DWORD *)(v219 + 6904) &= ~2u;
          *(_QWORD *)(v219 + 6928) = 0LL;
          if ( !--dword_140099650 )
            NtfsSendGlobalCorruptionActionEvent(v3);
          ExReleaseResourceLite(&stru_1400995C0);
          ExReleaseResourceLite((PERESOURCE)(v219 + 6800));
        }
        if ( *(PFILE_OBJECT *)(v219 + 1480) == v72 )
        {
          v141 = *(_QWORD *)(v219 + 72);
          if ( v141 )
          {
            NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v141 + 184), *(_QWORD *)(v219 + 72), 0);
            *(_QWORD *)(v219 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v219 + 5376) = 0LL;
            *(_QWORD *)(v219 + 1480) = 0LL;
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v219 + 72) + 184LL), 0);
          }
        }
        v20 = (struct _CC_FILE_SIZES *)v219;
        if ( (*(_DWORD *)(v219 + 4) & 2) != 0 && (PFILE_OBJECT)(*(_QWORD *)(v219 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == v72 )
        {
          v73 = *(_DWORD *)(v3 + 12);
          if ( (v73 & 0x200) == 0 )
          {
            *(_DWORD *)(v3 + 12) = v73 | 0x200;
            NtfsRaiseStatusInternal(v3, 3221225688LL, 0LL, 0LL, 461358LL);
          }
          if ( *(PFILE_OBJECT *)(v219 + 1472) == (PFILE_OBJECT)((char *)v72 + 1) )
          {
            NtfsSendBeginDismountEvent(v3, v219, 0LL, 3LL);
            v142 = v219;
            if ( (*(_DWORD *)(v219 + 24) & 0x40000) != 0 )
            {
              v143 = *(_QWORD *)(v219 + 64);
              if ( !v143 || (*(_DWORD *)(v143 + 200) & 0x20000) != 0 )
              {
                NtfsPurgeLogFile(v219, (void *)v3);
                v142 = v219;
              }
            }
            NtfsPerformDismountOnVcb((unsigned int *)v3, v142, 1, 0, 3, 0LL);
          }
          else if ( (*((_DWORD *)v72 + 20) & 0x1000) != 0 )
          {
            if ( (v208 & 0x80000) != 0 && (v208 & 0x100000) == 0 && NtfsIsFileStillValid(*(__int64 *)v214) )
            {
              NtfsReleaseFcbEx(v3, v216[7].ValidDataLength.QuadPart, 0);
              NtfsFlushVolume((_DWORD *)v3, v219, 6u);
              NtfsAcquireExclusiveFcb(v3, v216[7].ValidDataLength.QuadPart, (__int64)v216, 8);
            }
            if ( *(_DWORD *)(v219 + 256) == 1 && *(_DWORD *)(v219 + 260) - *(_DWORD *)(v219 + 268) == 1 )
            {
              NtfsSendBeginDismountEvent(v3, v219, 0LL, 3LL);
              NtfsPerformDismountOnVcb((unsigned int *)v3, v219, 1, 0, 3, 0LL);
            }
          }
          ClearFlagInterlocked((unsigned int *)(v219 + 4), 32770);
          *(_QWORD *)(v219 + 1472) = 0LL;
          BYTE2(v208) |= 2u;
          if ( (BYTE2(v208) & 0x18) == 8 && NtfsIsFileStillValid(*(__int64 *)v214) && !v217 )
          {
            if ( *(_DWORD *)(v219 + 2156) == -1073741202 )
            {
              *(_DWORD *)(v219 + 2156) = 0;
              NtfsPostSpecial(v3, v219, (unsigned int)NtfsDeleteUsnSpecial, v219 + 2144, 13);
            }
            if ( !v217 )
            {
              v20 = (struct _CC_FILE_SIZES *)v219;
              if ( (*(_DWORD *)(v219 + 4504) & 0xE00) != 0 && (*(_DWORD *)(v219 + 4504) & 0x40) != 0 )
                NtfsPostRepairQuotaIndex(v3, v219);
            }
          }
        }
LABEL_54:
        v21 = FileObject;
        goto LABEL_55;
      }
      if ( v231 != 6 )
      {
        if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4599, v231);
        }
        KeBugCheckEx(0x24u, 0xAD000711FCuLL, v231, 0LL, 0LL);
      }
    }
    NtfsSnapshotScb(v3, (__int64)v216);
    v17 = v216;
    v18 = v216[10].ValidDataLength.LowPart;
    if ( v18 == 128 && LOWORD(v216->AllocationSize.LowPart) == 1797
      || v18 == 160
      && LOWORD(v216[11].AllocationSize.LowPart) == 8
      && *(_QWORD *)v216[11].FileSize.QuadPart == 0x30003300490024LL
      && (LOWORD(v216->AllocationSize.LowPart) == 1795 || LOWORD(v216->AllocationSize.LowPart) == 1796) )
    {
      FsRtlCheckOplock((POPLOCK)&v216[3].ValidDataLength, Irp, 0LL, 0LL, 0LL);
      v17 = v216;
    }
    v19 = FileObject;
    NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v17, 1);
    *((_DWORD *)v19 + 20) |= 0x4000u;
    if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
    {
      if ( v231 == 6 )
      {
        FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v219 + 1464), (PLIST_ENTRY)(v219 + 1448), FsContext);
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
        _InterlockedDecrement((volatile signed __int32 *)(v219 + 2440));
      }
      else
      {
        FsRtlNotifyCleanup((PNOTIFY_SYNC)v216[32].AllocationSize.QuadPart, (PLIST_ENTRY)&v216[31].FileSize, FsContext);
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
        _InterlockedDecrement((volatile signed __int32 *)(v219 + 2436));
      }
    }
    if ( (v208 & 0x80000) == 0
      || (v208 & 0x100000) != 0
      || LOWORD(v216->AllocationSize.LowPart) != 1795
      || !NtfsIsFileStillValid(*(__int64 *)v214) )
    {
      v21 = FileObject;
      goto LABEL_55;
    }
    if ( (v208 & 0x100) != 0 )
    {
      if ( v224 )
      {
        v238 = v224;
        if ( (*(_DWORD *)(v224 + 4) & 2) != 0 )
        {
          v238 = 0LL;
          v224 = 0LL;
          p_AllocationSize = 0LL;
          v222 = 0LL;
        }
      }
      else
      {
        NextParentLcb = NtfsGetNextParentLcb(v3, *(__int64 *)v214, 0LL);
        v238 = (__int64)NextParentLcb;
        if ( NextParentLcb )
        {
          v145 = NextParentLcb[3];
          v222 = v145;
          if ( v145 )
            Fcb = *(_QWORD *)(v145 + 184);
        }
      }
      if ( !v222 )
      {
        v259 = 0LL;
        memset(v255, 0, 0x58uLL);
        v212 = v208 | 0x10;
        if ( !NtfsLookupInFileRecord(
                v3,
                *(__int64 *)v214,
                (_DWORD *)(*(_QWORD *)v214 + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v255) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 461661, 0, (_DWORD *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 0);
          NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070B5DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70B5Du);
          NtfsRaiseStatusInternal(v3, 3221225730LL, (__int64 *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 461661LL);
        }
        v146 = (char *)v255[0] + *((unsigned __int16 *)v255[0] + 10);
        v147 = *(_DWORD *)(*(_QWORD *)v214 + 8LL);
        if ( v147 == 5 || (v148 = *(_QWORD *)(*(_QWORD *)v214 + 320LL), *(_DWORD *)(v148 + 88) == v147) )
          v148 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 96LL) + 6248LL);
        LODWORD(CompletionRoutinec) = 66;
        Fcb = NtfsCreateFcb(v3, v219, v148, *(_QWORD *)v146, CompletionRoutinec, 0LL);
        v149 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v222 = v149;
        if ( _bittest((const signed __int32 *)(v149 + 200), 9u) )
        {
          NtfsSnapshotScb(v3, v149);
          v149 = v222;
        }
        *((_QWORD *)&v259 + 1) = v146 + 66;
        LOWORD(v259) = 2 * (unsigned __int8)v146[64];
        WORD1(v259) = v259;
        NtfsCreateLcb(v3, v149, *(__int64 *)v214, (const void **)&v259, v146[65], 0LL);
        LOBYTE(v215) = 1;
        NtfsCleanupAttributeContext(v3, v255);
        LOBYTE(v208) = v212 & 0xEF;
      }
      NtfsDeleteFile(v3, 0LL, 0LL);
      --*(_WORD *)(*(_QWORD *)v214 + 190LL);
      LOBYTE(v208) = v208 | 0x20;
      v150 = v219;
      if ( *(int *)(v219 + 4) >= 0 )
      {
        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v219 + 4720), *(_QWORD *)(*(_QWORD *)v214 + 8LL));
        v150 = v219;
      }
      v238 = 0LL;
      if ( !v217 )
      {
        v151 = BYTE1(v208);
        if ( (v208 & 0x2000) == 0 )
        {
          NtfsReportDirNotify(
            v3,
            *((_QWORD *)FsContext + 9),
            v150,
            (unsigned __int16 *)FsContext + 8,
            *((unsigned __int16 *)FsContext + 16),
            0LL,
            2,
            2,
            Fcb,
            0LL);
          v151 = BYTE1(v208);
        }
        BYTE1(v208) = v151 | 2;
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
      }
    }
    else if ( v224
           && ((v40 = *(_DWORD *)(v224 + 4), (v40 & 1) != 0)
            || (*(_BYTE *)(*(_QWORD *)(v224 + 192) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v224 + 48) + 4LL) & 0x20) != 0)
           && ((*((_DWORD *)FsContext + 2) & 0x10000) != 0 || *(_QWORD *)(*(_QWORD *)v214 + 352LL))
           && (v40 & 0x40) == 0
           && !*(_QWORD *)(v3 + 400)
           && (v41 = *(_QWORD *)(v219 + 200), *(_QWORD *)(v224 + 24) != v41)
           && v41 )
    {
      NtfsRenameToPrivateDir(v3, (__int64)Irp, *(__int64 *)v214, (__int64)v216, FsContext, v224, v222, &v215);
      HIBYTE(v208) |= 0x80u;
    }
    else
    {
      v20 = *(struct _CC_FILE_SIZES **)v214;
      if ( *(_DWORD *)(*(_QWORD *)v214 + 24LL) == 1
        && (v208 & 4) != 0
        && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 96LL) + 8428LL) <= (unsigned int)NtfsMaxDelayCloseCount
        && (v216[8].FileSize.LowPart & 0x1000000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)&v216[8].FileSize, 0x200000u);
      }
    }
    if ( (v208 & 0x100) != 0 || v208 < 0 )
      FsRtlCheckOplockEx((POPLOCK)(v222 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
    goto LABEL_54;
  }
  if ( (v216[8].FileSize.LowPart & 0x20) == 0
    && (v208 & 0x80000) != 0
    && (v208 & 0x100000) == 0
    && NtfsIsFileStillValid(v216[7].ValidDataLength.QuadPart) )
  {
    NtfsUpdateScbFromAttribute(v3, (__int64)v216, 0LL);
  }
  NtfsClearSfioReservation(v3, (_DWORD)Irp, (_DWORD)FileObject, v219, (__int64)v216, (__int64)FsContext);
  NtfsSnapshotScb(v3, (__int64)v216);
  v20 = v216;
  v33 = v216[10].ValidDataLength.LowPart;
  if ( v33 == 128 && LOWORD(v216->AllocationSize.LowPart) == 1797
    || v33 == 160
    && LOWORD(v216[11].AllocationSize.LowPart) == 8
    && *(_QWORD *)v216[11].FileSize.QuadPart == 0x30003300490024LL
    && (LOWORD(v216->AllocationSize.LowPart) == 1796 || LOWORD(v216->AllocationSize.LowPart) == 1795) )
  {
    FsRtlCheckOplock((POPLOCK)&v216[3].ValidDataLength, Irp, 0LL, 0LL, 0LL);
    v20 = v216;
  }
  if ( LOWORD(v20->AllocationSize.LowPart) == 1797 && v20[24].FileSize.QuadPart )
  {
    v48 = (FILE_LOCK *)v20[24].FileSize.QuadPart;
    RequestorProcess = IoGetRequestorProcess(Irp);
    v21 = FileObject;
    FsRtlFastUnlockAll(v48, FileObject, RequestorProcess, 0LL);
    v20 = v216;
  }
  else
  {
    v21 = FileObject;
  }
  if ( (*(_DWORD *)(v20[8].AllocationSize.QuadPart + 4) & 0x4000005) == 1
    && LOWORD(v20->AllocationSize.LowPart) == 1797
    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)&v20[3].ValidDataLength), v20 = v216, IsFastIoPossible) )
  {
    if ( v216[18].ValidDataLength.HighPart
      || (FileSize = v216[24].FileSize, FileSize.QuadPart) && *(_BYTE *)(FileSize.QuadPart + 16)
      || (v52 = v216[8].AllocationSize, (*(_DWORD *)(v52.QuadPart + 4) & 0x2000000) != 0)
      || (v216[21].FileSize.LowPart & 0x4000000) != 0
      || v216[22].AllocationSize.QuadPart
      || *(_QWORD *)(v52.QuadPart + 40) )
    {
      v34 = 2;
    }
    else
    {
      v34 = 1;
    }
  }
  else
  {
    v34 = 0;
  }
  BYTE5(v20->AllocationSize.QuadPart) = v34;
  if ( (v208 & 0x80000) == 0 || (v208 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v214) )
  {
    *((_DWORD *)v21 + 20) |= 0x4000u;
    if ( (v208 & 0x80000) == 0 || !NtfsIsFileStillValid(*(__int64 *)v214) )
      TruncateSize = &NtfsLarge0;
    goto LABEL_55;
  }
  NtfsUpdateScbFromFileObject((__int64)v21, (__int64)v216, 1);
  *((_DWORD *)v21 + 20) |= 0x4000u;
  if ( v217 )
  {
LABEL_55:
    v22 = 7;
    goto LABEL_56;
  }
  v35 = v224;
  if ( v224 )
  {
    if ( (v36 = *(_DWORD *)(v224 + 4), (v36 & 1) == 0)
      && ((*(_BYTE *)(*(_QWORD *)(v224 + 192) + 65LL) & 3) == 0
       || (*(_DWORD *)(*(_QWORD *)(v224 + 48) + 4LL) & 0x20) == 0)
      || *(_DWORD *)(v224 + 188) != 1 )
    {
      if ( (*(_DWORD *)(v224 + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(v224 + 192) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(v224 + 48) + 4LL) & 0x20) == 0) )
      {
        goto LABEL_150;
      }
      if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v36 & 0x40) != 0 )
        goto LABEL_150;
      if ( *(_QWORD *)(v3 + 400) )
        goto LABEL_150;
      v152 = *(_QWORD *)(v219 + 200);
      if ( *(_QWORD *)(v224 + 24) == v152 || !v152 )
        goto LABEL_150;
      NtfsRenameToPrivateDir(v3, (__int64)Irp, *(__int64 *)v214, (__int64)v216, FsContext, v224, v222, &v215);
      goto LABEL_733;
    }
  }
  if ( (v208 & 0x100) != 0 && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x8000) != 0 )
  {
    NtfsPostSpecial(v3, v219, (unsigned int)NtfsDeleteUsnSpecial, v219 + 2144, 13);
    BYTE1(v208) &= ~1u;
    ++*(_WORD *)(*(_QWORD *)v214 + 188LL);
    *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x20u;
    if ( v35 )
    {
      ClearFlagInterlocked((unsigned int *)(v35 + 4), 1);
    }
    else
    {
      while ( 1 )
      {
        v153 = (unsigned int *)NtfsGetNextParentLcb(v3, *(__int64 *)v214, (_QWORD *)v35);
        v35 = (__int64)v153;
        v224 = (__int64)v153;
        p_AllocationSize = v153;
        if ( !v153 )
          break;
        ClearFlagInterlocked(v153 + 1, 1);
      }
    }
    goto LABEL_150;
  }
  if ( (v208 & 0x100) == 0 )
  {
    if ( !v224 )
      goto LABEL_150;
    BYTE1(v208) |= 0x40u;
    if ( (v208 & 0x10000000) != 0 )
    {
      v54 = v238;
    }
    else
    {
      v156 = NtfsFindMatchingLcbPair((_QWORD *)v224);
      v54 = (__int64)v156;
      v238 = (__int64)v156;
      if ( v156 && *((_DWORD *)v156 + 47) )
        BYTE1(v208) &= ~0x40u;
    }
    if ( (v208 & 0x4000) != 0 && *(_WORD *)(*(_QWORD *)v214 + 190LL) > 1u )
    {
      NtfsAcquireExclusiveScbEx(v3, v222, 0);
      LOBYTE(v215) = 1;
      v55 = *(_QWORD *)v214;
      if ( *(_QWORD *)(*(_QWORD *)v214 + 120LL) )
      {
        NtfsAcquireSharedFcb(v3, *(_QWORD *)(*(_QWORD *)(v219 + 160) + 184LL), *(_QWORD *)(v219 + 160), 0);
        LOBYTE(v208) = v208 | 2;
        NtfsAcquireQuotaControl(v3);
        v55 = *(_QWORD *)v214;
      }
      LOBYTE(v208) = v208 & 0xFB;
      if ( (v208 & 0x10000000) != 0 )
      {
        NtfsCheckpointCurrentTransaction(v3);
        LOBYTE(v208) = v208 | 0x20;
      }
      else
      {
        v74 = 0LL;
        if ( (*(_BYTE *)(*(_QWORD *)(v35 + 192) + 65LL) & 3) != 2 )
          v74 = *(_QWORD *)(v35 + 192);
        NtfsPostUsnChangeWithOverrideOption(v3, v55, 0x80010000, 0, 0LL, 0LL, v74);
        LOBYTE(v263[23]) = 0;
        if ( (v208 & 0x2000) != 0 || *(int *)(v219 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
        {
          NtfsRemoveLink(v3, *(__int64 *)v214, v222, (const void **)(v35 + 72), (__int64)v263, 0LL);
        }
        else
        {
          NtfsRemoveLink(v3, *(__int64 *)v214, v222, (const void **)(v35 + 72), (__int64)v263, (__int64)&v263[14]);
          v75 = *(_QWORD *)(v35 + 192);
          LOBYTE(v75) = *(_BYTE *)(v75 + 65);
          NtfsGetTunneledData(v3, *(_QWORD *)v214, v75, &v263[14]);
          if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
            || (v76 = 1, (*(_DWORD *)(*(_QWORD *)(v222 + 184) + 16LL) & 0x400) == 0) )
          {
            v76 = 0;
          }
          FsRtlAddToTunnelCacheEx(
            v219 + 4720,
            *(_QWORD *)(*(_QWORD *)(v222 + 184) + 8LL),
            v263,
            &v263[2],
            v76 | *(_BYTE *)(*(_QWORD *)(v35 + 192) + 65LL) & 2,
            80,
            &v263[14]);
        }
        NtfsCheckpointCurrentTransaction(v3);
        LOBYTE(v208) = v208 | 0x20;
        --*(_WORD *)(*(_QWORD *)v214 + 190LL);
        NtfsRemovePrefix(v3, v35);
        if ( (*(_DWORD *)(v35 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(v3, *(_QWORD *)(*(_QWORD *)(v35 + 48) + 96LL) + 4968LL, *(unsigned int *)(v35 + 184), v35);
          *(_DWORD *)(v35 + 184) = 0;
          ClearFlagInterlocked((unsigned int *)(v35 + 4), 32);
        }
        SetFlagInterlocked((unsigned int *)(v35 + 4), 2u);
        *(_DWORD *)(v35 + 180) = 0;
        *(_DWORD *)(v35 + 156) = 0;
        if ( v54 )
        {
          NtfsRemovePrefix(v3, v54);
          if ( (*(_DWORD *)(v54 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              v3,
              *(_QWORD *)(*(_QWORD *)(v54 + 48) + 96LL) + 4968LL,
              *(unsigned int *)(v54 + 184),
              v54);
            *(_DWORD *)(v54 + 184) = 0;
            ClearFlagInterlocked((unsigned int *)(v54 + 4), 32);
          }
          SetFlagInterlocked((unsigned int *)(v54 + 4), 2u);
          *(_DWORD *)(v54 + 180) = 0;
          *(_DWORD *)(v54 + 156) = 0;
        }
      }
      NtfsUpdateFcbTimestamps(Fcb, -1610612720);
      v77 = FileObject;
      if ( (v208 & 0x2000) == 0 && (v217 & 0x80000000) == 0 && (v208 & 0x10000000) == 0 )
        NtfsReportDirNotify(
          v3,
          *((_QWORD *)FsContext + 9),
          v219,
          (unsigned __int16 *)FsContext + 8,
          *((unsigned __int16 *)FsContext + 16),
          0LL,
          1,
          2,
          Fcb,
          0LL);
      v237 = 0LL;
      if ( (v217 & 0x80000000) == 0 )
        NtfsUpdateFileTimestampsForChange(*(__int64 *)v214, (__int64)FsContext, 0);
      *((_DWORD *)v77 + 20) &= ~0x4000u;
      NtfsUpdateScbFromFileObject((__int64)v77, (__int64)v216, 1);
      *((_DWORD *)v77 + 20) |= 0x4000u;
      goto LABEL_150;
    }
    if ( (v208 & 0x4000) == 0 )
      goto LABEL_150;
    BYTE1(v208) &= ~0x40u;
    if ( (*(_DWORD *)(*(_QWORD *)v214 + 176LL) & 0x10000000) != 0
      || (*((_DWORD *)FsContext + 2) & 0x10000) == 0 && !*(_QWORD *)(*(_QWORD *)v214 + 352LL) )
    {
      goto LABEL_150;
    }
    if ( (*(_DWORD *)(v35 + 4) & 0x40) != 0 )
      goto LABEL_150;
    if ( *(_QWORD *)(v3 + 400) )
      goto LABEL_150;
    v157 = *(_QWORD *)(v219 + 200);
    if ( *(_QWORD *)(v35 + 24) == v157 || !v157 )
      goto LABEL_150;
    NtfsRenameToPrivateDir(v3, (__int64)Irp, *(__int64 *)v214, (__int64)v216, FsContext, v35, v222, &v215);
LABEL_733:
    HIBYTE(v208) |= 0x80u;
    goto LABEL_150;
  }
  if ( v224 )
  {
    v238 = v224;
  }
  else
  {
    for ( k = *(_QWORD **)(*(_QWORD *)v214 + 48LL); k != (_QWORD *)(*(_QWORD *)v214 + 48LL); k = (_QWORD *)*k )
    {
      v238 = (__int64)(k - 7);
      if ( (*((_DWORD *)k - 13) & 2) == 0 )
      {
        v155 = *(k - 4);
        v222 = v155;
        if ( v155 )
          Fcb = *(_QWORD *)(v155 + 184);
        break;
      }
    }
  }
  if ( !v222 )
  {
    v260 = 0LL;
    memset(v255, 0, 0x58uLL);
    v209 = v208 | 0x10;
    v238 = 0LL;
    if ( !NtfsLookupInFileRecord(
            v3,
            *(__int64 *)v214,
            (_DWORD *)(*(_QWORD *)v214 + 8LL),
            48,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v255) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v3, 2, 462152, 0, (_DWORD *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 0);
      NtfsAttachRepairInfoPriv(v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070D48LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70D48u);
      NtfsRaiseStatusInternal(v3, 3221225730LL, (__int64 *)(*(_QWORD *)v214 + 8LL), *(__int64 *)v214, 462152LL);
    }
    v67 = (char *)v255[0] + *((unsigned __int16 *)v255[0] + 10);
    v68 = *(_DWORD *)(*(_QWORD *)v214 + 8LL);
    if ( v68 == 5 || (v69 = *(_QWORD *)(*(_QWORD *)v214 + 320LL), *(_DWORD *)(v69 + 88) == v68) )
      v69 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 96LL) + 6248LL);
    LODWORD(CompletionRoutinea) = 66;
    Fcb = NtfsCreateFcb(v3, v219, v69, *(_QWORD *)v67, CompletionRoutinea, 0LL);
    v70 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v222 = v70;
    if ( (*(_DWORD *)(v70 + 200) & 0x200) != 0 )
    {
      NtfsSnapshotScb(v3, v70);
      v70 = v222;
    }
    *((_QWORD *)&v260 + 1) = v67 + 66;
    LOWORD(v260) = 2 * (unsigned __int8)v67[64];
    WORD1(v260) = v260;
    NtfsCreateLcb(v3, v70, *(__int64 *)v214, (const void **)&v260, v67[65], 0LL);
    LOBYTE(v215) = 1;
    NtfsCleanupAttributeContext(v3, v255);
    LOBYTE(v208) = v209 & 0xEF;
  }
  LOBYTE(v208) = v208 & 0xFB;
  LOBYTE(v263[23]) = 0;
  if ( (v208 & 0x2000) != 0
    || !v222
    || !*((_QWORD *)FsContext + 9)
    || *(int *)(v219 + 4) < 0
    || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
  {
    NtfsDeleteFile(v3, (__int64)v263, 0LL);
  }
  else
  {
    NtfsDeleteFile(v3, (__int64)v263, (__int64)&v263[14]);
    v65 = *(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL);
    LOBYTE(v65) = *(_BYTE *)(v65 + 65);
    NtfsGetTunneledData(v3, *(_QWORD *)v214, v65, &v263[14]);
    if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
      || (v66 = 1, (*(_DWORD *)(*(_QWORD *)(v222 + 184) + 16LL) & 0x400) == 0) )
    {
      v66 = 0;
    }
    FsRtlAddToTunnelCacheEx(
      v219 + 4720,
      *(_QWORD *)(*(_QWORD *)(v222 + 184) + 8LL),
      v263,
      &v263[2],
      (BYTE1(v263[23]) != 0 ? 2 : 0) | v66,
      80,
      &v263[14]);
  }
  --*(_WORD *)(*(_QWORD *)v214 + 190LL);
  LOBYTE(v208) = v208 | 0x20;
  v238 = 0LL;
  if ( !v217 )
  {
    v71 = BYTE1(v208);
    if ( (v208 & 0x2000) == 0 )
    {
      NtfsReportDirNotify(
        v3,
        *((_QWORD *)FsContext + 9),
        v219,
        (unsigned __int16 *)FsContext + 8,
        *((unsigned __int16 *)FsContext + 16),
        0LL,
        1,
        2,
        Fcb,
        0LL);
      v71 = BYTE1(v208);
    }
    BYTE1(v208) = v71 | 2;
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
    TruncateSize = &NtfsLarge0;
  }
LABEL_150:
  if ( (v208 & 0x4000) != 0 || (v208 & 0x100) != 0 || v208 < 0 )
    FsRtlCheckOplockEx((POPLOCK)(v222 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
  if ( (v216[8].ValidDataLength.LowPart == 1 || (v208 & 0x800000) != 0) && *(_WORD *)(*(_QWORD *)v214 + 188LL) && !v217 )
  {
    if ( (v208 & 0x400) == 0 && (v208 & 0x800000) == 0 )
    {
      if ( v216[10].ValidDataLength.LowPart && (v216[8].FileSize.LowPart & 4) != 0 )
      {
        if ( (v208 & 0x40000000) == 0 && (v208 & 0x4000) == 0 && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x100) == 0 )
          NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v214, (__int64 *)&v237, &v222, 1, 0);
        if ( (v216[8].FileSize.LowPart & 8) != 0 )
        {
          memset(v255, 0, 0x58uLL);
          LOBYTE(v208) = v208 | 0x10;
          if ( !NtfsLookupInFileRecord(
                  v3,
                  v216[7].ValidDataLength.QuadPart,
                  (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
                  v216[10].ValidDataLength.LowPart,
                  (PCUNICODE_STRING)&v216[11],
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v255)
            && (v216[21].FileSize.LowPart & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v3,
              2,
              462993,
              0,
              (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
              v216[7].ValidDataLength.QuadPart,
              0);
            NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900071091LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x71091u);
            NtfsRaiseStatusInternal(
              v3,
              3221225730LL,
              (__int64 *)(v216[7].ValidDataLength.QuadPart + 8),
              v216[7].ValidDataLength.QuadPart,
              462993LL);
          }
          LODWORD(CompletionRoutineb) = 0;
          NtfsChangeAttributeValue(
            v3,
            *(__int64 *)v214,
            v216[1].FileSize.LowPart,
            0LL,
            (SIZE_T)CompletionRoutineb,
            1,
            1,
            0,
            0,
            (__int64 *)v255);
          v93 = v216;
          v94 = v216[1].FileSize.LowPart + 7;
          if ( (v94 & 0xFFFFFFF8) != v216[1].AllocationSize.LowPart )
          {
            v158.QuadPart = v94 & 0xFFFFFFF8;
            v159 = v216[8].FileSize.LowPart;
            if ( (v159 & 0x20000) != 0
              && v216[1].AllocationSize.QuadPart > v158.QuadPart
              && v216[19].FileSize.QuadPart > v158.QuadPart )
            {
              if ( (v159 & 0x200) != 0 )
                v93 = v216;
              v93[19].FileSize = v158;
              v93 = v216;
            }
            v93[1].AllocationSize = v158;
            v93 = v216;
          }
          v21 = FileObject;
        }
        else
        {
          NtfsWriteFileSizes(v3, (__int64)v216, 0LL, 0, 1, 1);
          v93 = v216;
          v21 = FileObject;
        }
        NtfsUpdateScbFromFileObject((__int64)v21, (__int64)v93, 1);
        goto LABEL_160;
      }
      goto LABEL_159;
    }
    if ( (v208 & 0x40000000) == 0
      && *(_QWORD *)(*(_QWORD *)v214 + 120LL)
      && (v208 & 0x4000) == 0
      && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x100) == 0 )
    {
      NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v214, (__int64 *)&v237, &v222, 1, 0);
    }
    if ( v216[10].ValidDataLength.LowPart )
    {
      if ( (v208 & 0x10) != 0 )
        NtfsCleanupAttributeContext(v3, v255);
      if ( v216[10].ValidDataLength.LowPart == 128
        && ((v216[8].FileSize.LowPart & 0x6000000) != 0 || v216[26].FileSize.QuadPart == -1)
        && qword_1400999B0 )
      {
        qword_1400999B0(v3, *(_QWORD *)v214);
      }
      memset(v255, 0, 0x58uLL);
      v213 = v208 | 0x10;
      if ( !NtfsLookupInFileRecord(
              v3,
              v216[7].ValidDataLength.QuadPart,
              (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
              v216[10].ValidDataLength.LowPart,
              (PCUNICODE_STRING)&v216[11],
              0LL,
              0,
              0LL,
              0,
              (__int64)v255)
        && (v216[21].FileSize.LowPart & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          v3,
          2,
          462728,
          0,
          (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
          v216[7].ValidDataLength.QuadPart,
          0);
        NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA900070F88LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70F88u);
        NtfsRaiseStatusInternal(
          v3,
          3221225730LL,
          (__int64 *)(v216[7].ValidDataLength.QuadPart + 8),
          v216[7].ValidDataLength.QuadPart,
          462728LL);
      }
      v160 = *((_WORD *)v255[0] + 6);
      do
      {
        NtfsDeleteAttributeRecord(v3, *(__int64 *)v214, 15, v255);
        if ( v255[5] )
        {
          *(_DWORD *)v207 = 0;
          v161 = NtfsLookupExternalAttribute(
                   v3,
                   v216[7].ValidDataLength.QuadPart,
                   v216[10].ValidDataLength.LowPart,
                   (unsigned __int64)&v216[11],
                   0LL,
                   0,
                   0LL,
                   *(size_t *)v207,
                   (__int64)v255);
        }
        else
        {
          v161 = NtfsLookupInFileRecord(
                   v3,
                   v216[7].ValidDataLength.QuadPart,
                   0LL,
                   v216[10].ValidDataLength.LowPart,
                   (PCUNICODE_STRING)&v216[11],
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v255);
        }
      }
      while ( v161 );
      NtfsCleanupAttributeContext(v3, v255);
      LOBYTE(v208) = v213 & 0xEF;
      if ( v160 >= 0 && (v216[19].AllocationSize.QuadPart & 0x800000000000LL) == 0
        || (unsigned __int8)NtfsIsSparseStreamRemaining(v3, *(_QWORD *)v214) )
      {
        v164 = 0x200000;
      }
      else
      {
        v162 = NtfsAddStructToRollbackList(v3, 1827, *(__int64 *)v214, 1);
        v163 = ~v162[11] & 0x200;
        v162[11] |= v163;
        v162[10] |= v163 & *(_DWORD *)(*(_QWORD *)v214 + 176LL);
        v162[1] |= 0x10u;
        *(_DWORD *)(*(_QWORD *)v214 + 176LL) &= ~0x200u;
        *(_DWORD *)(*(_QWORD *)v214 + 184LL) |= 4u;
        *(_DWORD *)(*(_QWORD *)v214 + 4LL) |= 0x10u;
        *(_QWORD *)(v3 + 16) |= 4uLL;
        v164 = 2129920;
      }
      NtfsPostUsnChangeWithOverrideOption(v3, *(__int64 *)v214, v164, 0, 0LL, 0LL, 0LL);
    }
    if ( !v217 )
    {
      if ( (v208 & 0x800000) != 0 )
      {
        ullOffset = 0LL;
        ullOffset = TxfWriteAttributeLogRecord(
                      v3,
                      *(_QWORD **)v214,
                      v216[10].ValidDataLength.LowPart,
                      (unsigned __int16 *)&v216[11],
                      0LL,
                      0,
                      0,
                      0,
                      16).ullOffset;
        TxfUpdateTxfDataAttributeMembers(
          v3,
          *(__int64 *)v214,
          0LL,
          0LL,
          0,
          0,
          ((*(_DWORD *)(*(_QWORD *)v214 + 4LL) >> 20) & 1) == 0,
          &ullOffset,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction(v3);
      LOBYTE(v208) = v208 | 0x40;
    }
    if ( BYTE4(v216[19].AllocationSize.QuadPart) || (v216[21].FileSize.LowPart & 1) != 0 )
      v216[19].FileSize.QuadPart = 0LL;
    if ( (v216[8].FileSize.LowPart & 0x20000) != 0
      && v216[1].AllocationSize.QuadPart > 0
      && v216[19].FileSize.QuadPart > 0 )
    {
      v216[19].FileSize.QuadPart = 0LL;
    }
    v216[1].AllocationSize.QuadPart = 0LL;
    v165 = v216;
    v166 = v216[8].FileSize.LowPart;
    if ( (v166 & 0x20000) == 0 || v216[1].FileSize.QuadPart >= 0 )
      goto LABEL_812;
    v167.QuadPart = 0LL;
    if ( v216[19].FileSize.QuadPart <= 0 )
      v167 = v216[19].FileSize;
    if ( v167.QuadPart <= v216[1].ValidDataLength.QuadPart )
    {
LABEL_812:
      v165[1].FileSize.QuadPart = 0LL;
      v172 = v216;
      if ( (v216[8].FileSize.LowPart & 0x200) != 0 )
        v172 = v216;
      v173 = v172[8].FileSize.LowPart;
      if ( (v173 & 0x20000) == 0 )
        goto LABEL_825;
      v174 = v172[19].FileSize.QuadPart;
      if ( v174 >= 0 )
      {
        if ( v172[1].ValidDataLength.QuadPart <= 0 )
          goto LABEL_825;
        if ( !*(_QWORD *)(v172[12].AllocationSize.QuadPart + 16) )
        {
          if ( (v173 & 0x200) == 0 )
          {
LABEL_824:
            v172[19].FileSize.QuadPart = 0LL;
            v172 = v216;
LABEL_825:
            v172[1].ValidDataLength.QuadPart = 0LL;
            v216[10].ValidDataLength.LowPart = 0;
            if ( (v208 & 0x800000) == 0 || (*(_DWORD *)(v216[22].AllocationSize.QuadPart + 24) & 1) != 0 )
            {
              v216[21].FileSize.LowPart |= 0x440u;
              TruncateSize = &NtfsLarge0;
            }
            else
            {
              v216[21].FileSize.LowPart |= 0x200000u;
              *(_DWORD *)(v216[22].AllocationSize.QuadPart + 24) |= 2u;
            }
            v216[21].FileSize.LowPart &= 0xFFFFE5FF;
            NtfsUpdateFileTimestampsForChange(*(__int64 *)v214, (__int64)FsContext, 0x400000);
            v21 = FileObject;
            *((_DWORD *)FileObject + 20) &= ~0x4000u;
            NtfsUpdateScbFromFileObject((__int64)v21, (__int64)v216, 1);
            *((_DWORD *)v21 + 20) |= 0x4000u;
            goto LABEL_160;
          }
          v175 = v174 == 0;
LABEL_822:
          if ( !v175 )
            v172 = v216;
          goto LABEL_824;
        }
        if ( v174 <= 0 )
          goto LABEL_825;
      }
      v175 = (v172[8].FileSize.LowPart & 0x200) == 0;
      goto LABEL_822;
    }
    if ( (v166 & 0x200) != 0 )
      v165 = v216;
    v168 = v165[8].FileSize.LowPart;
    if ( (v168 & 0x20000) != 0 )
    {
      v169 = v165[19].FileSize.QuadPart;
      if ( v169 < v167.QuadPart )
      {
        v170 = (v165[8].FileSize.LowPart & 0x200) == 0;
        goto LABEL_808;
      }
      if ( v165[1].ValidDataLength.QuadPart > v167.QuadPart )
      {
        if ( !*(_QWORD *)(v165[12].AllocationSize.QuadPart + 16) )
        {
          if ( (v168 & 0x200) == 0 )
          {
LABEL_810:
            v165[19].FileSize = v167;
            v165 = v216;
            goto LABEL_811;
          }
          v170 = v169 == v167.QuadPart;
LABEL_808:
          if ( !v170 )
            v165 = v216;
          goto LABEL_810;
        }
        if ( v167.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v168 & 0x200) != 0 && v169 != 0x7FFFFFFFFFFFFFFFLL )
            v165 = v216;
          v165[19].FileSize.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_805;
        }
        v171 = (v167.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v171 < v169 )
        {
          if ( (v168 & 0x200) != 0 )
            v165 = v216;
          v165[19].FileSize.QuadPart = v171;
LABEL_805:
          v165 = v216;
        }
      }
    }
LABEL_811:
    v165[1].ValidDataLength = v167;
    v165 = v216;
    goto LABEL_812;
  }
LABEL_159:
  v21 = FileObject;
LABEL_160:
  if ( !v217
    && v216[8].ValidDataLength.LowPart == 1
    && *(_WORD *)(*(_QWORD *)v214 + 188LL)
    && (v208 & 0x400) == 0
    && *((_QWORD *)v21 + 5) == v216[12].AllocationSize.QuadPart + 16
    && (v53 = v216[10].ValidDataLength.LowPart) != 0
    && (v53 != 32 || v216[7].ValidDataLength.QuadPart != *(_QWORD *)(*(_QWORD *)(v219 + 48) + 184LL))
    && (v216[8].FileSize.LowPart & 1) != 0 )
  {
    BYTE2(v208) |= 1u;
    if ( (v208 & 0x40000000) == 0 && (v208 & 0x4000) == 0 && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x100) == 0 )
      NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v214, (__int64 *)&v237, &v222, 1, 0);
    v78 = v216[8].FileSize.LowPart;
    if ( (v78 & 8) != 0 )
    {
      v22 = 7;
      if ( ((v216[1].FileSize.LowPart + 7) & 0xFFFFFFF8) < v216[1].AllocationSize.LowPart )
      {
        if ( (v208 & 0x10) != 0 )
          NtfsCleanupAttributeContext(v3, v255);
        memset(v255, 0, 0x58uLL);
        LOBYTE(v208) = v208 | 0x10;
        if ( !NtfsLookupInFileRecord(
                v3,
                v216[7].ValidDataLength.QuadPart,
                (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
                v216[10].ValidDataLength.LowPart,
                (PCUNICODE_STRING)&v216[11],
                0LL,
                0,
                0LL,
                0,
                (__int64)v255)
          && (v216[21].FileSize.LowPart & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v3,
            2,
            463196,
            0,
            (_DWORD *)(v216[7].ValidDataLength.QuadPart + 8),
            v216[7].ValidDataLength.QuadPart,
            0);
          NtfsAttachRepairInfoPriv(v3, 512, 0LL, (_LIST_ENTRY *)0xA90007115CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x7115Cu);
          NtfsRaiseStatusInternal(
            v3,
            3221225730LL,
            (__int64 *)(v216[7].ValidDataLength.QuadPart + 8),
            v216[7].ValidDataLength.QuadPart,
            463196LL);
        }
        LODWORD(CompletionRoutined) = 0;
        NtfsChangeAttributeValue(
          v3,
          *(__int64 *)v214,
          v216[1].FileSize.LowPart,
          0LL,
          (SIZE_T)CompletionRoutined,
          1,
          1,
          0,
          0,
          (__int64 *)v255);
        v176 = v216;
        v177.QuadPart = (v216[1].FileSize.LowPart + 7) & 0xFFFFFFF8;
        v178 = v216[8].FileSize.LowPart;
        if ( (v178 & 0x20000) != 0
          && v216[1].AllocationSize.QuadPart > v177.QuadPart
          && v216[19].FileSize.QuadPart > v177.QuadPart )
        {
          if ( (v178 & 0x200) != 0 )
            v176 = v216;
          v176[19].FileSize = v177;
          v176 = v216;
        }
        v176[1].AllocationSize = v177;
        v216[19].ValidDataLength = v177;
      }
    }
    else
    {
      v79 = v216[1].AllocationSize;
      if ( v79.QuadPart )
      {
        v80 = *(unsigned int *)(v219 + 480);
        v81 = (v80 + v216[1].FileSize.QuadPart) >> *(_BYTE *)(v219 + 488);
        if ( (v80 + v79.QuadPart) >> *(_BYTE *)(v219 + 488) != v81 )
        {
          if ( (v78 & 0x20000) == 0 || MmCanFileBeTruncated(*((PSECTION_OBJECT_POINTERS *)v21 + 5), &v216[1].FileSize) )
          {
            NtfsDeleteAllocation(v3, v21, v216, v81, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          else if ( (v208 & 8) != 0 )
          {
            v216[8].FileSize.LowPart &= ~1u;
            BYTE2(v208) &= ~1u;
          }
        }
        v257 = v216[1].FileSize;
        TruncateSize = &v257;
      }
      v22 = 7;
    }
    NtfsUpdateScbFromFileObject((__int64)v21, (__int64)v216, 1);
  }
  else
  {
    v22 = 7;
  }
  v37 = v216[8].FileSize.HighPart;
  if ( v37 )
  {
    if ( v216[8].ValidDataLength.LowPart == v37 + 1
      && !v216[18].ValidDataLength.HighPart
      && (*((_BYTE *)FsContext + 104) & 7) != 0 )
    {
      v179 = v216[12].AllocationSize;
      if ( *(_QWORD *)(v179.QuadPart + 16) )
      {
        if ( !*(_QWORD *)(v179.QuadPart + 32)
          && (*((_DWORD *)v21 + 20) & 8) == 0
          && !v217
          && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v179.QuadPart + 16), 0LL)
          && (*(_DWORD *)(v216[7].ValidDataLength.QuadPart + 4) & 0x100) == 0
          && (v208 & 0x4000) == 0 )
        {
          NtfsCheckpointCurrentTransaction(v3);
          if ( (_BYTE)v215 )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(v222 + 184), 0);
            LOBYTE(v215) = 0;
          }
          NtfsReleaseSharedResources(v3);
          NtfsFlushAndPurgeScb(v3, v216);
          *(_DWORD *)(v3 + 24) = 0;
        }
      }
    }
  }
  v20 = *(struct _CC_FILE_SIZES **)v214;
  if ( *(_DWORD *)(*(_QWORD *)v214 + 24LL) == 1
    && (v208 & 4) != 0
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 96LL) + 8428LL) <= (unsigned int)NtfsMaxDelayCloseCount
    && !v217
    && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 4) == 0
    && (v216[8].FileSize.LowPart & 0x1000000) == 0 )
  {
    SetFlagInterlocked((unsigned int *)&v216[8].FileSize, 0x200000u);
  }
LABEL_56:
  if ( v231 != 4 )
  {
    v20 = *(struct _CC_FILE_SIZES **)(*(_QWORD *)v214 + 192LL);
    if ( *(struct _CC_FILE_SIZES **)(*(_QWORD *)v214 + 152LL) == v20 )
      goto LABEL_58;
    v47 = *(_DWORD *)(*(_QWORD *)v214 + 4LL);
    if ( (v47 & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)v214 + 152LL) = v20;
    }
    else
    {
      if ( (v47 & 1) != 0 || !NtfsCheckLastAccess(v3, *(__int64 *)v214) )
      {
LABEL_58:
        if ( (v208 & 0x80000) == 0 || (v208 & 0x100000) != 0 || !NtfsIsFileStillValid(*(__int64 *)v214) )
        {
LABEL_70:
          *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x10u;
          if ( (_BYTE)v215 && (v208 & 0x4000) == 0 )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(v222 + 184), 0);
            LOBYTE(v215) = 0;
          }
          if ( *((_QWORD *)v21 + 6) || TruncateSize )
            CcUninitializeCacheMap(v21, TruncateSize, 0LL);
          if ( (v208 & 0x10) != 0 )
          {
            NtfsCleanupAttributeContext(v3, v255);
            LOBYTE(v208) = v208 & 0xEF;
          }
          v25 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
          if ( v25 )
            v26 = *(_QWORD *)(v25 + 24);
          else
            v26 = 0LL;
          if ( v26 == *(_QWORD *)(v3 + 400)
            && (*(_DWORD *)(*(_QWORD *)v214 + 20LL) == 1 && (!v25 || !*(_QWORD *)(v25 + 24))
             || (v208 & 0x2000000) != 0 && *(_WORD *)(v25 + 144) == 1) )
          {
            v27 = *(_QWORD *)(*(_QWORD *)v214 + 296LL);
            if ( v27 )
            {
              if ( *(_DWORD *)(v27 + 248) || *(_QWORD *)(v3 + 240) == *(_QWORD *)v214 && *(_DWORD *)(v3 + 256) )
              {
                v82 = 0LL;
                while ( 1 )
                {
                  v83 = NtfsGetNextChildScb(*(__int64 *)v214, v82, 1);
                  v82 = (__int64)v83;
                  if ( !v83 )
                    break;
                  if ( (*((_BYTE *)v83 + 4) & 0x20) != 0 && (v83[25] & 0x40000) != 0 )
                    goto LABEL_83;
                }
                NtfsPostUsnChangeWithOverrideOption(v3, *(__int64 *)v214, 0x80000000, 0, 0LL, 0LL, 0LL);
              }
            }
          }
LABEL_83:
          if ( *(_QWORD *)(v3 + 240) && !v217 )
          {
            NtfsWriteUsnJournalChanges(v3);
            NtfsCheckpointCurrentTransaction(v3);
          }
          if ( v217 == -1073741608 || v217 == -1073741432 )
          {
            v183 = v217;
            if ( NtfsStatusDebugFlags && v217 - 298 > 1 && v217 != -1073741608 && v217 + 2147483643 > 1 )
            {
              NtfsStatusTraceAndDebugInternal(v3, v217, 0x713A6u);
              v183 = v217;
            }
            NtfsRaiseStatusInternal(v3, v183, 0LL, 0LL, 463782LL);
          }
          if ( v217 && (v208 & 8) == 0 )
          {
            v216[21].FileSize.LowPart |= 0x20000000u;
            if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
            {
              McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5039, v217);
            }
            NtfsRaiseStatusInternal(v3, 0LL, 0LL, 0LL, 463797LL);
          }
          if ( (v216[8].FileSize.LowPart & 4) != 0 && v216[8].ValidDataLength.LowPart == 1 )
            ClearFlagInterlocked((unsigned int *)&v216[8].FileSize, 4);
          if ( (v208 & 0x10000) != 0 )
            ClearFlagInterlocked((unsigned int *)&v216[8].FileSize, 1);
          if ( (v208 & 0x2000000) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
            v181 = *(_QWORD *)v214;
            v182 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
            v239 = v182;
            if ( *(_WORD *)(v182 + 144) == 1 && (*(_DWORD *)(v182 + 4) & 0x10000) == 0 )
            {
              if ( *(_WORD *)(*(_QWORD *)v214 + 188LL) > 1u )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v182 + 136));
                v239 = 0LL;
                TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 400), *(__int64 *)v214, 0, 1, 0LL);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
                v181 = *(_QWORD *)v214;
                v239 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
              }
              *(_DWORD *)(*(_QWORD *)(v181 + 328) + 4LL) |= 0x10000u;
              v181 = *(_QWORD *)v214;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v181 + 328) + 136LL));
            v239 = 0LL;
          }
          if ( *(_DWORD *)(*(_QWORD *)v214 + 20LL) == 1 )
          {
            v28 = *(_DWORD *)(*(_QWORD *)v214 + 8LL);
            if ( v28 == 5 || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 320LL) + 88LL) == v28 )
            {
              v57 = *(_QWORD *)(*(_QWORD *)v214 + 320LL);
              if ( v57 != *(_QWORD *)(*(_QWORD *)(v57 + 16) + 6248LL) )
              {
                if ( TxfMarkRmForShutdown(v57) )
                {
                  _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v214 + 320LL) + 136LL), 4u);
                  TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)v214 + 320LL));
                }
              }
            }
          }
          goto LABEL_94;
        }
        if ( (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x10) == 0 || v217 || (v208 & 0x20000000) != 0 )
        {
          v23 = 512;
        }
        else
        {
          NtfsUpdateStandardInformation(v3, *(__int64 *)v214, 0LL);
          v23 = 512;
        }
        v20 = v237;
        if ( ((*(_DWORD *)(*(_QWORD *)v214 + 184LL) & 0xD00000FC) != 0
           || v237
           && (v237[7].FileSize.HighPart & 0xD00000FC) != 0
           && ((v237->AllocationSize.HighPart & 0x40) == 0 || v208 >= 0))
          && !v217 )
        {
          v42 = *(_DWORD *)(*(_QWORD *)v214 + 4LL);
          if ( (v42 & 0x100) == 0 )
          {
            v43 = 0;
            v223 = 0;
            if ( (v42 & 0x20000) != 0
              || (v44 = v222) != 0
              && ((v45 = *(_QWORD *)(v222 + 184), (*(_DWORD *)(v45 + 4) & 0x20000) != 0) || *(int *)(v45 + 176) < 0) )
            {
              v43 = 1;
              v223 = 1;
              goto LABEL_288;
            }
            if ( (v208 & 0x4000) != 0 )
              goto LABEL_288;
            updated = 0;
            v226 = 0;
            if ( (v208 & 0x40000000) == 0 )
            {
              updated = NtfsPrepareForUpdateDuplicate(v3, *(__int64 *)v214, (__int64 *)&v237, &v222, 1, 1);
              v226 = updated;
              v20 = v237;
              if ( v237 && (v237->AllocationSize.HighPart & 0x40) != 0 )
              {
                if ( v208 < 0 )
                  updated = 0;
                v226 = updated;
              }
              v44 = v222;
            }
            if ( updated && (v208 & 0x40000000) == 0 )
            {
              v43 = NtfsUpdateDuplicateInfo(v3, *(__int64 *)v214, (__int64)v20, v44);
              v223 = v43;
              v20 = v237;
LABEL_288:
              if ( !v43 )
                BYTE2(v208) |= 4u;
              goto LABEL_65;
            }
            v223 = 1;
          }
        }
LABEL_65:
        if ( (v208 & 0x2000) == 0 && !v217 )
        {
          v240 = 0;
          if ( (v208 & 0x40000) != 0 && (v208 & 0x4000) == 0 || (*(_DWORD *)(*(_QWORD *)v214 + 184LL) & 0x100) != 0 )
          {
            v58 = v20 ? v20[7].FileSize.HighPart : 0;
            v59 = *(_DWORD *)(*(_QWORD *)v214 + 184LL);
            if ( ((v58 | v59) & 0x40000000) != 0 )
            {
              if ( v20 )
                v180 = v20[7].FileSize.HighPart;
              else
                LOWORD(v180) = 0;
              v61 = ((unsigned __int16)v180 | (unsigned __int16)v59) & 0x1F4 | 8;
            }
            else
            {
              if ( v20 )
                v60 = v20[7].FileSize.HighPart;
              else
                LOWORD(v60) = 0;
              v61 = ((unsigned __int16)v60 | (unsigned __int16)v59) & 0x1FC;
            }
            v240 = v61;
            if ( v61 )
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                v219,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                0LL,
                v61,
                3,
                Fcb,
                0LL);
          }
          *(_DWORD *)(*(_QWORD *)v214 + 184LL) &= ~0x100u;
          v24 = v216;
          if ( LOWORD(v216[11].AllocationSize.LowPart) && v216[10].ValidDataLength.LowPart == 128 )
          {
            v56 = v216[21].FileSize.LowPart;
            if ( (v56 & 0x1C00) != 0 )
            {
              v240 = 0;
              if ( (v56 & 0x400) != 0 )
              {
                v240 = 512;
              }
              else
              {
                v23 = 0;
                if ( (v56 & 0x800) != 0 )
                  v23 = 1024;
                v240 = v23;
                if ( (v56 & 0x1000) != 0 )
                {
                  v23 |= 0x800u;
                  v240 = v23;
                }
                v22 = 8;
              }
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                v219,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                (__int64)&v216[11],
                v23,
                v22,
                Fcb,
                0LL);
              v24 = v216;
            }
            v216[21].FileSize.LowPart = v24[21].FileSize.LowPart & 0xFFFFE1FF;
          }
        }
        goto LABEL_70;
      }
      *(_DWORD *)(*(_QWORD *)v214 + 4LL) |= 0x10u;
    }
    *(_DWORD *)(*(_QWORD *)v214 + 184LL) |= 0x20u;
    goto LABEL_58;
  }
LABEL_94:
  if ( v217 == -1073741608 || v217 == -1073741432 )
  {
    v188 = v217;
    if ( NtfsStatusDebugFlags && v217 - 298 > 1 && v217 != -1073741608 && v217 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v217, 0x7144Eu);
      v188 = v217;
    }
    NtfsRaiseStatusInternal(v3, v188, 0LL, 0LL, 463950LL);
  }
  if ( v217 && (v208 & 8) == 0 )
  {
    v216[21].FileSize.LowPart |= 0x20000000u;
    if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5206, v217);
    }
    NtfsRaiseStatusInternal(v3, 0LL, 0LL, 0LL, 463964LL);
  }
  if ( *((_QWORD *)FsContext + 16) && qword_140099990 )
    qword_140099990((char *)FsContext + 128, 0LL);
  if ( v216[8].ValidDataLength.LowPart == 1 && v216[22].FileSize.QuadPart && qword_140099990 )
  {
    LOBYTE(v20) = 1;
    qword_140099990(&v216[22].FileSize, v20);
  }
  if ( !*(_QWORD *)(v3 + 400)
    && v216[8].ValidDataLength.LowPart == 1
    && v216[21].AllocationSize.QuadPart
    && (v216->AllocationSize.QuadPart & 0x2000000000LL) != 0
    && (dword_1400998B8 & 0x10000000) != 0 )
  {
    v264 = 0LL;
    NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v216, 0LL, 0, (_IO_STATUS_BLOCK *)&v264, 0);
  }
  if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
    NtfsPersistStorageReserveChanges(v3);
  *(_DWORD *)(v3 + 12) |= 0x8000000u;
  SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
  if ( (v208 & 0x4000) != 0 || (v208 & 0x10000000) != 0 )
    *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x4000u;
  if ( (v208 & 0x100) != 0 && (*(_DWORD *)(v219 + 8204) & 4) != 0 && (unsigned int)(v231 - 2) <= 1 )
  {
    v264 = 0uLL;
    memset(&v263[24], 0, 24);
    ValidDataLength = v216[7].ValidDataLength;
    *(_QWORD *)&v264 = *(_QWORD *)(ValidDataLength.QuadPart + 8);
    if ( Irp )
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, &v263[25]);
      v86 = &v263[25];
      if ( ActivityIdIrp < 0 )
        v86 = 0LL;
      v263[24] = (__int64)v86;
    }
    else
    {
      v184 = (_OWORD *)((__int64 (__fastcall *)(_QWORD))IoGetActivityIdThread)((LARGE_INTEGER)ValidDataLength.QuadPart);
      if ( v184 )
      {
        *(_OWORD *)&v263[25] = *v184;
        v263[24] = (__int64)&v263[25];
      }
      else
      {
        v263[24] = 0LL;
      }
    }
    FsRtlHeatLogIo(v219 + 8200, Irp, &v264, 0LL, v263[24]);
  }
  if ( (v208 & 0x100) != 0 || (v208 & 0x4000) != 0 || (v208 & 0x10000000) != 0 )
  {
    p_QuadPart = (_QWORD *)v224;
    if ( (v208 & 0x10000000) != 0 )
      p_QuadPart = &Lcb->QuadPart;
    if ( (v208 & 0x100) != 0 || (*(_BYTE *)(p_QuadPart[24] + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)v214 + 4LL) &= ~0x20u;
  }
  if ( (v208 & 0x100) != 0 || (v208 & 0x4000) != 0 || (v208 & 0x400) != 0 || v208 < 0 || (v208 & 0x10000000) != 0 )
  {
    v89 = Irp;
    *((_QWORD *)Irp + 7) = 0LL;
    if ( (v208 & 0x10000000) != 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
      v185 = *(_QWORD *)v214;
      *((_QWORD *)v262 + 7) = (-(__int64)((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 4LL) & 0x200000) != 0) & 0xFFFFFFFFFFFFFFFCuLL)
                            + 8;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v185 + 328) + 136LL));
    }
    else if ( (v208 & 0x100) != 0 )
    {
      *((_QWORD *)v89 + 7) = 4LL;
    }
    else if ( (v208 & 0x4000) != 0 )
    {
      *((_QWORD *)Irp + 7) = 8LL;
    }
    else if ( v208 < 0 )
    {
      *((_QWORD *)Irp + 7) = 36LL;
    }
    if ( (v208 & 0x400) != 0 )
      *((_QWORD *)Irp + 7) |= 0x10uLL;
  }
  v29 = FsContext;
  if ( *((_QWORD *)FsContext + 10) && ((v208 & 0x1000000) != 0 || (v208 & 0x4000000) != 0) )
  {
    --v251[4].LowPart;
    v29 = FsContext;
  }
  if ( (v208 & 0x40000) != 0 && (v208 & 0x4000) == 0 && (*(_DWORD *)(v3 + 436) & 0x80008) == 0 )
  {
    NtfsUpdateLcbDuplicateInfo(*(_QWORD *)v214, v237);
    *(_DWORD *)(*(_QWORD *)v214 + 184LL) = 0;
    v29 = FsContext;
  }
  if ( (*((_DWORD *)v29 + 1) & 8) != 0 )
  {
    v30 = 1;
  }
  else
  {
    v30 = 0;
    if ( v29[88] == 4 )
      v30 = 2;
  }
  NtfsRemoveShareAccess((__int64)v21, v30, (__int64)v216, (__int64)v251);
  if ( *((int *)FsContext + 1) >= 0 || (v31 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
    v31 = 0;
  NtfsDecrementCleanupCounts(v3, (__int64)v216, (__int64)v251, *((_DWORD *)v21 + 20) & 8, v31);
  if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v219 + 272));
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x80000);
  }
  v238 = 0LL;
  p_AllocationSize = 0LL;
  v32 = *((_QWORD *)FsContext + 10);
  if ( v32 )
  {
    if ( *(_DWORD *)(v32 + 36) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
      v239 = *(_QWORD *)(*(_QWORD *)v214 + 328LL);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
      v186 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
      if ( *(_DWORD *)(v186 + 12) || (*(_DWORD *)(v186 + 8) & 1) == 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL));
        v239 = 0LL;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL));
        v239 = 0LL;
        if ( !CcPurgeCacheSection(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 24LL) + 16LL),
                0LL,
                0,
                0) )
          MmForceSectionClosed(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 24LL) + 16LL),
            1u);
      }
    }
    if ( (v208 & 0x2000000) != 0 || (v208 & 0x8000000) != 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL), 1u);
      --*(_WORD *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 144LL);
      --*(_DWORD *)(v216[22].AllocationSize.QuadPart + 36);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)v214 + 328LL) + 136LL));
    }
    v90 = *((_QWORD *)FsContext + 10);
    v91 = *(_DWORD *)(v90 + 4);
    if ( (v91 & 2) == 0 )
    {
      *(_DWORD *)(v90 + 4) = v91 | 8;
      v92 = *(_QWORD *)(v3 + 400);
      if ( v92 )
        _InterlockedDecrement((volatile signed __int32 *)(v92 + 448));
    }
  }
  if ( (v208 & 0x200) != 0 )
  {
    v187 = (SECTION_OBJECT_POINTERS *)(v216[12].AllocationSize.QuadPart + 16);
    if ( v187->DataSectionObject )
    {
      if ( !MmForceSectionClosed(v187, 1u) )
        BYTE1(v208) &= ~2u;
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x8000000);
    v216[21].FileSize.LowPart &= ~2u;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 4096);
    *(_DWORD *)(*(_QWORD *)v214 + 16LL) &= ~2u;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 1024);
    --v216[9].AllocationSize.HighPart;
  }
  if ( v231 != 4 && *(_QWORD *)(*(_QWORD *)v214 + 120LL) && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 1) != 0 )
    NtfsDereferenceQuotaControlBlock(v219, (PVOID **)(*(_QWORD *)v214 + 120LL), 0);
  if ( v217 )
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5778, v217);
    }
    *(_DWORD *)(v3 + 24) = 0;
    NtfsRaiseStatusInternal(v3, 0LL, 0LL, 0LL, 464543LL);
  }
LABEL_944:
  if ( v217 == 871 )
    goto LABEL_945;
  if ( (v208 & 0x200) != 0 && (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x40) != 0 )
  {
    v194 = 0;
    ExAcquirePushLockExclusiveEx(v219 + 656, 0LL);
    v195 = *(_QWORD *)v214;
    if ( (*(_DWORD *)(*(_QWORD *)v214 + 4LL) & 0x40) != 0 )
    {
      v196 = *(_QWORD *)(*(_QWORD *)v214 + 96LL);
      RtlAvlRemoveNode(v196 + 1344, *(_QWORD *)(*(_QWORD *)v214 + 104LL) + 256LL);
      --*(_DWORD *)(v196 + 1352);
      *(_DWORD *)(v195 + 4) &= ~0x40u;
      v194 = 1;
    }
    ExReleasePushLockEx(v219 + 656, 0LL);
    if ( v194 )
    {
      LOBYTE(v197) = 1;
      NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)v214 + 96LL), *(_QWORD *)v214 + 8LL, v197);
    }
  }
  v191 = *((_QWORD *)FsContext + 10);
  if ( v191 )
    *(_DWORD *)(v191 + 4) &= ~0x40u;
  if ( v239 )
    ExReleaseResourceLite(*(PERESOURCE *)(v239 + 136));
  if ( (v208 & 0x1000) != 0 )
  {
    ExReleasePushLockEx(v219 + 656, 0LL);
    BYTE1(v208) &= ~0x10u;
  }
  if ( (v208 & 2) != 0 )
    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v219 + 160) + 184LL), 0);
  NtfsReleaseVcb(v3, v219);
  if ( (v208 & 1) != 0 )
  {
    NtfsReleaseCheckpointSynchronization(v3, v219, 18);
    LOBYTE(v208) = v208 & 0xFE;
  }
  if ( (v208 & 0x10) != 0 )
    NtfsCleanupAttributeContext(v3, v255);
  if ( (v208 & 0x20000) == 0 )
  {
LABEL_945:
    v189 = FileObject;
  }
  else
  {
    NtfsReleaseFcbEx(v3, v216[7].ValidDataLength.QuadPart, 0);
    v189 = FileObject;
    FsRtlNotifyVolumeEvent(FileObject, 5u);
  }
  if ( (__int64 *)v263[3] != &v263[7] )
    ExFreePoolWithTag((PVOID)v263[3], 0);
  if ( (v208 & 0x80u) != 0 )
    _InterlockedDecrement(&v244[8].ValidDataLength.HighPart);
  if ( (v208 & 0x800) != 0
    && (v217 & 0x80000000) == 0
    && v217 != 871
    && v231 != 4
    && (v208 & 0x80000) != 0
    && (v208 & 0x100000) == 0
    && ((v208 & 0x100) != 0 || (v208 & 0x400) != 0 || (v208 & 0x4000) != 0 || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
  {
    v198 = v217;
    if ( NtfsStatusDebugFlags && v217 != 294 && v217 && v217 - 298 > 1 && v217 + 2147483643 > 1 && v217 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v217, 0x71802u);
      v198 = v217;
    }
    NtfsExtendedCompleteRequestInternal(v3, 0LL, v198, 1u, 1);
    LOBYTE(v199) = 9;
    v200 = NtfsIoCallSelf(0LL, (__int64)v189, v199, (*(_DWORD *)(v219 + 24) & 0x100) != 0 ? 3 : 0);
    v201 = 0;
    if ( v200 != -1073741533 )
      v201 = v200;
    if ( v201 < 0 )
    {
      if ( (unsigned int)(v201 + 1073741662) > 1
        && (unsigned int)(v201 + 1073741806) > 2
        && v201 != -2147483626
        && v201 != -1073741643 )
      {
        v7 = 0;
      }
      if ( !v7 )
      {
        v201 = -1073700734;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x71827u);
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v214 + 104LL) + 8LL));
      IoRaiseInformationalHardError(v201, (PUNICODE_STRING)FsContext + 1, *((PKTHREAD *)Irp + 19));
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v214 + 104LL) + 8LL));
    }
  }
  if ( v217 != 871 )
    goto LABEL_953;
  return v217;
}
