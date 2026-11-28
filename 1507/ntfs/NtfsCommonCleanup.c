/*
 * XREFs of NtfsCommonCleanup @ 0x1C00D2CB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsCommonCleanupCallout @ 0x1C00D2C70 (NtfsCommonCleanupCallout.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsIsLinkDeleteable @ 0x1C000487C (NtfsIsLinkDeleteable.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x1C000FDA8 (TxfCantFlushDefaultReaderImageSection.c)
 *     NtfsDecrementCleanupCounts @ 0x1C0014330 (NtfsDecrementCleanupCounts.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0021754 (NtfsFindMatchingLcbPair.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_D @ 0x1C0033990 (WPP_SF_D.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C003BA34 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfLogFcbInfoRecord @ 0x1C004142C (TxfLogFcbInfoRecord.c)
 *     TxfMarkRmForShutdown @ 0x1C0041760 (TxfMarkRmForShutdown.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0041DA0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     NtfsIoCallSelf @ 0x1C0049C30 (NtfsIoCallSelf.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00B0ED8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsDereferenceMftView @ 0x1C00FB950 (NtfsDereferenceMftView.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00FBEC0 (NtfsCleanupExceptionFilter.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C011EBE4 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015EBE0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C016658C (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0166630 (NtfsCompleteCleanupRequest.c)
 *     NtfsIsFileStillValid @ 0x1C01666B0 (NtfsIsFileStillValid.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearSfioReservation @ 0x1C01734BC (NtfsClearSfioReservation.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C0193384 (NtfsPostRepairQuotaIndex.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01B8730 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsCommonCleanup(LARGE_INTEGER *Context, _IRP *a2)
{
  LARGE_INTEGER *v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  unsigned __int8 v13; // r14
  char v14; // al
  void *QuadPart; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int i; // ecx
  LARGE_INTEGER v19; // rdx
  __int64 v20; // rcx
  unsigned int j; // ecx
  LARGE_INTEGER v22; // rdx
  int v23; // eax
  __int64 v24; // r12
  __int64 v25; // r14
  unsigned int v26; // edi
  unsigned int v27; // esi
  __int64 v28; // r11
  _QWORD *NextChildScb; // rax
  int v30; // r8d
  int v31; // r9d
  _QWORD *v32; // r10
  __int64 v33; // rdx
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  _DWORD *v37; // r14
  int v38; // r9d
  __int64 v39; // r12
  __int64 v40; // r8
  PSLIST_ENTRY Scb; // rax
  _QWORD *v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // rax
  int v45; // r14d
  __int64 v46; // rdx
  __int64 v47; // rcx
  _BYTE *v48; // rax
  __int64 v49; // r8
  __int64 v50; // r11
  char v51; // cl
  int v52; // edx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r9d
  __int64 v57; // r14
  __int64 v58; // rdx
  int v59; // eax
  _QWORD *MatchingLcbPair; // rax
  _QWORD *v61; // rdx
  _QWORD *v62; // rcx
  __int64 v63; // rax
  int v64; // eax
  __int64 v65; // rdx
  volatile signed __int32 *v66; // rax
  __int64 v67; // r10
  volatile signed __int32 *v68; // r14
  __int64 v69; // rcx
  __int64 v70; // rcx
  int v71; // eax
  char v72; // r12
  __int64 v73; // rax
  int v74; // ecx
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  DWORD LowPart; // eax
  char v79; // al
  int v80; // eax
  __int64 v81; // r14
  __int64 v82; // rax
  _QWORD *v83; // rax
  __int64 v84; // r14
  _DWORD *v85; // r14
  int v86; // r9d
  __int64 v87; // r12
  __int64 v88; // r8
  PSLIST_ENTRY v89; // rax
  __int64 v90; // rcx
  char v91; // r14
  int v92; // eax
  struct _KPROCESS *RequestorProcess; // rax
  __int64 v94; // r12
  __int64 v95; // rax
  char v96; // al
  __int64 v97; // rax
  __int64 v98; // r14
  unsigned __int8 v99; // al
  unsigned __int8 v100; // al
  __int64 NextParentLcb; // rax
  _QWORD *k; // rcx
  __int64 v103; // r14
  _DWORD *v104; // r14
  int v105; // r9d
  __int64 v106; // r12
  __int64 v107; // r8
  PSLIST_ENTRY v108; // rax
  __int64 v109; // rcx
  char v110; // r8
  int v111; // r14d
  unsigned __int8 v112; // al
  unsigned __int8 v113; // al
  _QWORD *v114; // rax
  bool v115; // zf
  __int64 v116; // rcx
  char v117; // cl
  _DWORD *v118; // rbx
  int v119; // r8d
  __int64 v120; // r14
  int v121; // r9d
  unsigned int v122; // eax
  int v123; // r9d
  __int64 v124; // rdx
  char v125; // al
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // r12
  unsigned __int8 v129; // r14
  __int64 v130; // rdx
  __int64 v131; // rax
  __int64 v132; // r9
  int v133; // r9d
  int v134; // eax
  __int64 v135; // rax
  __int64 v136; // r9
  __int64 v137; // r8
  __int64 v138; // rax
  int v139; // eax
  char updated; // al
  int v141; // ecx
  int v142; // edx
  int v143; // edx
  int v144; // r8d
  __int64 v145; // rax
  __int64 v146; // rcx
  __int64 v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rcx
  volatile signed __int32 *v150; // rcx
  __int64 v151; // rcx
  int v152; // ecx
  __int64 v153; // rcx
  void (__fastcall *v154)(__int64, __int64); // rax
  int *v155; // r14
  char v156; // r13
  PIRP v157; // r14
  int ActivityIdIrp; // eax
  __int128 *v159; // rdx
  __int128 *ActivityIdThread; // rax
  __int64 v161; // rax
  int v162; // eax
  __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // rcx
  int v166; // eax
  LARGE_INTEGER v167; // rax
  SECTION_OBJECT_POINTERS *v168; // rcx
  int v169; // eax
  int v170; // eax
  char v171; // r12
  __int64 v172; // r8
  __int64 v173; // rax
  __int64 v174; // rcx
  __int64 v175; // rbx
  int v176; // eax
  NTSTATUS v177; // esi
  LONG HighPart; // eax
  __int64 KeyByShortName; // [rsp+20h] [rbp-438h]
  BOOLEAN KeyByShortNamea[8]; // [rsp+20h] [rbp-438h]
  int KeyByShortNamec; // [rsp+20h] [rbp-438h]
  BOOLEAN KeyByShortNameb[8]; // [rsp+20h] [rbp-438h]
  size_t Size; // [rsp+38h] [rbp-420h]
  char v185; // [rsp+70h] [rbp-3E8h]
  char v186; // [rsp+70h] [rbp-3E8h]
  char v187; // [rsp+70h] [rbp-3E8h]
  char v188; // [rsp+70h] [rbp-3E8h]
  char v189; // [rsp+70h] [rbp-3E8h]
  char v190; // [rsp+70h] [rbp-3E8h]
  char v191; // [rsp+70h] [rbp-3E8h]
  char v192; // [rsp+70h] [rbp-3E8h]
  unsigned __int8 v193; // [rsp+71h] [rbp-3E7h]
  char v194; // [rsp+71h] [rbp-3E7h]
  __int16 v195; // [rsp+72h] [rbp-3E6h]
  int v196; // [rsp+74h] [rbp-3E4h]
  LARGE_INTEGER *v197; // [rsp+78h] [rbp-3E0h]
  char v198; // [rsp+80h] [rbp-3D8h]
  __int64 v199; // [rsp+88h] [rbp-3D0h]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-3C8h]
  _DWORD *FsContext; // [rsp+98h] [rbp-3C0h]
  __int64 v202; // [rsp+A0h] [rbp-3B8h]
  __int64 v203; // [rsp+A8h] [rbp-3B0h]
  int v204[2]; // [rsp+B0h] [rbp-3A8h]
  __int64 v205; // [rsp+B8h] [rbp-3A0h]
  __int64 v206; // [rsp+C0h] [rbp-398h]
  __int64 v207; // [rsp+C8h] [rbp-390h]
  int v208; // [rsp+D8h] [rbp-380h]
  int *v209; // [rsp+D8h] [rbp-380h]
  __int64 v210[2]; // [rsp+E8h] [rbp-370h] BYREF
  char v211; // [rsp+F8h] [rbp-360h]
  char v212; // [rsp+F9h] [rbp-35Fh]
  char v213; // [rsp+FAh] [rbp-35Eh]
  int v214; // [rsp+FCh] [rbp-35Ch]
  _QWORD *v215; // [rsp+100h] [rbp-358h]
  __int64 v216; // [rsp+108h] [rbp-350h]
  _DWORD *Fcb; // [rsp+110h] [rbp-348h]
  __int64 v218; // [rsp+118h] [rbp-340h] BYREF
  PIRP Irp; // [rsp+120h] [rbp-338h]
  int v220; // [rsp+128h] [rbp-330h]
  _QWORD *v221; // [rsp+130h] [rbp-328h]
  bool v222; // [rsp+138h] [rbp-320h] BYREF
  bool v223; // [rsp+140h] [rbp-318h] BYREF
  char v224; // [rsp+141h] [rbp-317h] BYREF
  _BYTE v225[6]; // [rsp+142h] [rbp-316h] BYREF
  __int64 Lcb; // [rsp+148h] [rbp-310h]
  PLARGE_INTEGER TruncateSize; // [rsp+158h] [rbp-300h]
  int v228; // [rsp+160h] [rbp-2F8h]
  __int64 v229; // [rsp+168h] [rbp-2F0h]
  unsigned int v230; // [rsp+170h] [rbp-2E8h]
  unsigned int v231; // [rsp+174h] [rbp-2E4h]
  int v232; // [rsp+178h] [rbp-2E0h]
  unsigned int v233; // [rsp+17Ch] [rbp-2DCh]
  int v234; // [rsp+180h] [rbp-2D8h]
  unsigned int v235; // [rsp+184h] [rbp-2D4h]
  int v236[2]; // [rsp+188h] [rbp-2D0h]
  unsigned int v237; // [rsp+190h] [rbp-2C8h]
  __int64 v238[13]; // [rsp+1A0h] [rbp-2B8h] BYREF
  const void *v239[2]; // [rsp+208h] [rbp-250h] BYREF
  __int64 v240; // [rsp+218h] [rbp-240h] BYREF
  const void *v241[3]; // [rsp+220h] [rbp-238h] BYREF
  const void *v242[2]; // [rsp+238h] [rbp-220h] BYREF
  __int64 v243; // [rsp+248h] [rbp-210h] BYREF
  _QWORD Buffer[30]; // [rsp+250h] [rbp-208h] BYREF
  _BYTE ShortName[192]; // [rsp+340h] [rbp-118h] BYREF
  __int128 v246; // [rsp+400h] [rbp-58h] BYREF
  __int128 *v247; // [rsp+410h] [rbp-48h]
  __int128 v248; // [rsp+418h] [rbp-40h] BYREF

  v3 = Context;
  v197 = Context;
  Irp = a2;
  v196 = 0;
  v210[0] = 0LL;
  Fcb = 0LL;
  v216 = 0LL;
  *(_QWORD *)v236 = 0LL;
  Lcb = 0LL;
  v221 = 0LL;
  v215 = 0LL;
  TruncateSize = 0LL;
  v198 = 0;
  memset(&ShortName[2], 0, 0xBEuLL);
  v195 = 0;
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
  FileObject = (PFILE_OBJECT)v5;
  v210[1] = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v202 = v6;
  if ( !v6 )
    goto LABEL_856;
  v7 = *(_QWORD *)(v6 + 176);
  v199 = v7;
  v207 = v7;
  v8 = *(_QWORD *)(v5 + 32);
  FsContext = (_DWORD *)v8;
  v206 = v8;
  v9 = *(_QWORD *)(v6 + 168);
  *(_QWORD *)v204 = v9;
  if ( !v8 || (v214 = *(unsigned __int8 *)(v8 + 88), ((v214 - 1) & 0xFFFFFFFB) == 0) )
  {
LABEL_856:
    *(_DWORD *)(v5 + 80) |= 0x4000u;
    NtfsCompleteCleanupRequest(v3, Irp, 0LL);
    return 0LL;
  }
  v10 = *(_QWORD *)(v5 + 40);
  if ( v10 != *(_QWORD *)(v6 + 272) + 16LL
    && *(_DWORD *)(v6 + 240) == 128
    && (*(_QWORD *)(v10 + 40)
     || (v11 = *(_QWORD *)(v6 + 512)) != 0 && (v12 = *(_QWORD **)(v11 + 112)) != 0LL && v10 == *v12 + 16LL) )
  {
    LOBYTE(v195) = 64;
  }
  v13 = (32 * ((*(_BYTE *)(v8 + 4) & 8) != 0)) & 0x20;
  v193 = v13;
  v3[29].LowPart = *(_DWORD *)(v8 + 100);
  v14 = 12;
  if ( *(_QWORD *)(v8 + 80) )
    v14 = 0;
  v185 = v14;
  if ( v214 == 4 )
  {
    if ( (*(_DWORD *)(v7 + 4) & 2) != 0 && (*(_QWORD *)(v7 + 1480) & 0xFFFFFFFFFFFFFFFEuLL) == v5 )
    {
      if ( (v3[1].LowPart & 0x200) != 0 )
      {
        NtfsAcquireCheckpointSynchronization((__int64)v3, v7, 18);
        v185 |= 1u;
      }
      goto LABEL_28;
    }
    NtfsAcquireSharedVcb((__int64)v3, v7, 1);
  }
  else
  {
    if ( (v3[1].LowPart & 0x100) != 0 )
    {
LABEL_28:
      LOBYTE(v4) = 1;
      NtfsAcquireExclusiveVcb(v3, v7, v4);
      goto LABEL_29;
    }
    while ( v3[32].LowPart )
    {
      QuadPart = (void *)v3[2 * --v3[32].LowPart + 34].QuadPart;
      if ( QuadPart )
      {
        CcUnpinData(QuadPart);
        v3[2 * v3[32].LowPart + 34].QuadPart = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2176), v3[1].LowPart & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741608, 1901484);
      NtfsRaiseStatusInternal((__int64)v197, -1073741608, 0, 0, 1901484LL);
    }
  }
LABEL_29:
  v16 = *(_DWORD *)(v7 + 4);
  if ( (v16 & 0x8000823) == 1 && (*(_DWORD *)(v9 + 4) & 0x80u) == 0 )
    LOBYTE(v195) = v195 | 8;
  if ( (v16 & 0x2000020) != 0 || (*(_DWORD *)(v9 + 4) & 0x8000000) != 0 )
    LOBYTE(v195) = v195 | 0x10;
  if ( (v16 & 0x4000000) != 0 )
    v193 = v13 | 8;
  if ( *(_QWORD *)(v9 + 104) )
  {
    v17 = 0LL;
    if ( *(_WORD *)v9 == 1794 )
    {
      v17 = v9;
    }
    else if ( *(_QWORD *)(v9 + 16) )
    {
      v17 = *(_QWORD *)(v9 + 168);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 104), 1u);
    for ( i = 0; ; ++i )
    {
      v237 = i;
      if ( i >= 2 )
        break;
      v19 = v3[i + 5];
      if ( !v19.QuadPart || v19.QuadPart == v9 )
      {
        v3[i + 5].QuadPart = v9;
        break;
      }
    }
    v208 = 8;
  }
  else
  {
    v208 = 8;
    NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
    if ( !*(_QWORD *)(v9 + 104) )
      goto LABEL_57;
    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v6 + 168));
    NtfsAcquirePagingResourceExclusive(v20, v9, 1u);
    for ( j = 0; ; ++j )
    {
      v231 = j;
      if ( j >= 2 )
        break;
      v22 = v3[j + 5];
      if ( !v22.QuadPart || v22.QuadPart == v9 )
      {
        v3[j + 5].QuadPart = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
LABEL_57:
  v23 = *(_DWORD *)(v8 + 8);
  if ( (v23 & 0x100) != 0 )
  {
    *(_DWORD *)(v8 + 8) = v23 & 0xFFFFFEFF;
    --*(_DWORD *)(v6 + 432);
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x8000) != 0 )
  {
    --*(_DWORD *)(v6 + 528);
    *(_DWORD *)(v8 + 8) &= ~0x8000u;
  }
  v24 = *(_QWORD *)(v8 + 72);
  v203 = v24;
  v205 = v24;
  v229 = v24;
  v218 = v24;
  if ( v24 )
  {
    if ( (*(_DWORD *)(v24 + 4) & 2) != 0 )
    {
      v24 = 0LL;
      v203 = 0LL;
      v205 = 0LL;
      v218 = 0LL;
      *(_DWORD *)(v8 + 4) &= ~0x40000u;
    }
    else
    {
      v25 = *(_QWORD *)(v24 + 24);
      v210[0] = v25;
      if ( v25 )
        Fcb = *(_DWORD **)(v25 + 168);
    }
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x100) != 0 && v214 == 2 )
    TxfUnmarkObjectAsClfsLog(v6, v8);
  if ( (*(_DWORD *)(v8 + 8) & 0x200) != 0 )
  {
    v26 = 0;
    v235 = 0;
    v27 = 0;
    v230 = 0;
    v28 = 0LL;
    *(_DWORD *)(v9 + 4) &= ~0x40000000u;
    *(_DWORD *)(v8 + 8) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(v199 + 256));
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(v9, v28, 1);
      v28 = (__int64)NextChildScb;
      if ( !NextChildScb )
        break;
      v30 = 0;
      v232 = 0;
      v31 = 0;
      v234 = 0;
      v32 = NextChildScb + 58;
      if ( (_QWORD *)*v32 == v32 )
        v33 = 0LL;
      else
        v33 = *v32 - 40LL;
      while ( v33 )
      {
        if ( (*(_DWORD *)(v33 + 8) & 4) == 0 )
          v232 = --v30;
        if ( (*(_DWORD *)(v33 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v33 + 112) + 75LL) )
          v234 = ++v31;
        v34 = *(_QWORD **)(v33 + 40);
        if ( v32 == v34 )
          v33 = 0LL;
        else
          v33 = (__int64)(v34 - 5);
      }
      v26 += v30;
      v235 = v26;
      v27 += v31;
      v230 = v27;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(v207 + 252), v26);
    _InterlockedExchangeAdd((volatile signed __int32 *)(v207 + 248), v27);
    FsContext = (_DWORD *)v8;
    v6 = v202;
    v199 = v207;
    v24 = v205;
    v203 = v205;
    v3 = v197;
  }
  if ( (v195 & 8) != 0 )
  {
    v35 = *(_QWORD *)(v8 + 80);
    if ( v35 && (*(_DWORD *)(v35 + 4) & 2) == 0 )
    {
      v196 = TxfSetupTransactionContextFromCcb(
               v3,
               (__int64)FileObject,
               *(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL) == 0,
               1,
               KeyByShortName);
      if ( v196 < 0 )
      {
        v218 = 0LL;
        HIBYTE(v195) = 32;
        *(_DWORD *)(v8 + 4) &= ~0x40000u;
        if ( !*(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL) )
        {
          v57 = *(_QWORD *)(v9 + 296);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v57 + 136), 1u);
          v216 = v57;
          v58 = *(_QWORD *)(v57 + 24);
          if ( v58
            && *(_QWORD *)(v58 + 232) == *(_QWORD *)(*(_QWORD *)(v8 + 80) + 56LL)
            && (*(_DWORD *)(v57 + 4) & 0x2000000) == 0 )
          {
            HIBYTE(v195) = 40;
            if ( v24 )
            {
              v59 = *(_DWORD *)(v24 + 4);
              if ( (v59 & 2) == 0 )
              {
                if ( (v59 & 1) != 0
                  || (*(_BYTE *)(*(_QWORD *)(v24 + 208) + 65LL) & 3) != 0
                  && (*(_DWORD *)(*(_QWORD *)(v24 + 40) + 4LL) & 0x20) != 0 )
                {
                  MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)v24);
                  ++*(_WORD *)(v9 + 172);
                  ++*(_DWORD *)(v57 + 20);
                  if ( MatchingLcbPair )
                    *((_DWORD *)MatchingLcbPair + 1) &= ~1u;
                  *(_DWORD *)(v24 + 4) &= ~1u;
                  if ( (*(_BYTE *)(*(_QWORD *)(v24 + 208) + 65LL) & 3) != 0 )
                    *(_DWORD *)(v9 + 4) &= ~0x20u;
                }
                if ( (*(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) & 0x800) == 0 )
                  HIBYTE(v195) = 44;
              }
            }
            v203 = 0LL;
            v205 = 0LL;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v57 + 136));
          v216 = 0LL;
        }
        v196 = 0;
      }
      else if ( !*(_DWORD *)(*(_QWORD *)(v8 + 80) + 36LL) )
      {
        HIBYTE(v195) = 2;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
        v36 = *(_QWORD *)(v9 + 296);
        v216 = v36;
        if ( v229 )
        {
          if ( (*(_DWORD *)(v229 + 4) & 2) != 0 )
          {
            Lcb = v229;
            HIBYTE(v195) = 3;
          }
          else
          {
            Lcb = v24;
            if ( (*(_DWORD *)(v8 + 4) & 0x40002) == 0x40002
              && (*(_DWORD *)(v24 + 4) & 1) == 0
              && ((*(_BYTE *)(*(_QWORD *)(v24 + 208) + 65LL) & 3) == 0
               || (*(_DWORD *)(*(_QWORD *)(v24 + 40) + 4LL) & 0x20) == 0)
              && ((*(_DWORD *)(v9 + 160) & 0x10000000) == 0 || NtfsIsLinkDeleteable((int)v3, v9, (__int64)&v224, &v223)) )
            {
              --*(_WORD *)(v9 + 172);
              *(_DWORD *)(v24 + 4) |= 1u;
              LOBYTE(v195) = v195 | 0x20;
              --*(_DWORD *)(*(_QWORD *)(v9 + 296) + 20LL);
              if ( (*(_BYTE *)(*(_QWORD *)(v24 + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(v9 + 4) |= 0x20u;
            }
            HIBYTE(v195) = 19;
            if ( (*(_DWORD *)(v24 + 4) & 1) == 0
              && ((*(_BYTE *)(*(_QWORD *)(v24 + 208) + 65LL) & 3) == 0
               || (*(_DWORD *)(*(_QWORD *)(v24 + 40) + 4LL) & 0x20) == 0) )
            {
              goto LABEL_120;
            }
            v42 = NtfsFindMatchingLcbPair((_QWORD *)v24);
            v43 = *(_DWORD *)(v24 + 32);
            v233 = v43;
            if ( v42 )
            {
              v43 += *((_DWORD *)v42 + 8);
              v233 = v43;
            }
            if ( v43 > 1 )
LABEL_120:
              HIBYTE(v195) = 3;
            if ( (v195 & 0x1000) != 0 && *(_WORD *)(v9 + 174) == 1 )
            {
              v44 = *(_QWORD *)(v9 + 296);
              if ( *(_WORD *)(v44 + 144) > 1u )
              {
                HIBYTE(v195) &= ~0x10u;
                *(_DWORD *)(v44 + 4) |= 0x800u;
              }
            }
          }
        }
        else if ( *(_WORD *)(v36 + 144) == 1 && (*(_DWORD *)(v36 + 4) & 0x800) != 0 )
        {
          HIBYTE(v195) = 18;
          memset(v238, 0, 0x58uLL);
          v185 |= 0x10u;
          v37 = (_DWORD *)(v9 + 8);
          if ( !NtfsLookupInFileRecord((__int64)v3, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v238) )
          {
            NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 460114, v38, v9 + 8, v9);
            NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFB00070552LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 460114);
            NtfsRaiseStatusInternal((__int64)v197, -1073741566, (int)v37, v9, 460114LL);
          }
          v39 = v238[0] + *(unsigned __int16 *)(v238[0] + 20);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
          v216 = 0LL;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
          v194 = v193 | 0x10;
          if ( *v37 == 5 || (v40 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v40 + 88) == *v37) )
            v40 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6312LL);
          Fcb = NtfsCreateFcb((__int64)v3, v199, (volatile signed __int32 *)v40, *(_QWORD *)v39, 2, 0LL);
          NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
          v193 = v194 & 0xEF;
          Scb = NtfsCreateScb((__int64)v3, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
          v210[0] = (__int64)Scb;
          if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
            NtfsSnapshotScb((__int64)v3, (__int64)Scb);
          v239[1] = (const void *)(v39 + 66);
          LOWORD(v239[0]) = 2 * *(unsigned __int8 *)(v39 + 64);
          WORD1(v239[0]) = v239[0];
          Lcb = NtfsCreateLcb((__int64)v3, v210[0], v9, v239, *(_BYTE *)(v39 + 65), 0LL);
          v198 = 1;
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
          v216 = *(_QWORD *)(v9 + 296);
          v8 = (__int64)FsContext;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
        v216 = 0LL;
        if ( (v195 & 0x1000) != 0 )
        {
          v228 = 18;
          v238[12] = 0LL;
          v45 = 18;
          if ( v198 )
            v45 = 22;
          v228 = v45;
          if ( (FsContext[1] & 1) != 0 )
            v228 = v45 | 1;
          ShortName[184] = 0;
          v46 = *(_QWORD *)(v6 + 168);
          if ( *(_WORD *)(v46 + 174) == 1 )
          {
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v46, 0LL, 0LL, 0LL);
          }
          else
          {
            v47 = *(_QWORD *)(Lcb + 208);
            if ( (*(_BYTE *)(v47 + 65) & 3) == 2 )
              v47 = 0LL;
            NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v46, 0LL, 0LL, v47);
            NtfsUpdateFcb(*(_QWORD *)(v6 + 168), 0x80000000LL);
          }
          if ( *(int *)(v199 + 4) < 0 || (v48 = &ShortName[112], (*((_DWORD *)FileObject + 20) & 0x20000) != 0) )
            v48 = 0LL;
          TxfDeleteFile((int)v3, *(_QWORD *)(v6 + 168), 0LL, (__int64)ShortName, (__int64)v48);
          *(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) &= ~0x800u;
          if ( v196 )
            TxfRaiseAndAbortAtTopLevelPriv(
              (__int64)v3,
              0LL,
              0,
              0,
              0,
              v196,
              (__int64)"NtfsCommonCleanup",
              (__int64)"Cleanup.c",
              223);
          NtfsUpdateFcb(Fcb, 2684354576LL);
          if ( *(int *)(v50 + 4) >= 0 && (*(_DWORD *)(v49 + 80) & 0x20000) == 0 )
          {
            v51 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
            *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
            ShortName[185] = (v51 & 2) != 0;
            FsRtlAddToTunnelCache(
              (TUNNEL *)(v50 + 4664),
              *(_QWORD *)(*(_QWORD *)(v210[0] + 168) + 8LL),
              (UNICODE_STRING *)ShortName,
              (UNICODE_STRING *)&ShortName[16],
              (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 2) != 0,
              0x50u,
              &ShortName[112]);
            LODWORD(v50) = v199;
          }
          if ( (v193 & 0x20) != 0 || *(_WORD *)v6 == 1796 )
          {
            v8 = (__int64)FsContext;
          }
          else
          {
            v8 = (__int64)FsContext;
            NtfsReportDirNotify(
              (_DWORD)v3,
              *((_QWORD *)FsContext + 9),
              v50,
              (_DWORD)FsContext + 16,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              (*(_WORD *)v6 == 1795) + 1,
              2,
              (__int64)Fcb);
          }
        }
        v52 = *(_DWORD *)(v8 + 4);
        if ( (v52 & 2) != 0 && ((*(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) & 0x800) != 0 || (v195 & 0x1000) != 0) )
        {
          *(_DWORD *)(v8 + 4) = v52 & 0xFFFBFFFF;
        }
        else if ( *(_DWORD *)(v6 + 240) == 128 )
        {
          if ( *(_WORD *)(v6 + 248) )
          {
            v53 = *(_QWORD *)(v6 + 512);
            if ( *(_DWORD *)(v53 + 36) == 1 )
            {
              v54 = TxfCurrentWritableVersion(v53, 0, 1);
              *(_QWORD *)v236 = v54;
              if ( v54 )
              {
                if ( (*(_DWORD *)(v54 + 8) & 4) == 0 && (*(_DWORD *)(*(_QWORD *)(v6 + 512) + 24LL) & 1) == 0 )
                {
                  v55 = *(unsigned int *)(v6 + 184);
                  if ( (v55 & 2) != 0 || (*(_DWORD *)(v8 + 4) & 0x40000) != 0 )
                  {
                    if ( (v185 & 0x10) != 0 )
                      NtfsCleanupAttributeContext(v55, v238);
                    memset(v238, 0, 0x58uLL);
                    v185 |= 0x10u;
                    if ( !NtfsLookupInFileRecord(
                            (__int64)v3,
                            *(_QWORD *)(v6 + 168),
                            (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                            *(_DWORD *)(v6 + 240),
                            (PCUNICODE_STRING)(v6 + 248),
                            0LL,
                            0,
                            0LL,
                            0,
                            (__int64)v238)
                      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadFRS(
                        (_DWORD)v3,
                        2,
                        460676,
                        v56,
                        *(_QWORD *)(v6 + 168) + 8LL,
                        *(_QWORD *)(v6 + 168));
                      NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070784LL);
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 460676);
                      NtfsRaiseStatusInternal(
                        (__int64)v197,
                        -1073741566,
                        *(_QWORD *)(v6 + 168) + 8,
                        *(_QWORD *)(v6 + 168),
                        460676LL);
                    }
                    TxfOverwriteAttribute((__int64)v3, v6, v238, 1);
                    LOBYTE(v195) = v195 | 0x80;
                  }
                }
              }
            }
          }
        }
        if ( *(_QWORD *)v236 )
          TxfDereferenceTxfVscb(v236[0]);
      }
    }
    if ( (v195 & 0x10) == 0 )
    {
      v61 = 0LL;
LABEL_189:
      if ( v61 )
        v62 = (_QWORD *)v61[19];
      else
        v62 = *(_QWORD **)(v9 + 56);
      while ( v62 != (_QWORD *)(v9 + 56) )
      {
        v61 = v62 - 19;
        v63 = v62[45];
        if ( !v63 || (*(_DWORD *)(v63 + 24) & 6) == 0 )
        {
          if ( (v61[62] & 0x40) != 0 && (v61[23] & 0x10) != 0 )
            goto LABEL_248;
          goto LABEL_189;
        }
        v62 = (_QWORD *)*v62;
      }
      v64 = *(_DWORD *)(v8 + 4);
      if ( (v64 & 0x40000) != 0 )
      {
        if ( (v64 & 2) != 0 )
        {
          if ( (*(_DWORD *)(v203 + 4) & 1) == 0
            && ((*(_BYTE *)(*(_QWORD *)(v203 + 208) + 65LL) & 3) == 0
             || (*(_DWORD *)(*(_QWORD *)(v203 + 40) + 4LL) & 0x20) == 0)
            && ((*(_DWORD *)(v9 + 160) & 0x10000000) == 0 || NtfsIsLinkDeleteable((int)v3, v9, (__int64)v225, &v222)) )
          {
            v65 = 0LL;
            v221 = 0LL;
            while ( 1 )
            {
              v66 = (volatile signed __int32 *)NtfsGetNextChildScb(v9, v65, 0);
              v68 = v66;
              v221 = v66;
              if ( !v66 )
                break;
              _InterlockedIncrement(v66 + 49);
              v186 = v185 | 0x80;
              if ( *((_DWORD *)v221 + 60) == 128 && (v221[62] & 0x1000040) == 0 )
              {
                if ( TxfCantFlushDefaultReaderImageSection((__int64)v221, MmFlushForDelete)
                  || (v69 = v221[34], *(_QWORD *)(v69 + 32))
                  && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v69 + 16), MmFlushForDelete) )
                {
                  _InterlockedDecrement(v68 + 49);
                  v185 = v186 & 0x7F;
                  v8 = v206;
                  FsContext = (_DWORD *)v206;
                  v6 = v202;
                  v9 = *(_QWORD *)v204;
                  v199 = v207;
                  v67 = v205;
                  v203 = v205;
                  v3 = v197;
                  break;
                }
              }
              _InterlockedDecrement(v68 + 49);
              v185 = v186 & 0x7F;
              v65 = (__int64)v221;
              v8 = v206;
              FsContext = (_DWORD *)v206;
              v6 = v202;
              v9 = *(_QWORD *)v204;
              v199 = v207;
              v203 = v205;
              v3 = v197;
            }
            if ( !v221 )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v67 + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(v9 + 4) |= 0x20u;
              --*(_WORD *)(v9 + 172);
              *(_DWORD *)(v67 + 4) |= 1u;
              LOBYTE(v195) = v195 | 0x20;
              if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 )
                FsRtlNotifyFilterChangeDirectoryLite(v6 + 704, v6 + 688, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
            }
          }
        }
        else
        {
          v221 = (_QWORD *)v6;
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 196));
          v187 = v185 | 0x80;
          if ( !TxfCantFlushDefaultReaderImageSection(v202, MmFlushForDelete) )
          {
            v70 = *(_QWORD *)(v202 + 272);
            if ( !*(_QWORD *)(v70 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v70 + 16), MmFlushForDelete) )
            {
              _InterlockedOr((volatile signed __int32 *)(v202 + 184), 2u);
              LOBYTE(v195) = v195 | 0x20;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 196));
          v185 = v187 & 0x7F;
          v8 = v206;
          FsContext = (_DWORD *)v206;
          v6 = v202;
          v199 = v207;
          v203 = v205;
          v3 = v197;
        }
        *(_DWORD *)(v8 + 4) &= ~0x40000u;
      }
      if ( (v195 & 0x20) != 0 )
      {
        if ( (v71 = *(_DWORD *)(v6 + 240), v71 == 128) && *(_WORD *)v6 == 1797
          || v71 == 160
          && *(_WORD *)(v6 + 248) == 8
          && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
          && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
        {
          v196 = FsRtlCheckOplockEx(
                   (POPLOCK)(v6 + 88),
                   Irp,
                   0x20u,
                   v3,
                   NtfsOplockComplete,
                   (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
          if ( v196 == 259 )
          {
            Irp = 0LL;
            v3 = 0LL;
            v197 = 0LL;
            v196 = 871;
            v72 = v193;
            goto LABEL_802;
          }
        }
      }
      if ( *(_WORD *)(v9 + 172) || *(_DWORD *)(v9 + 20) != 1 )
      {
        if ( (*(_DWORD *)(v6 + 184) & 2) != 0 )
        {
          v73 = *(_QWORD *)(v9 + 296);
          if ( v73 && (*(_DWORD *)(v73 + 4) & 1) != 0 )
          {
            if ( (v195 & 0x1000) == 0 && (v195 & 0x200) != 0 && *(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL) == 1 )
              v193 |= 4u;
          }
          else if ( *(_DWORD *)(v6 + 192) == 1 && (*(_DWORD *)(v6 + 496) & 0x200000) == 0 )
          {
            v193 |= 4u;
          }
        }
      }
      else
      {
        v193 |= 1u;
      }
    }
  }
LABEL_248:
  v74 = v214 - 2;
  if ( v214 == 2 )
  {
    if ( (*(_DWORD *)(v6 + 184) & 0x20) == 0
      && (v195 & 8) != 0
      && (v195 & 0x10) == 0
      && (unsigned __int8)NtfsIsFileStillValid(*(_QWORD *)(v6 + 168)) )
    {
      NtfsUpdateScbFromAttribute(v3, v6, 0LL);
    }
    NtfsClearSfioReservation(v74, (_DWORD)Irp, (_DWORD)FileObject, v199, KeyByShortName, v8);
    NtfsSnapshotScb((__int64)v3, v6);
    v92 = *(_DWORD *)(v6 + 240);
    if ( v92 == 128 && *(_WORD *)v6 == 1797
      || v92 == 160
      && *(_WORD *)(v6 + 248) == 8
      && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
      && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
    {
      FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
    }
    if ( *(_WORD *)v6 == 1797 && *(_QWORD *)(v6 + 544) )
    {
      RequestorProcess = IoGetRequestorProcess(Irp);
      v94 = (__int64)FileObject;
      FsRtlFastUnlockAll(*(PFILE_LOCK *)(v6 + 544), FileObject, RequestorProcess, 0LL);
    }
    else
    {
      v94 = (__int64)FileObject;
    }
    v75 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL) & 0x4000005;
    if ( (_DWORD)v75 == 1 && *(_WORD *)v6 == 1797 && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
    {
      if ( *(_DWORD *)(v6 + 436)
        || (v95 = *(_QWORD *)(v6 + 544)) != 0 && *(_BYTE *)(v95 + 16)
        || (v75 = *(_QWORD *)(v6 + 176), (*(_DWORD *)(v75 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(v6 + 496) & 0x4000000) != 0
        || *(_QWORD *)(v6 + 512)
        || *(_QWORD *)(v75 + 40) )
      {
        v96 = 2;
      }
      else
      {
        v96 = 1;
      }
    }
    else
    {
      v96 = 0;
    }
    *(_BYTE *)(v6 + 5) = v96;
    if ( (v195 & 8) == 0 || (v195 & 0x10) != 0 )
    {
LABEL_569:
      *(_DWORD *)(v94 + 80) |= 0x4000u;
      if ( (v195 & 8) == 0 || !(unsigned __int8)NtfsIsFileStillValid(v9) )
        TruncateSize = &NtfsLarge0;
      goto LABEL_572;
    }
    v76 = 0LL;
LABEL_381:
    if ( v76 )
      v75 = *(_QWORD *)(v76 + 152);
    else
      v75 = *(_QWORD *)(v9 + 56);
    while ( v75 != v9 + 56 )
    {
      v76 = v75 - 152;
      v97 = *(_QWORD *)(v75 - 152 + 512);
      if ( !v97 || (*(_DWORD *)(v97 + 24) & 6) == 0 )
      {
        if ( (*(_DWORD *)(v76 + 496) & 0x40) != 0 && (*(_DWORD *)(v76 + 184) & 0x10) != 0 )
          goto LABEL_569;
        goto LABEL_381;
      }
      v75 = *(_QWORD *)v75;
    }
    if ( (*(_BYTE *)(v8 + 104) & 0x20) != 0 && *(_DWORD *)(v6 + 240) == 128 )
      *(_DWORD *)(v94 + 80) |= 0x80000u;
    NtfsUpdateScbFromFileObject(v94, v6, 1);
    *(_DWORD *)(v94 + 80) |= 0x4000u;
    if ( v196 )
      goto LABEL_572;
    v98 = v203;
    if ( v203 )
    {
      if ( (*(_DWORD *)(v203 + 4) & 1) == 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v203 + 208) + 65LL) & 3) == 0 )
          goto LABEL_468;
        v75 = *(unsigned int *)(*(_QWORD *)(v203 + 40) + 4LL);
        if ( (v75 & 0x20) == 0 )
          goto LABEL_468;
      }
      if ( *(_DWORD *)(v203 + 204) != 1 )
        goto LABEL_468;
    }
    v99 = v193;
    v75 = v193;
    LOBYTE(v75) = v193 & 1;
    if ( (v193 & 1) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
      {
        NtfsPostSpecial((_DWORD)v3, v199, (unsigned int)NtfsDeleteUsnSpecial, v199 + 2152, 13);
        v100 = v193 & 0xFE;
        v193 &= ~1u;
        ++*(_WORD *)(v9 + 172);
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v203 )
        {
          *(_DWORD *)(v203 + 4) &= ~1u;
          goto LABEL_469;
        }
        while ( 1 )
        {
          NextParentLcb = NtfsGetNextParentLcb(v9, v98);
          v98 = NextParentLcb;
          v203 = NextParentLcb;
          v205 = NextParentLcb;
          if ( !NextParentLcb )
            break;
          *(_DWORD *)(NextParentLcb + 4) &= ~1u;
        }
        goto LABEL_468;
      }
      v99 = v193;
    }
    if ( (_BYTE)v75 )
    {
      if ( v203 )
      {
        v215 = (_QWORD *)v203;
      }
      else
      {
        for ( k = *(_QWORD **)(v9 + 40); ; k = (_QWORD *)*k )
        {
          v241[2] = k;
          if ( k == (_QWORD *)(v9 + 40) )
            break;
          v215 = k - 6;
          if ( (*((_DWORD *)k - 11) & 2) == 0 )
          {
            v103 = *(k - 3);
            v210[0] = v103;
            if ( v103 )
              Fcb = *(_DWORD **)(v103 + 168);
            break;
          }
        }
      }
      if ( !v210[0] )
      {
        memset(v238, 0, 0x58uLL);
        v189 = v185 | 0x10;
        v215 = 0LL;
        v104 = (_DWORD *)(v9 + 8);
        if ( !NtfsLookupInFileRecord((__int64)v3, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v238) )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 462039, v105, v9 + 8, v9);
          NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFD00070CD7LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 462039);
          NtfsRaiseStatusInternal((__int64)v197, -1073741566, (int)v104, v204[0], 462039LL);
        }
        v106 = v238[0] + *(unsigned __int16 *)(v238[0] + 20);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
        if ( *v104 == 5 || (v107 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v107 + 88) == *v104) )
          v107 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6312LL);
        Fcb = NtfsCreateFcb((__int64)v3, v199, (volatile signed __int32 *)v107, *(_QWORD *)v106, 2, 0LL);
        NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
        v108 = NtfsCreateScb((__int64)v3, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v210[0] = (__int64)v108;
        if ( (*(_DWORD *)(&v108[11].Next + 1) & 0x200) != 0 )
          NtfsSnapshotScb((__int64)v3, (__int64)v108);
        v242[1] = (const void *)(v106 + 66);
        LOWORD(v242[0]) = 2 * *(unsigned __int8 *)(v106 + 64);
        WORD1(v242[0]) = v242[0];
        NtfsCreateLcb((__int64)v3, v210[0], v9, v242, *(_BYTE *)(v106 + 65), 0LL);
        v198 = 1;
        NtfsCleanupAttributeContext(v109, v238);
        v185 = v189 & 0xEF;
      }
      v190 = v185 & 0xFB;
      ShortName[184] = 0;
      if ( (v193 & 0x20) != 0
        || !v210[0]
        || !*((_QWORD *)FsContext + 9)
        || *(int *)(v199 + 4) < 0
        || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
      {
        NtfsDeleteFile((int)v3, (__int64)ShortName, 0LL);
        v111 = v199;
      }
      else
      {
        NtfsDeleteFile((int)v3, (__int64)ShortName, (__int64)&ShortName[112]);
        v110 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 208LL) + 65LL);
        *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
        ShortName[185] = (v110 & 2) != 0;
        v111 = v199;
        FsRtlAddToTunnelCache(
          (TUNNEL *)(v199 + 4664),
          *(_QWORD *)(*(_QWORD *)(v210[0] + 168) + 8LL),
          (UNICODE_STRING *)ShortName,
          (UNICODE_STRING *)&ShortName[16],
          ShortName[185],
          0x50u,
          &ShortName[112]);
      }
      --*(_WORD *)(v9 + 174);
      v185 = v190 | 0x20;
      v215 = 0LL;
      v112 = v193;
      v8 = (__int64)FsContext;
      if ( (v193 & 0x20) == 0 )
      {
        NtfsReportDirNotify(
          (_DWORD)v3,
          *((_QWORD *)FsContext + 9),
          v111,
          (_DWORD)FsContext + 16,
          *((unsigned __int16 *)FsContext + 16),
          0LL,
          1,
          2,
          (__int64)Fcb);
        v112 = v193;
      }
      v100 = v112 | 2;
      v193 = v100;
      FsContext[1] &= 0xFFFFFF8F;
      TruncateSize = &NtfsLarge0;
      goto LABEL_469;
    }
    if ( v203 )
    {
      v113 = v99 | 0x40;
      v193 = v113;
      if ( (v195 & 0x1000) == 0 )
      {
        v114 = NtfsFindMatchingLcbPair((_QWORD *)v203);
        v215 = v114;
        if ( v114 )
        {
          v115 = *((_DWORD *)v114 + 51) == 0;
          v113 = v193;
          if ( !v115 )
          {
            v113 = v193 & 0xBF;
            v193 &= ~0x40u;
          }
        }
        else
        {
          v113 = v193;
        }
      }
      if ( (v113 & 0x40) != 0 && *(_WORD *)(v9 + 174) > 1u )
      {
        NtfsAcquireExclusiveScbEx((__int64)v3, v210[0]);
        v198 = 1;
        if ( *(_QWORD *)(v9 + 200) )
        {
          NtfsAcquireSharedFcb((__int64)v3, *(_QWORD *)(*(_QWORD *)(v199 + 160) + 168LL), *(_QWORD *)(v199 + 160), 0);
          v185 |= 2u;
          NtfsAcquireQuotaControl(v3);
        }
        v191 = v185 & 0xFB;
        if ( (v195 & 0x1000) != 0 )
        {
          NtfsCheckpointCurrentTransaction(v3);
          v185 = v191 | 0x20;
        }
        else
        {
          v116 = *(_QWORD *)(v203 + 208);
          if ( (*(_BYTE *)(v116 + 65) & 3) == 2 )
            v116 = 0LL;
          NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, v116);
          ShortName[184] = 0;
          if ( (v193 & 0x20) != 0 || *(int *)(v199 + 4) < 0 || (*((_DWORD *)FileObject + 20) & 0x20000) != 0 )
          {
            NtfsRemoveLink((int)v3, (__int64)ShortName, 0LL);
          }
          else
          {
            NtfsRemoveLink((int)v3, (__int64)ShortName, (__int64)&ShortName[112]);
            v117 = *(_BYTE *)(*(_QWORD *)(v203 + 208) + 65LL);
            *(_QWORD *)&ShortName[112] = *(_QWORD *)(v9 + 112);
            ShortName[185] = (v117 & 2) != 0;
            FsRtlAddToTunnelCache(
              (TUNNEL *)(v199 + 4664),
              *(_QWORD *)(*(_QWORD *)(v210[0] + 168) + 8LL),
              (UNICODE_STRING *)ShortName,
              (UNICODE_STRING *)&ShortName[16],
              (*(_BYTE *)(*(_QWORD *)(v203 + 208) + 65LL) & 2) != 0,
              0x50u,
              &ShortName[112]);
          }
          NtfsCheckpointCurrentTransaction(v3);
          v185 = v191 | 0x20;
          --*(_WORD *)(v9 + 174);
          FsRtlAcquireHeaderMutex(*(_QWORD *)(v203 + 24) + 104LL);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v203 + 24) + 144LL));
          NtfsRemovePrefixSafe(v205);
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v203 + 24) + 144LL));
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v203 + 24) + 104LL);
          v203 = v205;
          if ( (*(_DWORD *)(v205 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v205 + 40) + 88LL) + 4976LL),
              *(_DWORD *)(v205 + 200),
              v205);
            *(_DWORD *)(v205 + 200) = 0;
            *(_DWORD *)(v205 + 4) &= ~0x20u;
          }
          *(_DWORD *)(v205 + 4) |= 2u;
          *(_DWORD *)(v205 + 196) = 0;
          *(_DWORD *)(v205 + 172) = 0;
          if ( v215 )
          {
            FsRtlAcquireHeaderMutex(v215[3] + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(v215[3] + 144LL));
            NtfsRemovePrefixSafe(v215);
            _InterlockedIncrement((volatile signed __int32 *)(v215[3] + 144LL));
            FsRtlReleaseHeaderMutex(v215[3] + 104LL);
            v118 = v215;
            if ( (*((_DWORD *)v215 + 1) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(v215[5] + 88LL) + 4976LL),
                *((_DWORD *)v215 + 50),
                (__int64)v215);
              *((_DWORD *)v215 + 50) = 0;
              v118[1] &= ~0x20u;
            }
            v118[1] |= 2u;
            v118[49] = 0;
            v118[43] = 0;
            FsContext = (_DWORD *)v206;
            v6 = v202;
            v9 = *(_QWORD *)v204;
            v199 = v207;
            v203 = v205;
            v3 = v197;
          }
          else
          {
            FsContext = (_DWORD *)v206;
            v6 = v202;
            v9 = *(_QWORD *)v204;
            v199 = v207;
            v3 = v197;
          }
        }
        NtfsUpdateFcb(Fcb, 2684354576LL);
        v120 = (__int64)FileObject;
        v8 = (__int64)FsContext;
        if ( (v193 & 0x20) == 0 && (v195 & 0x1000) == 0 )
          NtfsReportDirNotify(
            (_DWORD)v3,
            *((_QWORD *)FsContext + 9),
            v119,
            (_DWORD)FsContext + 16,
            *((unsigned __int16 *)FsContext + 16),
            0LL,
            1,
            2,
            (__int64)Fcb);
        v218 = 0LL;
        FsContext[1] |= 0x200000u;
        *((_DWORD *)FileObject + 20) &= ~0x4000u;
        NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
        *((_DWORD *)FileObject + 20) |= 0x4000u;
        v100 = v193;
        goto LABEL_470;
      }
      v100 = v113 & 0xBF;
      v193 = v100;
LABEL_469:
      v120 = (__int64)FileObject;
LABEL_470:
      if ( *(_DWORD *)(v6 + 192) != 1 && (v195 & 0x80u) == 0 || !*(_WORD *)(v9 + 172) )
        goto LABEL_521;
      if ( (v100 & 4) != 0 || (v195 & 0x80u) != 0 )
      {
        if ( (v195 & 0x4000) == 0 && *(_QWORD *)(v9 + 200) && (v100 & 0x40) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
          NtfsPrepareForUpdateDuplicate((__int64)v3, v9, &v218, v210, 1, 0);
        if ( *(_DWORD *)(v6 + 240) )
        {
          if ( (v185 & 0x10) != 0 )
            NtfsCleanupAttributeContext(v75, v238);
          memset(v238, 0, 0x58uLL);
          v192 = v185 | 0x10;
          if ( !NtfsLookupInFileRecord(
                  (__int64)v3,
                  *(_QWORD *)(v6 + 168),
                  (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                  *(_DWORD *)(v6 + 240),
                  (PCUNICODE_STRING)(v6 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v238)
            && (*(_DWORD *)(v6 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 462537, v123, *(_QWORD *)(v6 + 168) + 8LL, *(_QWORD *)(v6 + 168));
            NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070EC9LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 462537);
            NtfsRaiseStatusInternal(
              (__int64)v197,
              -1073741566,
              *(_QWORD *)(v6 + 168) + 8,
              *(_QWORD *)(v6 + 168),
              462537LL);
          }
          do
          {
            NtfsDeleteAttributeRecord((__int64)v3, v9, 15, (int **)v238);
            v124 = *(_QWORD *)(v6 + 168);
            if ( v238[5] )
            {
              LODWORD(Size) = 0;
              v125 = NtfsLookupExternalAttribute((int)v3, v124, *(_DWORD *)(v6 + 240), 0LL, 0, 0LL, Size, (__int64)v238);
            }
            else
            {
              v125 = NtfsLookupInFileRecord(
                       (__int64)v3,
                       v124,
                       0LL,
                       *(_DWORD *)(v6 + 240),
                       (PCUNICODE_STRING)(v6 + 248),
                       0LL,
                       0,
                       0LL,
                       0,
                       (__int64)v238);
            }
          }
          while ( v125 );
          NtfsCleanupAttributeContext(v126, v238);
          v185 = v192 & 0xEF;
          if ( *(__int16 *)(v6 + 444) < 0 && !(unsigned __int8)NtfsIsSparseStreamRemaining((int)v3, v9) )
          {
            *(_DWORD *)(v9 + 160) &= ~0x200u;
            *(_DWORD *)(v9 + 168) |= 4u;
          }
          NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, 0LL);
          v120 = (__int64)FileObject;
        }
        if ( (v195 & 0x80u) != 0 )
        {
          v240 = TxfWriteAttributeLogRecord((_DWORD)v3, v9, *(_DWORD *)(v6 + 240), (int)v6 + 248, 0LL, 0, 0, 0, 16);
          TxfUpdateTxfDataAttributeMembers(
            (int)v3,
            v9,
            KeyByShortNamec,
            0,
            (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
            (__int64)&v240,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsCheckpointCurrentTransaction(v3);
        v185 |= 0x40u;
        *(_QWORD *)(v6 + 448) = 0LL;
        *(_QWORD *)(v6 + 24) = 0LL;
        *(_QWORD *)(v6 + 32) = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 462657);
        v6 = v202;
        *(_QWORD *)(v202 + 40) = 0LL;
        *(_DWORD *)(v202 + 240) = 0;
        if ( (v195 & 0x80u) == 0 || (v127 = *(_QWORD *)(v202 + 512), (*(_DWORD *)(v127 + 24) & 1) != 0) )
        {
          *(_DWORD *)(v202 + 496) |= 0x440u;
          TruncateSize = &NtfsLarge0;
        }
        else
        {
          *(_DWORD *)(v202 + 496) |= 0x200000u;
          *(_DWORD *)(v127 + 24) |= 2u;
        }
        *(_DWORD *)(v202 + 496) &= 0xFFFFE5FF;
        v8 = v206;
        FsContext = (_DWORD *)v206;
        *(_DWORD *)(v206 + 4) |= 0x600000u;
        *(_DWORD *)(v120 + 80) &= ~0x4000u;
        NtfsUpdateScbFromFileObject(v120, v202, 1);
        *(_DWORD *)(v120 + 80) |= 0x4000u;
        v9 = *(_QWORD *)v204;
        v128 = v207;
        v199 = v207;
        v203 = v205;
        v3 = v197;
        v75 = (__int64)FileObject;
LABEL_523:
        v129 = v193;
        if ( *(_DWORD *)(v6 + 192) != 1
          || !*(_WORD *)(v9 + 172)
          || (v193 & 4) != 0
          || *(_QWORD *)(v75 + 40) != *(_QWORD *)(v6 + 272) + 16LL
          || !*(_DWORD *)(v6 + 240)
          || (*(_DWORD *)(v6 + 184) & 1) == 0 )
        {
LABEL_549:
          v134 = *(_DWORD *)(v6 + 188);
          if ( v134 )
          {
            if ( *(_DWORD *)(v6 + 192) == v134 + 1 && !*(_DWORD *)(v6 + 436) && (*(_BYTE *)(v8 + 104) & 7) != 0 )
            {
              v135 = *(_QWORD *)(v6 + 272);
              v75 = v135 + 16;
              if ( *(_QWORD *)(v135 + 16) )
              {
                if ( !*(_QWORD *)(v135 + 32)
                  && (*((_DWORD *)FileObject + 20) & 8) == 0
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)v75, 0LL)
                  && (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 0x100) == 0
                  && (v129 & 0x40) == 0 )
                {
                  NtfsCheckpointCurrentTransaction(v3);
                  if ( v198 )
                  {
                    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v210[0] + 168));
                    v198 = 0;
                  }
                  if ( v3[4].QuadPart )
                    NtfsReleaseSharedResources(v3);
                  NtfsFlushAndPurgeScb(v3, v6);
                  v3[2].LowPart = 0;
                }
              }
            }
          }
          if ( *(_DWORD *)(v9 + 24) != 1 )
            goto LABEL_572;
          if ( (v185 & 4) == 0 )
            goto LABEL_572;
          v75 = *(_QWORD *)(v9 + 88);
          if ( *(_DWORD *)(v75 + 8328) > (unsigned int)NtfsMaxDelayedCloseCount || (*(_DWORD *)(v9 + 4) & 4) != 0 )
            goto LABEL_572;
LABEL_348:
          _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x200000u);
          v8 = v206;
          FsContext = (_DWORD *)v206;
          v6 = v202;
          v9 = *(_QWORD *)v204;
          v199 = v207;
          v203 = v205;
          v3 = v197;
          goto LABEL_572;
        }
        LOBYTE(v195) = v195 | 1;
        if ( (v195 & 0x4000) == 0 && (v193 & 0x40) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
        {
          NtfsPrepareForUpdateDuplicate((__int64)v3, v9, &v218, v210, 1, 0);
          v75 = (__int64)FileObject;
        }
        if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
        {
          if ( ((*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8) < *(_DWORD *)(v6 + 24) )
          {
            if ( (v185 & 0x10) != 0 )
              NtfsCleanupAttributeContext(v75, v238);
            memset(v238, 0, 0x58uLL);
            v185 |= 0x10u;
            if ( !NtfsLookupInFileRecord(
                    (__int64)v3,
                    *(_QWORD *)(v6 + 168),
                    (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                    *(_DWORD *)(v6 + 240),
                    (PCUNICODE_STRING)(v6 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v238)
              && (*(_DWORD *)(v6 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(
                (_DWORD)v3,
                2,
                462969,
                v133,
                *(_QWORD *)(v6 + 168) + 8LL,
                *(_QWORD *)(v6 + 168));
              NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900071079LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 462969);
              NtfsRaiseStatusInternal(
                (__int64)v197,
                -1073741566,
                *(_QWORD *)(v6 + 168) + 8,
                *(_QWORD *)(v6 + 168),
                462969LL);
            }
            *(_DWORD *)KeyByShortNameb = 0;
            NtfsChangeAttributeValue(
              (int)v3,
              v9,
              *(_DWORD *)(v6 + 32),
              0,
              *(SIZE_T *)KeyByShortNameb,
              1,
              1,
              0,
              0,
              (__int64)v238);
            *(_DWORD *)(v6 + 24) = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
            *(_QWORD *)(v6 + 456) = *(_QWORD *)(v6 + 24);
            goto LABEL_547;
          }
        }
        else
        {
          v130 = *(_QWORD *)(v6 + 24);
          if ( v130 )
          {
            v131 = *(unsigned int *)(v128 + 464);
            v132 = (v131 + *(_QWORD *)(v6 + 32)) >> *(_BYTE *)(v128 + 472);
            if ( (v130 + v131) >> *(_BYTE *)(v128 + 472) != v132 )
              NtfsDeleteAllocation(
                (__int64)v3,
                FileObject,
                (struct _CC_FILE_SIZES *)v6,
                v132,
                0x7FFFFFFFFFFFFFFFLL,
                1,
                1);
            v243 = *(_QWORD *)(v6 + 32);
            TruncateSize = (PLARGE_INTEGER)&v243;
LABEL_547:
            v75 = (__int64)FileObject;
          }
        }
        NtfsUpdateScbFromFileObject(v75, v6, 1);
        v129 = v193;
        goto LABEL_549;
      }
      if ( *(_DWORD *)(v6 + 240) && (*(_DWORD *)(v6 + 184) & 4) != 0 )
      {
        if ( (v195 & 0x4000) == 0 && (v193 & 0x40) == 0 && (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
          NtfsPrepareForUpdateDuplicate((__int64)v3, v9, &v218, v210, 1, 0);
        if ( (*(_DWORD *)(v6 + 184) & 8) != 0 )
        {
          memset(v238, 0, 0x58uLL);
          v185 |= 0x10u;
          if ( !NtfsLookupInFileRecord(
                  (__int64)v3,
                  *(_QWORD *)(v6 + 168),
                  (_DWORD *)(*(_QWORD *)(v6 + 168) + 8LL),
                  *(_DWORD *)(v6 + 240),
                  (PCUNICODE_STRING)(v6 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v238)
            && (*(_DWORD *)(v6 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 462786, v121, *(_QWORD *)(v6 + 168) + 8LL, *(_QWORD *)(v6 + 168));
            NtfsAttachRepairInfoPriv((__int64)v3, 512, 0LL, (_LIST_ENTRY *)0xA900070FC2LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 462786);
            NtfsRaiseStatusInternal(
              (__int64)v197,
              -1073741566,
              *(_QWORD *)(v6 + 168) + 8,
              *(_QWORD *)(v6 + 168),
              462786LL);
          }
          *(_DWORD *)KeyByShortNamea = 0;
          NtfsChangeAttributeValue(
            (int)v3,
            v9,
            *(_DWORD *)(v6 + 32),
            0,
            *(SIZE_T *)KeyByShortNamea,
            1,
            1,
            0,
            0,
            (__int64)v238);
          v122 = (*(_DWORD *)(v6 + 32) + 7) & 0xFFFFFFF8;
          if ( v122 != *(_DWORD *)(v6 + 24) )
            *(_DWORD *)(v6 + 24) = v122;
        }
        else
        {
          NtfsWriteFileSizes((__int64)v3, v6, 0LL, 0, 1, 1);
        }
        NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
      }
      else
      {
LABEL_521:
        v75 = (__int64)FileObject;
      }
      v128 = v199;
      goto LABEL_523;
    }
LABEL_468:
    v100 = v193;
    goto LABEL_469;
  }
  if ( v214 != 3 )
  {
    v75 = (unsigned int)(v214 - 4);
    if ( v214 == 4 )
    {
      v76 = (__int64)FileObject;
      *((_DWORD *)FileObject + 20) |= 0x4000u;
      if ( *(_BYTE *)(v8 + 88) == 4 && (*(_DWORD *)(v8 + 4) & 0x400) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v199 + 6816), 1u);
        v213 = 1;
        ExAcquireResourceExclusiveLite(&stru_1C0070C80, 1u);
        v212 = 1;
        *(_DWORD *)(v8 + 4) &= ~0x400u;
        *(_DWORD *)(v199 + 6920) &= ~2u;
        *(_QWORD *)(v199 + 6944) = 0LL;
        if ( !--dword_1C0070D10 )
          NtfsSendGlobalCorruptionActionEvent();
        ExReleaseResourceLite(&stru_1C0070C80);
        ExReleaseResourceLite((PERESOURCE)(v199 + 6816));
        v76 = (__int64)FileObject;
      }
      if ( *(_QWORD *)(v199 + 1488) == v76 )
      {
        v77 = *(_QWORD *)(v199 + 72);
        if ( v77 )
        {
          NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v77 + 168), *(_QWORD *)(v199 + 72), 0);
          *(_QWORD *)(v199 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(v199 + 5424) = 0LL;
          *(_QWORD *)(v199 + 1488) = 0LL;
          NtfsReleaseFcb((__int64)v3, *(_QWORD *)(*(_QWORD *)(v199 + 72) + 168LL));
        }
        v76 = (__int64)FileObject;
      }
      if ( (*(_DWORD *)(v199 + 4) & 2) != 0 )
      {
        v75 = *(_QWORD *)(v199 + 1480);
        if ( (v75 & 0xFFFFFFFFFFFFFFFEuLL) == v76 )
        {
          LowPart = v3[1].LowPart;
          if ( (LowPart & 0x200) == 0 )
          {
            v3[1].LowPart = LowPart | 0x200;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741608, 461292);
            NtfsRaiseStatusInternal((__int64)v197, -1073741608, 0, 0, 461292LL);
          }
          if ( v75 == v76 + 1 )
            goto LABEL_282;
          if ( (*(_DWORD *)(v76 + 80) & 0x1000) != 0 )
          {
            if ( (v195 & 8) != 0 && (v195 & 0x10) == 0 && (unsigned __int8)NtfsIsFileStillValid(v9) )
            {
              NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v6 + 168));
              NtfsFlushVolume(v3, v199, 6LL);
              NtfsAcquireExclusiveFcb((__int64)v3, *(_QWORD *)(v6 + 168), v6, 8);
            }
            if ( *(_DWORD *)(v199 + 240) == 1 )
            {
              v75 = (unsigned int)(*(_DWORD *)(v199 + 244) - *(_DWORD *)(v199 + 252));
              if ( (_DWORD)v75 == 1 )
LABEL_282:
                NtfsPerformDismountOnVcb(v3, 0LL);
            }
          }
          *(_DWORD *)(v199 + 4) &= 0xFFFF7FFD;
          *(_QWORD *)(v199 + 1480) = 0LL;
          v79 = v195 | 2;
          LOBYTE(v195) = v79;
          if ( (v79 & 8) != 0 && (v79 & 0x10) == 0 && (unsigned __int8)NtfsIsFileStillValid(v9) && !v196 )
          {
            if ( *(_DWORD *)(v199 + 2172) == -1073741202 )
            {
              *(_DWORD *)(v199 + 2172) = 0;
              NtfsPostSpecial((_DWORD)v3, v199, (unsigned int)NtfsDeleteUsnSpecial, v199 + 2152, 13);
            }
            LOBYTE(v75) = (*(_DWORD *)(v199 + 4456) & 0xE00) != 0;
            if ( ((unsigned __int8)v75 & ((*(_DWORD *)(v199 + 4456) & 0x40) != 0)) != 0 )
              NtfsPostRepairQuotaIndex(v3, v199);
          }
        }
      }
      goto LABEL_572;
    }
    if ( v214 != 6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (!v3 || (v3[1].HighPart & 0x100000) == 0) )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_6434b95652d8f64e601e0dd9d6840268_Traceguids,
          v214);
      }
      KeBugCheckEx(0x24u, 0xAD0007111BuLL, v214, 0LL, 0LL);
    }
  }
  NtfsSnapshotScb((__int64)v3, v6);
  v80 = *(_DWORD *)(v6 + 240);
  if ( v80 == 128 && *(_WORD *)v6 == 1797
    || v80 == 160
    && *(_WORD *)(v6 + 248) == 8
    && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
    && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
  {
    FsRtlCheckOplock((POPLOCK)(v6 + 88), Irp, 0LL, 0LL, 0LL);
  }
  NtfsUpdateScbFromFileObject((__int64)FileObject, v6, 1);
  *(_DWORD *)(v75 + 80) |= 0x4000u;
  if ( (*(_DWORD *)(v8 + 4) & 0x800000) != 0 )
  {
    if ( v214 == 6 )
    {
      FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v199 + 1472), (PLIST_ENTRY)(v199 + 1456), (PVOID)v8);
      *(_DWORD *)(v8 + 4) &= ~0x800000u;
      _InterlockedDecrement((volatile signed __int32 *)(v199 + 2392));
      v8 = v206;
      FsContext = (_DWORD *)v206;
      v6 = v202;
      v9 = *(_QWORD *)v204;
      v75 = v207;
    }
    else
    {
      FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v6 + 704), (PLIST_ENTRY)(v6 + 688), (PVOID)v8);
      *(_DWORD *)(v8 + 4) &= ~0x800000u;
      _InterlockedDecrement((volatile signed __int32 *)(v199 + 2388));
      v8 = v206;
      FsContext = (_DWORD *)v206;
      v6 = v202;
      v9 = *(_QWORD *)v204;
    }
    v199 = v207;
    v81 = v205;
    v203 = v205;
    v3 = v197;
  }
  else
  {
    v81 = v203;
  }
  if ( (v195 & 8) == 0 || (v195 & 0x10) != 0 || *(_WORD *)v6 != 1795 )
  {
LABEL_572:
    v91 = v193;
    goto LABEL_573;
  }
  v76 = 0LL;
LABEL_308:
  if ( v76 )
    v75 = *(_QWORD *)(v76 + 152);
  else
    v75 = *(_QWORD *)(v9 + 56);
  while ( v75 != v9 + 56 )
  {
    v76 = v75 - 152;
    v82 = *(_QWORD *)(v75 - 152 + 512);
    if ( !v82 || (*(_DWORD *)(v82 + 24) & 6) == 0 )
    {
      if ( (*(_DWORD *)(v76 + 496) & 0x40) != 0 && (*(_DWORD *)(v76 + 184) & 0x10) != 0 )
        goto LABEL_572;
      goto LABEL_308;
    }
    v75 = *(_QWORD *)v75;
  }
  if ( (v193 & 1) == 0 )
  {
    if ( *(_DWORD *)(v9 + 24) != 1 )
      goto LABEL_572;
    if ( (v185 & 4) == 0 )
      goto LABEL_572;
    v75 = *(_QWORD *)(v9 + 88);
    if ( *(_DWORD *)(v75 + 8328) > (unsigned int)NtfsMaxDelayedCloseCount )
      goto LABEL_572;
    goto LABEL_348;
  }
  if ( v81 )
  {
    v215 = (_QWORD *)v81;
  }
  else
  {
    v83 = (_QWORD *)(v9 + 40);
    if ( (_QWORD *)*v83 != v83 )
    {
      v215 = (_QWORD *)(*v83 - 48LL);
      v84 = v215[3];
      v210[0] = v84;
      if ( v84 )
        Fcb = *(_DWORD **)(v84 + 168);
    }
  }
  if ( v215 && (*((_DWORD *)v215 + 1) & 2) != 0 )
  {
    v215 = 0LL;
    v203 = 0LL;
    v205 = 0LL;
    v210[0] = 0LL;
  }
  if ( !v210[0] )
  {
    memset(v238, 0, 0x58uLL);
    v188 = v185 | 0x10;
    v85 = (_DWORD *)(v9 + 8);
    if ( !NtfsLookupInFileRecord((__int64)v3, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v238) )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)v3, 2, 461560, v86, v9 + 8, v9);
      NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0xFC00070AF8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v197, -1073741566, 461560);
      NtfsRaiseStatusInternal((__int64)v197, -1073741566, (int)v85, v204[0], 461560LL);
    }
    v87 = v238[0] + *(unsigned __int16 *)(v238[0] + 20);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
    if ( *v85 == 5 || (v88 = *(_QWORD *)(v9 + 280), *(_DWORD *)(v88 + 88) == *v85) )
      v88 = *(_QWORD *)(*(_QWORD *)(v9 + 88) + 6312LL);
    Fcb = NtfsCreateFcb((__int64)v3, v199, (volatile signed __int32 *)v88, *(_QWORD *)v87, 2, 0LL);
    NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)v3, (__int64)Fcb);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
    v89 = NtfsCreateScb((__int64)v3, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v210[0] = (__int64)v89;
    if ( (*(_DWORD *)(&v89[11].Next + 1) & 0x200) != 0 )
      NtfsSnapshotScb((__int64)v3, (__int64)v89);
    v241[1] = (const void *)(v87 + 66);
    LOWORD(v241[0]) = 2 * *(unsigned __int8 *)(v87 + 64);
    WORD1(v241[0]) = v241[0];
    NtfsCreateLcb((__int64)v3, v210[0], v9, v241, *(_BYTE *)(v87 + 65), 0LL);
    v198 = 1;
    NtfsCleanupAttributeContext(v90, v238);
    v185 = v188 & 0xEF;
  }
  NtfsDeleteFile((int)v3, 0LL, 0LL);
  --*(_WORD *)(v9 + 174);
  v185 |= 0x20u;
  v76 = v199;
  if ( *(int *)(v199 + 4) >= 0 )
  {
    FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v199 + 4664), *(_QWORD *)(v9 + 8));
    v76 = v199;
  }
  v215 = 0LL;
  v91 = v193;
  v8 = (__int64)FsContext;
  if ( !v196 )
  {
    if ( (v193 & 0x20) == 0 )
      NtfsReportDirNotify(
        (_DWORD)v3,
        *((_QWORD *)FsContext + 9),
        v76,
        (_DWORD)FsContext + 16,
        *((unsigned __int16 *)FsContext + 16),
        0LL,
        2,
        2,
        (__int64)Fcb);
    v91 = v193 | 2;
    v193 |= 2u;
    FsContext[1] &= 0xFFFFFF8F;
  }
LABEL_573:
  if ( v214 == 4 )
    goto LABEL_713;
  v136 = *(_QWORD *)(v9 + 136);
  v137 = *(_QWORD *)(v9 + 176);
  if ( v136 == v137 )
    goto LABEL_582;
  v76 = *(unsigned int *)(v9 + 4);
  if ( (v76 & 0x10) != 0 )
  {
    *(_QWORD *)(v9 + 136) = v137;
  }
  else
  {
    if ( (v76 & 1) != 0 )
      goto LABEL_582;
    v75 = v136 + NtfsLastAccess;
    if ( v136 + NtfsLastAccess >= v137 && v137 >= v136 )
      goto LABEL_582;
    v76 = (unsigned int)v76 | 0x10;
    *(_DWORD *)(v9 + 4) = v76;
  }
  *(_DWORD *)(v9 + 168) |= 0x20u;
LABEL_582:
  if ( (v195 & 8) == 0 || (v195 & 0x10) != 0 )
    goto LABEL_647;
  v76 = 0LL;
  while ( 2 )
  {
    if ( v76 )
      v75 = *(_QWORD *)(v76 + 152);
    else
      v75 = *(_QWORD *)(v9 + 56);
    while ( 1 )
    {
      if ( v75 == v9 + 56 )
      {
        if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 && !v196 && (v195 & 0x2000) == 0 )
          NtfsUpdateStandardInformation((_DWORD)v3, v9);
        if ( ((*(_DWORD *)(v9 + 168) & 0xD00000FC) != 0 || v218 && (*(_DWORD *)(v218 + 196) & 0xD00000FC) != 0) && !v196 )
        {
          v139 = *(_DWORD *)(v9 + 4);
          if ( (v139 & 0x100) == 0 )
          {
            LOBYTE(v75) = 0;
            if ( (v139 & 0x20000) == 0 )
            {
              if ( !v210[0]
                || (v76 = *(_QWORD *)(v210[0] + 168), (*(_DWORD *)(v76 + 4) & 0x20000) == 0) && *(int *)(v76 + 160) >= 0 )
              {
                if ( (v193 & 0x40) != 0 )
                  goto LABEL_614;
                updated = 0;
                v211 = 0;
                if ( (v195 & 0x4000) == 0 )
                {
                  updated = NtfsPrepareForUpdateDuplicate((__int64)v3, v9, &v218, v210, 1, 1);
                  v211 = updated;
                }
                if ( updated && (v195 & 0x4000) == 0 )
                {
                  v75 = (unsigned __int8)NtfsUpdateDuplicateInfo((__int64)v3, v9, v218, v210[0]);
LABEL_614:
                  if ( !(_BYTE)v75 )
                    LOBYTE(v195) = v195 | 4;
                }
              }
            }
          }
        }
        v91 = v193;
        if ( (v193 & 0x20) != 0 || v196 )
          goto LABEL_647;
        if ( (v195 & 4) != 0 && (v193 & 0x40) == 0 || (*(_DWORD *)(v9 + 168) & 0x100) != 0 )
        {
          v141 = v218 ? *(_DWORD *)(v218 + 196) : 0;
          v142 = *(_DWORD *)(v9 + 168);
          if ( ((v141 | v142) & 0x40000000) != 0 )
          {
            v75 = v218 ? *(unsigned int *)(v218 + 196) : 0LL;
            v143 = ((unsigned __int16)v75 | (unsigned __int16)v142) & 0x1F4 | 8;
          }
          else
          {
            v75 = v218 ? *(unsigned int *)(v218 + 196) : 0LL;
            v143 = ((unsigned __int16)v75 | (unsigned __int16)v142) & 0x1FC;
          }
          v220 = v143;
          if ( v143 )
            NtfsReportDirNotify(
              (_DWORD)v3,
              *(_QWORD *)(v8 + 72),
              v199,
              v8 + 16,
              *(unsigned __int16 *)(v8 + 32),
              0LL,
              v143,
              3,
              (__int64)Fcb);
        }
        *(_DWORD *)(v9 + 168) &= ~0x100u;
        v76 = v6 + 248;
        if ( !*(_WORD *)(v6 + 248) || *(_DWORD *)(v6 + 240) != 128 )
          goto LABEL_647;
        v75 = *(unsigned int *)(v6 + 496);
        if ( (v75 & 0x1C00) == 0 )
        {
LABEL_646:
          *(_DWORD *)(v6 + 496) &= 0xFFFFE1FF;
          goto LABEL_647;
        }
        v220 = 0;
        if ( (v75 & 0x400) != 0 )
        {
          v144 = 512;
          v208 = 7;
        }
        else
        {
          v144 = 0;
          if ( (v75 & 0x800) != 0 )
            v144 = 1024;
          v220 = v144;
          if ( (v75 & 0x1000) == 0 )
            goto LABEL_645;
          v144 |= 0x800u;
        }
        v220 = v144;
LABEL_645:
        NtfsReportDirNotify(
          (_DWORD)v3,
          *(_QWORD *)(v8 + 72),
          v199,
          v8 + 16,
          *(unsigned __int16 *)(v8 + 32),
          v6 + 248,
          v144,
          v208,
          (__int64)Fcb);
        goto LABEL_646;
      }
      v76 = v75 - 152;
      v138 = *(_QWORD *)(v75 - 152 + 512);
      if ( !v138 || (*(_DWORD *)(v138 + 24) & 6) == 0 )
        break;
      v75 = *(_QWORD *)v75;
    }
    if ( (*(_DWORD *)(v76 + 496) & 0x40) == 0 || (*(_DWORD *)(v76 + 184) & 0x10) == 0 )
      continue;
    break;
  }
LABEL_647:
  *(_DWORD *)(v9 + 4) &= ~0x10u;
  if ( v198 && (v91 & 0x40) == 0 )
    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v210[0] + 168));
  if ( *((_QWORD *)FileObject + 6) || TruncateSize )
    CcUninitializeCacheMap(FileObject, TruncateSize, 0LL);
  if ( (v185 & 0x10) != 0 )
  {
    NtfsCleanupAttributeContext(v75, v238);
    v185 &= ~0x10u;
  }
  v145 = *(_QWORD *)(v9 + 296);
  if ( v145 )
    v146 = *(_QWORD *)(v145 + 24);
  else
    v146 = 0LL;
  if ( v146 == v3[45].QuadPart
    && (*(_DWORD *)(v9 + 20) == 1 && (!v145 || !*(_QWORD *)(v145 + 24))
     || (v195 & 0x200) != 0 && *(_WORD *)(v145 + 144) == 1) )
  {
    v147 = *(_QWORD *)(v9 + 264);
    if ( v147 )
    {
      if ( *(_DWORD *)(v147 + 248) || v3[25].QuadPart == v9 && v3[27].LowPart )
      {
        v148 = 0LL;
        while ( 1 )
        {
          v149 = v148 ? *(_QWORD *)(v148 + 152) : *(_QWORD *)(v9 + 56);
          if ( v149 == v9 + 56 )
            break;
          v148 = v149 - 152;
          if ( !v148 || (*(_BYTE *)(v148 + 4) & 0x20) != 0 && (*(_DWORD *)(v148 + 184) & 0x40000) != 0 )
          {
            if ( v148 )
              goto LABEL_679;
            break;
          }
        }
        NtfsPostUsnChangeWithOverrideOption((_DWORD)v3, v9, 0LL, 0LL, 0LL);
      }
    }
  }
LABEL_679:
  if ( v3[25].QuadPart && !v196 )
  {
    NtfsWriteUsnJournalChanges(v3);
    NtfsCheckpointCurrentTransaction(v3);
  }
  if ( v196 == -1073741608 || v196 == -1073741432 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v197, v196, 463536);
    NtfsRaiseStatusInternal((__int64)v197, v196, 0, 0, 463536LL);
  }
  if ( v196 && (v185 & 8) == 0 )
  {
    *(_DWORD *)(v6 + 496) |= 0x20000000u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (v3[1].HighPart & 0x100000) == 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_6434b95652d8f64e601e0dd9d6840268_Traceguids,
        v196);
    }
    NtfsRaiseStatusInternal((__int64)v197, 0, 0, 0, 463551LL);
  }
  v150 = (volatile signed __int32 *)(v6 + 184);
  if ( (*(_DWORD *)(v6 + 184) & 4) != 0 && *(_DWORD *)(v6 + 192) == 1 )
  {
    _InterlockedAnd(v150, 0xFFFFFFFB);
    v8 = v206;
    FsContext = (_DWORD *)v206;
    v6 = v202;
    v9 = *(_QWORD *)v204;
    v199 = v207;
    v203 = v205;
    v3 = v197;
  }
  if ( (v195 & 1) != 0 )
  {
    _InterlockedAnd(v150, 0xFFFFFFFE);
    v8 = v206;
    FsContext = (_DWORD *)v206;
    v6 = v202;
    v9 = *(_QWORD *)v204;
    v199 = v207;
    v203 = v205;
    v3 = v197;
  }
  if ( (v195 & 0x200) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
    v151 = *(_QWORD *)(v9 + 296);
    v216 = v151;
    if ( *(_WORD *)(v151 + 144) == 1 && (*(_DWORD *)(v151 + 4) & 0x10000) == 0 )
    {
      if ( *(_WORD *)(v9 + 172) > 1u )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v151 + 136));
        v216 = 0LL;
        TxfLogFcbInfoRecord((__int64)v3, v3[45].QuadPart, v9, 0, 1, 0LL);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
        v216 = *(_QWORD *)(v9 + 296);
      }
      *(_DWORD *)(*(_QWORD *)(v9 + 296) + 4LL) |= 0x10000u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
    v216 = 0LL;
  }
  if ( *(_DWORD *)(v9 + 20) == 1 )
  {
    v152 = *(_DWORD *)(v9 + 8);
    if ( v152 == 5 || *(_DWORD *)(*(_QWORD *)(v9 + 280) + 88LL) == v152 )
    {
      v153 = *(_QWORD *)(v9 + 280);
      if ( v153 != *(_QWORD *)(*(_QWORD *)(v153 + 16) + 6312LL) )
      {
        if ( TxfMarkRmForShutdown(v153) )
        {
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v9 + 280) + 136LL), 4u);
          TxfQueueDelayedRmWorkItem(*(_QWORD *)(v9 + 280));
          v8 = v206;
          FsContext = (_DWORD *)v206;
          v6 = v202;
          v9 = *(_QWORD *)v204;
          v199 = v207;
          v203 = v205;
          v3 = v197;
        }
      }
    }
  }
LABEL_713:
  if ( v196 == -1073741608 || v196 == -1073741432 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v197, v196, 463704);
    NtfsRaiseStatusInternal((__int64)v197, v196, 0, 0, 463704LL);
  }
  if ( v196 && (v185 & 8) == 0 )
  {
    *(_DWORD *)(v6 + 496) |= 0x20000000u;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (!v3 || (v3[1].HighPart & 0x100000) == 0) )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_6434b95652d8f64e601e0dd9d6840268_Traceguids,
        v196);
    }
    NtfsRaiseStatusInternal((__int64)v197, 0, 0, 0, 463718LL);
  }
  v154 = (void (__fastcall *)(__int64, __int64))qword_1C0071048;
  if ( *(_QWORD *)(v8 + 128) && qword_1C0071048 )
  {
    qword_1C0071048(v8 + 128, 0LL);
    v154 = (void (__fastcall *)(__int64, __int64))qword_1C0071048;
  }
  if ( *(_DWORD *)(v6 + 192) == 1 && *(_QWORD *)(v6 + 520) && v154 )
  {
    LOBYTE(v76) = 1;
    v154(v6 + 520, v76);
  }
  v3[1].LowPart |= 0x8000000u;
  v155 = (int *)(v8 + 4);
  v209 = (int *)(v8 + 4);
  *(_DWORD *)(v8 + 4) |= 0x8000u;
  if ( (v193 & 0x40) != 0 || (v195 & 0x1000) != 0 )
    *(_DWORD *)(v9 + 4) &= ~0x4000u;
  if ( (v193 & 0x40) != 0 && (v195 & 0x1000) == 0 )
    FsRtlCheckOplockEx((POPLOCK)(v210[0] + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
  v156 = v193 & 1;
  if ( (v193 & 1) != 0 )
  {
    v157 = Irp;
    FsRtlCheckOplockEx((POPLOCK)(v210[0] + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(v199 + 8164) & 4) != 0 && (unsigned int)(v214 - 2) <= 1 )
    {
      LOBYTE(v246) = 0;
      *(_QWORD *)((char *)&v246 + 1) = 0LL;
      *((_QWORD *)&v246 + 1) = 0LL;
      *(_QWORD *)&v246 = *(_QWORD *)(*(_QWORD *)(v6 + 168) + 8LL);
      if ( v157 )
      {
        ActivityIdIrp = IoGetActivityIdIrp(v157, &v248);
        v159 = &v248;
        if ( ActivityIdIrp < 0 )
          v159 = 0LL;
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread(v199);
        if ( ActivityIdThread )
        {
          v248 = *ActivityIdThread;
          v159 = &v248;
        }
        else
        {
          v159 = 0LL;
        }
      }
      v247 = v159;
      FsRtlHeatLogIo(v199 + 8160, Irp, &v246, 0LL, v159);
    }
    v155 = v209;
  }
  if ( v156 || (v193 & 0x40) != 0 || (v195 & 0x1000) != 0 )
  {
    v161 = v203;
    if ( (v195 & 0x1000) != 0 )
      v161 = Lcb;
    if ( v156 || (*(_BYTE *)(*(_QWORD *)(v161 + 208) + 65LL) & 3) != 0 )
      *(_DWORD *)(v9 + 4) &= ~0x20u;
  }
  v8 = (__int64)FsContext;
  if ( *((_QWORD *)FsContext + 10) && ((v195 & 0x100) != 0 || (v195 & 0x400) != 0) )
    --*(_DWORD *)(v229 + 32);
  if ( (v195 & 4) != 0 && (v193 & 0x40) == 0 && (v3[49].HighPart & 0x80008) == 0 )
  {
    NtfsUpdateLcbDuplicateInfo(v9, v218);
    *(_DWORD *)(v9 + 168) = 0;
  }
  if ( *v155 >= 0 || (v162 = 1, (FsContext[2] & 2) != 0) )
    v162 = 0;
  NtfsDecrementCleanupCounts((__int64)FileObject, (unsigned __int16 *)v6, v229, *((_DWORD *)FileObject + 20) & 8, v162);
  v215 = 0LL;
  v163 = *((_QWORD *)FsContext + 10);
  if ( v163 )
  {
    if ( *(_DWORD *)(v163 + 36) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
      v216 = *(_QWORD *)(v9 + 296);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
      v164 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
      if ( *(_DWORD *)(v164 + 12) || (*(_DWORD *)(v164 + 8) & 1) == 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
        v216 = 0LL;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
        v216 = 0LL;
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
    if ( (v195 & 0x200) != 0 || (v195 & 0x800) != 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL), 1u);
      --*(_WORD *)(*(_QWORD *)(v9 + 296) + 144LL);
      --*(_DWORD *)(*(_QWORD *)(v6 + 512) + 36LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 296) + 136LL));
    }
    v165 = *((_QWORD *)FsContext + 10);
    v166 = *(_DWORD *)(v165 + 4);
    if ( (v166 & 2) == 0 )
    {
      *(_DWORD *)(v165 + 4) = v166 | 8;
      v167 = v3[45];
      if ( v167.QuadPart )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v167.QuadPart + 448));
        v8 = v206;
        v6 = v202;
        v9 = *(_QWORD *)v204;
        v199 = v207;
        v3 = v197;
      }
    }
  }
  v72 = v193;
  if ( (v193 & 2) != 0 )
  {
    v168 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(v6 + 272) + 16LL);
    if ( v168->DataSectionObject )
    {
      if ( !MmForceSectionClosed(v168, 1u) )
      {
        v72 = v193 & 0xFD;
        v193 &= ~2u;
      }
    }
  }
  IoRemoveShareAccess(FileObject, (PSHARE_ACCESS)(v6 + 212));
  if ( (*v155 & 0x8000000) != 0 )
  {
    *v155 &= ~0x8000000u;
    *(_DWORD *)(v6 + 496) &= ~2u;
  }
  v169 = *(_DWORD *)(v8 + 8);
  if ( (v169 & 0x1000) != 0 )
  {
    *(_DWORD *)(v8 + 8) = v169 & 0xFFFFEFFF;
    *(_DWORD *)(v9 + 16) &= ~2u;
  }
  v170 = *(_DWORD *)(v8 + 8);
  if ( (v170 & 0x400) != 0 )
  {
    *(_DWORD *)(v8 + 8) = v170 & 0xFFFFFBFF;
    --*(_DWORD *)(v6 + 204);
  }
  if ( v214 != 4 && *(_QWORD *)(v9 + 200) && (*(_DWORD *)(v9 + 4) & 1) != 0 )
    NtfsDereferenceQuotaControlBlock(v199, v9 + 200, 0LL);
  if ( v196 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (v3[1].HighPart & 0x100000) == 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_6434b95652d8f64e601e0dd9d6840268_Traceguids,
        v196);
    }
    v3[2].LowPart = 0;
    NtfsRaiseStatusInternal((__int64)v197, 0, 0, 0, 464187LL);
  }
LABEL_802:
  if ( v196 == 871 )
    goto LABEL_824;
  if ( (v72 & 2) != 0 && (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
  {
    v171 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
    if ( (*(_DWORD *)(v9 + 4) & 0x40) != 0 )
    {
      Buffer[0] = *(_QWORD *)(v9 + 8);
      RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)(v9 + 88) + 1352LL), Buffer);
      *(_DWORD *)(v9 + 4) &= ~0x40u;
      v171 = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
    if ( v171 )
    {
      LOBYTE(v172) = 1;
      NtfsDereferenceMftView(*(_QWORD *)(v9 + 88), v9 + 8, v172);
    }
    v72 = v193;
  }
  v173 = *(_QWORD *)(v8 + 80);
  if ( v173 )
    *(_DWORD *)(v173 + 4) &= ~0x40u;
  if ( v216 )
    ExReleaseResourceLite(*(PERESOURCE *)(v216 + 136));
  if ( (v72 & 0x10) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v199 + 616));
    v193 = v72 & 0xEF;
  }
  if ( (v185 & 2) != 0 )
    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(*(_QWORD *)(v199 + 160) + 168LL));
  ExReleaseResourceLite((PERESOURCE)(v199 + 2176));
  if ( (v185 & 1) != 0 )
  {
    NtfsReleaseCheckpointSynchronization((__int64)v3, v199, 18);
    v185 &= ~1u;
  }
  if ( (v185 & 0x10) != 0 )
    NtfsCleanupAttributeContext(v174, v238);
  if ( (v195 & 2) == 0 )
  {
LABEL_824:
    v175 = (__int64)FileObject;
  }
  else
  {
    NtfsReleaseFcb((__int64)v3, *(_QWORD *)(v6 + 168));
    v175 = (__int64)FileObject;
    FsRtlNotifyVolumeEvent(FileObject, 5u);
  }
  if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
    ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
  if ( v185 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v221 + 49);
    v8 = v206;
    v3 = v197;
  }
  if ( (v193 & 8) != 0
    && v196 != 871
    && v214 != 4
    && (v195 & 8) != 0
    && (v195 & 0x10) == 0
    && ((v193 & 1) != 0 || (v193 & 4) != 0 || (v193 & 0x40) != 0 || (*(_WORD *)(v8 + 104) & 0x912) != 0) )
  {
    v3 = v197;
    NtfsExtendedCompleteRequestInternal((__int64)v197, 0LL, v196, 1u, 1);
    v176 = NtfsIoCallSelf(0LL, v175, 9, (*(_DWORD *)(v207 + 24) & 0x100) != 0 ? 3 : 0);
    v177 = v176;
    if ( v176 != -1073741533 && v176 < 0 )
    {
      if ( (unsigned int)(v176 + 1073741662) > 1
        && (unsigned int)(v176 + 1073741806) > 2
        && v176 != -2147483626
        && v176 != -1073741643 )
      {
        v177 = -1073700734;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073700734, 464569);
        v3 = v197;
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v204 + 96LL) + 8LL));
      IoRaiseInformationalHardError(v177, (PUNICODE_STRING)(v206 + 16), *((PKTHREAD *)Irp + 19));
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v204 + 96LL) + 8LL));
    }
  }
  if ( v196 != 871 )
  {
    HighPart = v3[1].HighPart;
    if ( (HighPart & 1) != 0 )
      v3[1].HighPart = HighPart | 2;
    else
      NtfsExtendedCompleteRequestInternal((__int64)v197, (__int64)Irp, v196, Irp != 0LL, v196 >= 0);
  }
  return (unsigned int)v196;
}
