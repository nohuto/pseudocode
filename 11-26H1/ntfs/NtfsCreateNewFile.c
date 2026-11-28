/*
 * XREFs of NtfsCreateNewFile @ 0x14024C620
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     NtfsDereferenceSharedSecurity @ 0x140020840 (NtfsDereferenceSharedSecurity.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsConditionallyUpdateQuota @ 0x140030618 (NtfsConditionallyUpdateQuota.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsPostAsyncRepairRequest @ 0x1400EA4A8 (NtfsPostAsyncRepairRequest.c)
 *     NtfsGetOwnerId @ 0x14011FD00 (NtfsGetOwnerId.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1401216A4 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x1401567D0 (NtfsInitializeMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x14017FD28 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14018B0B0 (NtfsInitializeFcbAndStdInfo.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfSetupTransactionContextForCreate @ 0x140190370 (TxfSetupTransactionContextForCreate.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140193DB0 (NtfsCacheSharedSecurityForCreate.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401D4050 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 *     TxfGetCurrentFileInfo @ 0x1401F9030 (TxfGetCurrentFileInfo.c)
 *     NtfsInsertPrefixHashEntry @ 0x1401FF390 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefix @ 0x1402083B0 (NtfsInsertPrefix.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsAddEa @ 0x14021645C (NtfsAddEa.c)
 *     NtfsAssignSecurity @ 0x14022784C (NtfsAssignSecurity.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14022DC0C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140231650 (TxfConvertMungedNameToTxfFileId.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        LONGLONG a3,
        unsigned __int8 *a4,
        _WORD *a5,
        const void **a6,
        __int64 a7,
        int a8,
        __int64 a9,
        LONGLONG a10,
        __int64 a11)
{
  __int64 v11; // r12
  __int64 v13; // rsi
  int OwnerId; // r13d
  __int64 v15; // r15
  __int64 result; // rax
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int16 v20; // dx
  unsigned int v21; // r8d
  __int64 v22; // rax
  __int16 v23; // cx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned int CurrentFileInfo; // eax
  __int64 v30; // rcx
  __int64 v31; // r11
  __int64 v32; // rbx
  __int64 v33; // r10
  unsigned __int16 v34; // ax
  unsigned int v35; // ebx
  _DWORD *v36; // rbx
  bool v37; // r14
  int v38; // ecx
  int v39; // edx
  int v40; // ecx
  int v41; // ecx
  const void **v42; // rbx
  unsigned int v43; // edx
  struct _ERESOURCE *v44; // rdx
  __int64 v45; // r8
  int v46; // ebx
  __int64 v47; // rax
  int v48; // eax
  NTSTATUS OwnerSecurityDescriptor; // ebx
  LARGE_INTEGER *v50; // r9
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // r14
  int v54; // r9d
  bool v55; // bl
  __int64 v56; // r15
  int v57; // r11d
  __int64 v58; // r10
  __int64 v59; // r9
  unsigned __int16 v60; // ax
  unsigned int v61; // r8d
  volatile signed __int32 *v62; // rcx
  PVOID *v63; // rcx
  __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rax
  __int16 v67; // cx
  __int64 v68; // rdx
  __int64 v69; // rcx
  int v70; // eax
  unsigned int v71; // ebx
  __int64 v72; // rcx
  __int16 v73; // ax
  __int64 v74; // rcx
  int v75; // r13d
  __int64 v76; // r8
  __int16 v77; // cx
  __int64 v78; // rdx
  __int64 v79; // r9
  int v80; // eax
  __int16 v81; // r11
  __int64 v82; // rcx
  BOOLEAN IsEcpFromUserMode; // al
  int v84; // ecx
  __int64 v85; // rcx
  int v86; // eax
  char v87; // bl
  int v88; // ebx
  unsigned int v89; // r15d
  __int64 v90; // r12
  __int64 v91; // rdx
  unsigned int v92; // r15d
  struct _ERESOURCE *v93; // r12
  int v94; // eax
  __int64 v95; // rcx
  _QWORD *v96; // r15
  int v97; // eax
  int v98; // eax
  unsigned int v99; // ebx
  bool v100; // r12
  __int64 v101; // rcx
  int v102; // eax
  __int64 v103; // rcx
  __int64 v104; // rcx
  int v105; // eax
  int v106; // r13d
  __int64 v107; // rcx
  const void **v108; // rbx
  _QWORD *Lcb; // r10
  int v110; // ecx
  unsigned int v111; // r8d
  __int16 v112; // dx
  int v113; // eax
  __int16 v114; // cx
  char v115; // r10
  __int64 v116; // rcx
  __int64 v117; // r15
  __int64 v118; // rcx
  int v119; // eax
  __int64 v120; // rax
  int v121; // ecx
  bool v122; // cf
  __int64 v123; // rdx
  __int64 v124; // rdx
  unsigned __int8 v125; // cl
  UNICODE_STRING *v126; // rdx
  __int64 QuadPart; // r12
  PIRP v128; // rbx
  LARGE_INTEGER *v129; // rbx
  __int64 v130; // rdx
  unsigned int v131; // ebx
  __int64 v132; // rax
  _FILE_FULL_EA_INFORMATION *v133; // r9
  __int64 v134; // rax
  __int64 v135; // rbx
  int v136; // r9d
  __int64 v137; // r8
  _IRP *v138; // r15
  __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rax
  _WORD *v142; // r8
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // r13
  PVOID *v147; // r13
  __int64 v148; // r9
  _QWORD *NextChildScb; // rdx
  unsigned int v150; // r10d
  signed __int64 v151; // rcx
  signed __int64 v152; // r10
  signed __int64 v153; // r9
  __int64 v154; // r8
  __int64 v155; // r11
  __int64 v156; // r10
  int v157; // eax
  __int64 v158; // rdx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-348h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-348h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-348h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinec; // [rsp+20h] [rbp-348h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-340h]
  LARGE_INTEGER FileOffset; // [rsp+30h] [rbp-338h]
  LARGE_INTEGER FileOffseta; // [rsp+30h] [rbp-338h]
  LARGE_INTEGER FileOffsetb; // [rsp+30h] [rbp-338h]
  int v167; // [rsp+48h] [rbp-320h]
  __int64 v168; // [rsp+50h] [rbp-318h]
  __int64 v169; // [rsp+58h] [rbp-310h]
  bool v170; // [rsp+80h] [rbp-2E8h] BYREF
  __int16 v171; // [rsp+81h] [rbp-2E7h] BYREF
  char v172; // [rsp+83h] [rbp-2E5h]
  __int16 v173; // [rsp+84h] [rbp-2E4h] BYREF
  unsigned __int8 v174; // [rsp+86h] [rbp-2E2h]
  __int16 v175; // [rsp+87h] [rbp-2E1h] BYREF
  __int64 v176; // [rsp+90h] [rbp-2D8h]
  char v177; // [rsp+98h] [rbp-2D0h] BYREF
  char v178; // [rsp+99h] [rbp-2CFh]
  int v179; // [rsp+9Ch] [rbp-2CCh] BYREF
  unsigned __int32 v180; // [rsp+A0h] [rbp-2C8h]
  BOOLEAN OwnerDefaulted[4]; // [rsp+A4h] [rbp-2C4h] BYREF
  unsigned int v182; // [rsp+A8h] [rbp-2C0h] BYREF
  int v183; // [rsp+ACh] [rbp-2BCh]
  _QWORD *v184; // [rsp+B0h] [rbp-2B8h]
  int v185[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  PIRP Irp; // [rsp+C0h] [rbp-2A8h]
  int v187; // [rsp+C8h] [rbp-2A0h]
  __int16 v188[2]; // [rsp+CCh] [rbp-29Ch]
  int v189; // [rsp+D0h] [rbp-298h]
  PVOID Bcb; // [rsp+D8h] [rbp-290h] BYREF
  volatile signed __int32 *v191; // [rsp+E0h] [rbp-288h] BYREF
  char v192; // [rsp+E8h] [rbp-280h]
  PVOID v193; // [rsp+F0h] [rbp-278h] BYREF
  PVOID *v194; // [rsp+F8h] [rbp-270h] BYREF
  LONGLONG v195; // [rsp+100h] [rbp-268h]
  int v196; // [rsp+108h] [rbp-260h]
  int v197; // [rsp+10Ch] [rbp-25Ch] BYREF
  int v198; // [rsp+110h] [rbp-258h] BYREF
  __int64 v199; // [rsp+118h] [rbp-250h]
  const void **v200; // [rsp+120h] [rbp-248h]
  unsigned __int8 *v201; // [rsp+128h] [rbp-240h]
  __int64 v202; // [rsp+130h] [rbp-238h]
  _QWORD *v203; // [rsp+138h] [rbp-230h] BYREF
  LARGE_INTEGER v204[2]; // [rsp+140h] [rbp-228h] BYREF
  __int128 v205; // [rsp+150h] [rbp-218h]
  _QWORD *v206; // [rsp+160h] [rbp-208h]
  PSID Owner; // [rsp+168h] [rbp-200h] BYREF
  _WORD *v208; // [rsp+170h] [rbp-1F8h]
  __int64 v209; // [rsp+178h] [rbp-1F0h] BYREF
  LONGLONG v210[4]; // [rsp+180h] [rbp-1E8h] BYREF
  PVOID P[2]; // [rsp+1A0h] [rbp-1C8h] BYREF
  __int64 v212[2]; // [rsp+1B0h] [rbp-1B8h] BYREF
  __int128 v213; // [rsp+1C0h] [rbp-1A8h]
  LONGLONG v214[4]; // [rsp+1D0h] [rbp-198h] BYREF
  _QWORD v215[12]; // [rsp+1F0h] [rbp-178h] BYREF
  _QWORD v216[14]; // [rsp+250h] [rbp-118h] BYREF
  __int64 v217[10]; // [rsp+2C0h] [rbp-A8h] BYREF
  char v218; // [rsp+310h] [rbp-58h] BYREF

  v201 = a4;
  v11 = a3;
  v195 = a3;
  Irp = a2;
  v13 = a10;
  v208 = a5;
  v200 = a6;
  v210[2] = a1;
  v214[2] = a3;
  v209 = a7;
  *(_QWORD *)&v213 = a9;
  v214[1] = a9;
  v210[1] = a10;
  *(_QWORD *)&v205 = a11;
  v214[3] = a11;
  Bcb = 0LL;
  v204[0].QuadPart = 0LL;
  *(_QWORD *)v185 = 0LL;
  v193 = 0LL;
  v184 = 0LL;
  v206 = 0LL;
  v199 = 0LL;
  v198 = 0;
  v197 = 0;
  OwnerId = 0;
  v194 = 0LL;
  v191 = 0LL;
  Owner = 0LL;
  *(_OWORD *)v212 = 0LL;
  v214[0] = 0LL;
  v210[0] = 0LL;
  v188[0] = 0;
  v178 = 0;
  v170 = 0;
  v171 = 0;
  OwnerDefaulted[0] = 0;
  v174 = 0;
  v173 = 0;
  LOBYTE(v183) = 0;
  v172 = 0;
  v175 = 0;
  v203 = 0LL;
  memset(v216, 0, sizeof(v216));
  memset(v217, 0, sizeof(v217));
  memset(v215, 0, 0x58uLL);
  v15 = *(_QWORD *)(v11 + 192);
  v176 = v15;
  v202 = v15;
  if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA2786u);
    return 3221225634LL;
  }
  v17 = *(_DWORD *)(v11 + 512);
  if ( (v17 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xA2794u);
    return 3221225865LL;
  }
  if ( (v17 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA2799u);
    return 3221226094LL;
  }
  *(_DWORD *)(a1 + 504) = 28;
  v216[1] = &v216[4];
  v216[3] = &v216[7];
  LODWORD(v216[0]) = 1572864;
  LODWORD(v216[2]) = 3407872;
  v18 = *(_DWORD *)(v13 + 156);
  v19 = 0;
  if ( (v18 & 1) != 0 )
    v19 = 0x20000;
  v179 = v19;
  result = NtfsCheckValidAttributeAccess(
             a1,
             *(_QWORD *)(v13 + 176),
             v15,
             0LL,
             (PCUNICODE_STRING *)&v209,
             &a8,
             v18,
             &v179,
             &v170);
  v180 = result;
  if ( (int)result >= 0 )
  {
    if ( v170 )
    {
      v20 = *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL);
      if ( (v20 & 0x100) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 665563;
LABEL_37:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
      v22 = *(_QWORD *)(v13 + 224);
      if ( v22 )
      {
        v23 = *(_WORD *)(v22 + 2);
        if ( (v23 & 0xD) != 0
          || (v23 & 0x40) != 0 && _bittest((const signed __int32 *)(v22 + 56), 9u) && (v20 & 0x200) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v21 = 665579;
            goto LABEL_37;
          }
          return 3221225485LL;
        }
      }
    }
    else
    {
      v24 = *(_QWORD *)(v13 + 224);
      if ( v24 )
      {
        if ( *(char *)(v24 + 2) >= 0 )
          LOBYTE(v25) = 0;
        else
          v25 = *(_DWORD *)(v24 + 60);
        if ( (v25 & 1) != 0 )
          v26 = *(_DWORD *)(v24 + 76);
        else
          LOBYTE(v26) = 0;
        if ( (v26 & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v21 = 665592;
            goto LABEL_37;
          }
          return 3221225485LL;
        }
      }
    }
    v27 = *(_QWORD *)(v13 + 176);
    if ( _bittest((const signed __int32 *)(v27 + 16), 0xCu)
      && (*(_BYTE *)(v27 + 24) & 1) != 0
      && (*(_BYTE *)(v27 + 2) & 0x40) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA2804u);
      return 3221225761LL;
    }
    v28 = *(_QWORD *)(v11 + 184);
    if ( (*(_DWORD *)(v28 + 176) & 0x10000000) != 0
      && (TxfGetCurrentFileInfo(a1, v28, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0 )
    {
      CurrentFileInfo = TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 96), 0, 1, *(_QWORD *)(v13 + 184));
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xA2819u);
        return 3221226113LL;
      }
    }
    v30 = *(_QWORD *)(v11 + 184);
    if ( ((*(_DWORD *)(v30 + 4) & 0x100) != 0 && v11 != *(_QWORD *)(v15 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
      && (*(int *)(v30 + 176) >= 0
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v30 + 320) + 132LL), 4, 4)
       || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)a6, 0LL) < 0) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v31 = *(_QWORD *)(v11 + 184);
        v32 = *(_QWORD *)(v31 + 96);
        v33 = *(_QWORD *)(v32 + 248);
        v34 = *(_WORD *)(v33 + 6);
        if ( v34 > 0x40u || (v34 & 1) != 0 )
          v34 = 0;
        FileOffset.LowPart = v34 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v32 + 7872) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(v31 + 320),
          &create_c10295,
          KeGetCurrentThread(),
          v32,
          CompletionRoutine,
          *(_QWORD *)(v32 + 7880),
          FileOffset.QuadPart,
          v33 + 32,
          v31,
          *(_QWORD *)(v31 + 8),
          *(_DWORD *)(v31 + 4),
          *(_DWORD *)(*(_QWORD *)(v31 + 320) + 132LL),
          a8);
      }
      v35 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA2847u);
      return v35;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0x40000) != 0 && (*(_WORD *)(v11 + 460) & 0x40FF) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0xA2855u);
      return 3221226650LL;
    }
    *(_DWORD *)(v13 + 196) |= 0x100u;
    v36 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL);
    v37 = v170;
    v38 = v170 ? 4 : 2;
    v196 = v38;
    v39 = v36[4];
    if ( (v39 & 0x1000000) != 0 )
    {
      v38 |= 0x1000000u;
      v196 = v38;
    }
    if ( (v36[3] & 4) != 0 )
    {
      v36[5] |= v39 & 0xFEFFFFFF;
      v36[4] = v39 & ~v36[5];
      v38 = 0;
      v196 = 0;
    }
    NtfsAccessCheck(a1, v13, *(__int64 **)(v11 + 184), 0LL, (__int64)Irp, v38, 1, 1, 0);
    v40 = v36[4] | v36[5];
    v36[5] = v40;
    if ( (v40 & 0x2000000) != 0 )
    {
      v41 = v40 | 0x1F01FF;
      v36[5] = v41;
      v36[5] = v41 & 0xFDFFFFFF;
    }
    v36[4] = 0;
    v191 = (volatile signed __int32 *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(v11 + 184));
    if ( !*(_WORD *)(v11 + 656) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v11 + 184), v11, 0, 0LL, 0LL, (_OWORD *)(v11 + 656));
    v42 = v200;
    v43 = *(unsigned __int16 *)v200 + *(unsigned __int16 *)(v11 + 656);
    if ( v11 != *(_QWORD *)(v15 + 32) )
      v43 += 2;
    if ( v43 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0xA28E0u);
      NtfsRaiseStatusInternal(a1, 3221225734LL, 0LL, 0LL, 665824LL);
    }
    TxfSetupTransactionContextForCreate(a1, v13, 1, *(__int64 **)(v11 + 184));
    if ( (*(_DWORD *)(v13 + 156) & 0x400000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xA28F1u);
      NtfsRaiseStatusInternal(a1, 3222863873LL, 0LL, 0LL, 665841LL);
    }
    v44 = *(struct _ERESOURCE **)(a1 + 400);
    if ( v44 )
    {
      v45 = *(_QWORD *)(v11 + 184);
      v46 = *(_DWORD *)(v45 + 4);
      TxfPrepareFileForTxfLogging(a1, v44, v45, 0LL, v13, 0, 1, 0);
      if ( (v46 & 0x40000) == 0 )
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 665876LL);
      v42 = v200;
    }
    *(_DWORD *)(a1 + 436) |= 6u;
    if ( !v37 && *(int *)(v15 + 4) >= 0 && (*(_DWORD *)(v13 + 156) & 0x20) != 0 )
    {
      v197 = 80;
      v47 = *(_QWORD *)(v13 + 232);
      if ( v47 && *(_WORD *)v47 >= 8u && (*(_DWORD *)(v47 + 4) & 8) != 0
        || (v48 = 1, (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 16LL) & 0x400) == 0) )
      {
        v48 = 0;
      }
      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                              v15 + 4720,
                              *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL),
                              v42,
                              v216,
                              &v216[2],
                              v48,
                              &v197,
                              v217) )
      {
        HIBYTE(v171) = 1;
        v192 = 1;
        if ( LOBYTE(v217[9]) )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v15 + 160), 0);
          *(_DWORD *)(v13 + 156) |= 0x80u;
          *(_DWORD *)(v13 + 196) |= 0x80000u;
        }
      }
    }
    if ( (*(_DWORD *)(v15 + 4504) & 0x10) != 0 )
    {
      OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor((PSECURITY_DESCRIPTOR)(v191 + 7), &Owner, OwnerDefaulted);
      v180 = OwnerSecurityDescriptor;
      if ( OwnerSecurityDescriptor < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)OwnerSecurityDescriptor < 0xFFFFFFED
          && OwnerSecurityDescriptor != -1073741802
          && (unsigned int)(OwnerSecurityDescriptor + 2147483643) > 1
          && OwnerSecurityDescriptor != -1073741807
          && OwnerSecurityDescriptor != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, OwnerSecurityDescriptor, 0xA2971u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)OwnerSecurityDescriptor, 0LL, 0LL, 665969LL);
      }
      if ( !Owner )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000005A, 0xA2976u);
        NtfsRaiseStatusInternal(a1, 3221225562LL, 0LL, 0LL, 665974LL);
      }
      OwnerId = NtfsGetOwnerId(a1, Owner, 1, 0LL);
      v194 = (PVOID *)NtfsInitializeQuotaControlBlock(v15, OwnerId);
      NtfsAcquireQuotaControl(a1, (__int64)v194);
    }
    *(_QWORD *)v185 = NtfsAllocateMftRecord(a1, v15, 0);
    LOBYTE(v50) = 1;
    NtfsPinMftRecord(a1, v15, (__int64 *)v185, v50, &Bcb, &v193, (LARGE_INTEGER)v204);
    HIWORD(v185[1]) = *((_WORD *)v193 + 8);
    if ( !HIWORD(v185[1]) )
      HIWORD(v185[1]) = 1;
    v51 = *(_QWORD *)(v11 + 184);
    v52 = *(_QWORD *)(v51 + 320);
    if ( !v52 )
      v52 = *(_QWORD *)(*(_QWORD *)(v51 + 96) + 6248LL);
    LODWORD(CompletionRoutinea) = (v37 ? 2 : 0) | (((*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) & 2) != 0) + 36);
    v53 = NtfsCreateFcb(a1, v15, v52, *(_QWORD *)v185, CompletionRoutinea, &v198);
    v199 = v53;
    LOBYTE(v173) = (v198 & 4) != 0;
    if ( (v198 & 2) != 0 )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 666054LL);
    if ( (v198 & 1) != 0 )
    {
      ExAcquirePushLockSharedEx(v15 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v53 + 28));
      ExReleasePushLockEx(v15 + 656, 0LL);
      LOBYTE(v173) = 0;
      v199 = 0LL;
      if ( *(int *)(a1 + 24) < 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666086, v54, v185, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A29E6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA29E6u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)v185, 0LL, 666086LL);
      }
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 666102, v54, v185, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A29F6LL);
      NtfsPostAsyncRepairRequest(a1);
      *(_QWORD *)(a1 + 16) |= 0x10000000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 666107LL);
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, v53, 0LL, 4);
    ExAcquirePushLockSharedEx(v15 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v53 + 28));
    ExReleasePushLockEx(v15 + 656, 0LL);
    LOBYTE(v173) = 0;
    NtfsVerifyFileRecordIsNotInUse(a1, v53, (__int64)v193, (__int64 *)v185, 0);
    v55 = v170;
    v56 = v176;
    NtfsInitializeMftRecord(a1, v176, (__int64)v185, (__int64)v193, Bcb, v170);
    *((_WORD *)v193 + 11) |= 1u;
    _InterlockedAdd((volatile signed __int32 *)(v53 + 24), 1u);
    v178 = 1;
    if ( *((_QWORD *)Irp + 3) )
    {
      if ( *(_QWORD *)(v13 + 184) )
      {
        v35 = -1073741745;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_123;
        v61 = 666192;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, v35, v61);
LABEL_123:
        v180 = v35;
        goto LABEL_370;
      }
      v57 = *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL);
      if ( (v57 & 0x200) != 0 || (v179 & 2) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v58 = *(_QWORD *)(v53 + 96);
          v59 = *(_QWORD *)(v58 + 248);
          v60 = *(_WORD *)(v59 + 6);
          if ( v60 > 0x40u || (v60 & 1) != 0 )
          {
            v60 = 0;
            v189 = 0;
          }
          else
          {
            v189 = *(unsigned __int16 *)(v59 + 6);
          }
          v204[0].QuadPart = v60;
          v204[1].QuadPart = v59 + 32;
          *(_OWORD *)P = *(_OWORD *)&v204[0].LowPart;
          FileOffseta.LowPart = v60 >> 1;
          LODWORD(CompletionRoutineb) = *(unsigned __int16 *)(v58 + 7872) >> 1;
          McTemplateU0ppwwpidd_EtwWriteTransfer(
            FileOffseta.LowPart,
            &create_c10811,
            KeGetCurrentThread(),
            v56,
            CompletionRoutineb,
            *(_QWORD *)(v58 + 7880),
            FileOffseta.QuadPart,
            v59 + 32,
            v53,
            *(_QWORD *)(v53 + 8),
            v57,
            v179);
        }
        v35 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_123;
        v61 = 666186;
        goto LABEL_122;
      }
      v55 = v170;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v53 + 96) + 104LL) )
    {
      v62 = v191;
      *(_DWORD *)(v53 + 280) = *((_DWORD *)v191 + 3);
      *(_QWORD *)(v53 + 208) = v62;
      v191 = 0LL;
    }
    v63 = v194;
    if ( v194 )
    {
      *(_DWORD *)(v53 + 264) = OwnerId;
      *(_QWORD *)(v53 + 120) = v63;
      v194 = 0LL;
    }
    v64 = *(_QWORD *)(v11 + 184);
    if ( (*(_DWORD *)(v64 + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v64, 0LL, 0LL);
    *(_QWORD *)(v53 + 232) = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 232LL);
    v65 = *(_QWORD *)(v13 + 224);
    if ( (!v65 || (*(_BYTE *)(v65 + 2) & 0x40) == 0 || (*(_DWORD *)(v65 + 56) & 0x20) == 0) && !v55 )
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x20u;
    v66 = *(_QWORD *)(v13 + 224);
    if ( v66
      && ((v67 = *(_WORD *)(v66 + 2), (v67 & 1) != 0)
       || (v67 & 0x40) != 0
       && (*(_DWORD *)(v66 + 56) & 0x200) != 0
       && (*(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x200) != 0) )
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= 0x200u;
      v189 = 1;
    }
    else
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x200u;
      v189 = 0;
    }
    v68 = *(_QWORD *)(v13 + 176);
    if ( (*(_DWORD *)(v68 + 16) & 0x8000) == 0 && (*(_BYTE *)(v68 + 2) & 2) == 0 && (dword_1400998B8 & 0x400) == 0 )
    {
      v69 = *(_QWORD *)(v13 + 224);
      if ( v69 && (*(_BYTE *)(v69 + 2) & 0x40) != 0 && (*(_DWORD *)(v69 + 56) & 0x800) != 0 )
        v70 = *(_WORD *)(v68 + 24) & 0x800;
      else
        v70 = (unsigned __int8)*(_WORD *)(v11 + 460);
      if ( v70 )
      {
        v177 = 0;
        if ( (dword_1400998B8 & 0x80u) != 0 )
        {
          if ( qword_140099978 )
          {
            if ( a8 != 160 )
            {
              if ( byte_1400999C0 )
              {
                *(_OWORD *)P = 0LL;
                NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v13 + 96), 0LL, 0, 0LL, 0LL, P);
                if ( P[1] )
                {
                  v71 = ((__int64 (__fastcall *)(_QWORD, PIRP, _QWORD, PVOID *, char *))qword_140099978)(
                          *(_QWORD *)(v13 + 176),
                          Irp,
                          0LL,
                          P,
                          &v177);
                  ExFreePoolWithTag(P[1], 0);
                  if ( (v71 & 0x80000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v71 < 0xFFFFFFED
                      && v71 != -1073741802
                      && v71 + 2147483643 > 1
                      && v71 != -1073741807
                      && v71 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, v71, 0xA2AF7u);
                    }
                    NtfsRaiseStatusInternal(a1, v71, 0LL, 0LL, 666359LL);
                  }
                }
              }
            }
          }
        }
        if ( v177 )
          *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
        else
          v174 = 1;
      }
    }
    v72 = *(_QWORD *)(v13 + 176);
    v73 = *(_WORD *)(v72 + 24);
    if ( v174 )
    {
      *(_WORD *)(v72 + 24) = v73 | 0x800;
      *(_DWORD *)v188 = (unsigned __int8)*(_WORD *)(v11 + 460);
      if ( !v188[0] )
        v188[0] = 1;
    }
    else
    {
      *(_WORD *)(v72 + 24) = v73 & 0xF7FF;
    }
    v74 = *(_QWORD *)(v13 + 224);
    if ( !v74 || (*(_BYTE *)(v74 + 2) & 0x40) == 0 || (*(_DWORD *)(v74 + 56) & 0x2000) == 0 )
    {
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
      *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(v11 + 184) + 176LL) & 0x2000;
    }
    v75 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
    v187 = v75;
    v76 = *(_QWORD *)(v13 + 224);
    if ( v76 && (v77 = *(_WORD *)(v76 + 2), (v77 & 0x40) != 0) && (*(_DWORD *)(v76 + 56) & 0x20000) != 0 )
    {
      v78 = *(_QWORD *)(v13 + 224);
      v79 = v78;
      if ( (v77 & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v76 + 40) & 0x20000) != 0 )
        {
          v80 = 1;
          goto LABEL_180;
        }
        v79 = *(_QWORD *)(v13 + 224);
      }
      v80 = 0;
    }
    else
    {
      v80 = *(_DWORD *)(*(_QWORD *)(v11 + 184) + 176LL) & 0x20000;
      v78 = *(_QWORD *)(v13 + 224);
      v79 = v78;
    }
LABEL_180:
    if ( v80 )
    {
      v75 |= *(_DWORD *)(*(_QWORD *)(v11 + 184) + 176LL) & 0x20000;
      v187 = v75;
    }
    if ( v76
      && ((v81 = *(_WORD *)(v76 + 2), v82 = v78, (v81 & 0x20) != 0)
       && (v82 = v79, v78 = v79, (*(_DWORD *)(v79 + 40) & 0x180000) != 0)
       || (v78 = v82, (v81 & 0x40) != 0) && (v79 = v82, (*(_DWORD *)(v82 + 56) & 0x180000) != 0)) )
    {
      if ( (v81 & 0x20) == 0 )
        goto LABEL_194;
      v75 |= *(_DWORD *)(v79 + 40) & 0x180000;
    }
    else
    {
      if ( !v170 && (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 176LL) & 0x180000) == 0x100000 )
      {
LABEL_194:
        if ( v78 && (*(_BYTE *)(v78 + 2) & 0x20) != 0 )
        {
          v75 |= *(_DWORD *)(v78 + 40) & 0x400000;
          v187 = v75;
          IsEcpFromUserMode = FsRtlIsEcpFromUserMode((PVOID)v78);
          v84 = (unsigned __int8)v183;
          if ( !IsEcpFromUserMode )
            v84 = 1;
          v183 = v84;
        }
        if ( v170 && (dword_140099CD4 & 1) != 0 && (v85 = *(_QWORD *)(v11 + 184), (*(_DWORD *)(v85 + 16) & 0x400) != 0) )
        {
          v86 = 1;
        }
        else
        {
          v86 = 0;
          v85 = *(_QWORD *)(v11 + 184);
        }
        v182 = v86;
        if ( v170 )
          v87 = *(_BYTE *)(v85 + 36);
        else
          v87 = 0;
        v88 = v86 ^ ((unsigned __int8)v86 ^ (unsigned __int8)(2 * v87)) & 0xE;
        v182 = v88;
        v89 = v88;
        if ( *(_BYTE *)(v85 + 38) )
        {
          v90 = v176;
          ExAcquireResourceSharedLite((PERESOURCE)(v176 + 10688), 1u);
          v172 = 1;
          v91 = *(unsigned __int8 *)(*(_QWORD *)(v195 + 184) + 38LL);
          if ( (*(_DWORD *)(*(_QWORD *)(v90 + 8 * v91 + 10904) + 4LL) & 2) == 0 )
          {
            v88 ^= ((unsigned __int16)v88 ^ (unsigned __int16)((_WORD)v91 << 8)) & 0xF00;
            v182 = v88;
            v89 = v88;
          }
          ExReleaseResourceLite((PERESOURCE)(v90 + 10688));
          v172 = 0;
        }
        v92 = (v89 >> 8) & 0xF;
        if ( v92 && (*(_DWORD *)(v176 + 10896) & 1) != 0 )
        {
          v93 = (struct _ERESOURCE *)(v176 + 10688);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v176 + 10688), 1u);
          v172 = 1;
          if ( (*(_DWORD *)(v176 + 10896) & 1) != 0
            && (*(_QWORD *)(v53 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v176 + 11528) )
          {
            v94 = *(unsigned __int16 *)(v176 + 11524);
            if ( _bittest(&v94, v92) )
            {
              if ( *(int *)(v176 + 11520) >= 0 )
                *(_DWORD *)(v176 + 11520) = -1073740624;
            }
          }
          ExReleaseResourceLite(v93);
          v172 = 0;
        }
        v95 = *(_QWORD *)(v13 + 224);
        if ( v95 && (*(_BYTE *)(v95 + 2) & 0x10) != 0 )
          v96 = *(_QWORD **)(v95 + 32);
        else
          v96 = v203;
        if ( v95 )
        {
          if ( *(char *)(v95 + 2) >= 0 )
            LOBYTE(v97) = 0;
          else
            v97 = *(_DWORD *)(v95 + 60);
          if ( (v97 & 1) != 0 )
            v98 = *(_DWORD *)(v95 + 76);
          else
            LOBYTE(v98) = 0;
          if ( (v98 & 1) != 0 )
          {
            if ( (*(_DWORD *)(v95 + 80) & 1) != 0 )
            {
              if ( (dword_140099CD4 & 1) == 0 )
                goto LABEL_236;
              v99 = v88 | 1;
            }
            else
            {
              v99 = v88 & 0xFFFFFFFE;
            }
            v182 = v99;
          }
        }
LABEL_236:
        v100 = v170;
        NtfsInitializeFcbAndStdInfo(
          a1,
          v53,
          v170,
          0,
          v174,
          v189,
          v75,
          &v182,
          v183,
          v167,
          (unsigned __int64)v217 & -(__int64)(HIBYTE(v171) != 0),
          v96);
        v35 = TxfOpenFileProcessing(
                a1,
                v53,
                0LL,
                0LL,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                0,
                *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                v13,
                0LL);
        v180 = v35;
        if ( v35 )
        {
          v11 = v195;
LABEL_327:
          v56 = v176;
          goto LABEL_370;
        }
        v101 = *(_QWORD *)(v13 + 224);
        if ( v101 )
        {
          if ( (*(_BYTE *)(v101 + 2) & 0x10) != 0 )
          {
            v102 = v179;
            if ( v96[1] == -1LL )
            {
              v102 = v179 | 0x40;
              v179 |= 0x40u;
            }
            if ( v96[2] == -1LL )
            {
              v102 |= 0x10u;
              v179 = v102;
            }
            if ( v96[3] == -1LL )
              v179 = v102 | 0x20;
            *(_WORD *)(v101 + 4) |= 0x10u;
          }
          v103 = *(_QWORD *)(v13 + 224);
          if ( (*(_BYTE *)(v103 + 2) & 0x20) != 0 )
            *(_WORD *)(v103 + 4) |= 0x20u;
          if ( (v182 & 1) != 0 )
          {
            v104 = *(_QWORD *)(v13 + 224);
            if ( *(char *)(v104 + 2) >= 0 )
              LOBYTE(v105) = 0;
            else
              v105 = *(_DWORD *)(v104 + 60);
            if ( (v105 & 1) != 0 )
              *(_DWORD *)(v104 + 84) |= 1u;
          }
        }
        if ( v100 )
        {
          v56 = v176;
          NtfsCreateIndex(a1, v53, 0x30u, 1u, *(_DWORD *)(v176 + 352), *(_BYTE *)(v176 + 348), 0LL, v188[0], 1, 0);
          v106 = v179;
        }
        else
        {
          v106 = v179;
          if ( (v179 & 2) == 0 )
          {
            v203 = (_QWORD *)*(int *)(*(_QWORD *)(v53 + 96) + 360LL);
            NtfsConditionallyUpdateQuota(a1, v53, (__int64)&v203, 0LL, 1);
            HIBYTE(v175) = 1;
            LODWORD(PostIrpRoutine) = 0;
            NtfsCreateAttributeWithValue(a1, v53, 128, 0LL, 0LL, (size_t)PostIrpRoutine, v188[0], 0LL, 0, (char *)v215);
            NtfsCleanupAttributeContext(v107, v215);
            HIBYTE(v175) = 0;
            *(_QWORD *)(v53 + 160) = 0LL;
            *(_QWORD *)(v53 + 168) = 0LL;
            *(_DWORD *)(v13 + 196) |= 0x200000u;
          }
          v56 = v176;
        }
        v108 = v200;
        v11 = v195;
        Lcb = NtfsCreateLcb(a1, v195, v53, v200, 0, 0LL);
        v184 = Lcb;
        v206 = Lcb;
        v110 = *(_DWORD *)(v13 + 156) & 0x40;
        if ( a8 == 160 )
        {
          v111 = v106;
          if ( v110 )
          {
            v111 = v106 | 8;
            v112 = 0;
          }
          else
          {
            v112 = *v208 - *(_WORD *)v108;
          }
          v113 = NtfsOpenAttribute(
                   a1,
                   *(_QWORD *)(v13 + 176),
                   v56,
                   (__int64)Lcb,
                   v53,
                   v112,
                   (__int64)&NtfsFileNameIndex,
                   160,
                   2,
                   3,
                   1,
                   v111,
                   0LL,
                   (__int64 *)(v13 + 104),
                   v13,
                   (__int64 *)(v13 + 112));
        }
        else
        {
          if ( v110 )
            v114 = 0;
          else
            v114 = *v208 - *(_WORD *)v108;
          v113 = NtfsOpenNewAttr(
                   a1,
                   (__int64)Irp,
                   (__int64)Lcb,
                   v53,
                   v114,
                   (const UNICODE_STRING *)v209,
                   a8,
                   1,
                   v106,
                   (char *)&v171,
                   v13);
        }
        v180 = v113;
        v35 = v113;
        v115 = 0;
        if ( v113 < 0 )
        {
LABEL_370:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsDecrementFcbCloseCount(v53);
          if ( (*(_DWORD *)(v13 + 156) & 0x80u) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v56 + 160) + 184LL), 0);
            *(_DWORD *)(v13 + 156) &= ~0x80u;
          }
          if ( (_QWORD *)v216[3] != &v216[7] )
            ExFreePoolWithTag((PVOID)v216[3], 0);
          if ( v191 )
            NtfsDereferenceSharedSecurity(&v191);
          if ( (v35 & 0x80000000) != 0 )
          {
            v147 = (PVOID *)v213;
            if ( *(_QWORD *)v213 )
            {
              NtfsCleanupIndexContext(a1, *(_QWORD *)v213);
              ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *v147);
              *v147 = 0LL;
            }
            v148 = *(_QWORD *)(v13 + 104);
            if ( v148 && *(_QWORD *)(v13 + 112) )
              NtfsBackoutFailedOpensPriv(
                a1,
                *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                v53,
                v148,
                (_QWORD *)(v13 + 112));
            if ( v194 )
              NtfsDereferenceQuotaControlBlock(v56, &v194, 0);
            if ( !v53 )
              return v35;
            *(_DWORD *)(v53 + 4) &= ~8u;
            ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
            *(_DWORD *)(v53 + 4) |= 0x2000001u;
            ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
            *(_QWORD *)(a1 + 16) |= 0x20uLL;
            NextChildScb = NtfsGetNextChildScb(v53, 0LL, 1);
            if ( NextChildScb )
            {
              while ( 1 )
              {
                if ( *((_BYTE *)NextChildScb + 460)
                  || ((unsigned __int8)*((_DWORD *)NextChildScb + 128) & (unsigned __int8)v150) != 0 )
                {
                  NextChildScb[58] = 0LL;
                }
                if ( (NextChildScb[25] & 0x20000) != 0 && (__int64)NextChildScb[3] > 0 && (__int64)NextChildScb[58] > 0 )
                  NextChildScb[58] = 0LL;
                NextChildScb[3] = 0LL;
                if ( (NextChildScb[25] & 0x20000) == 0 || (__int64)NextChildScb[4] >= 0 )
                  goto LABEL_409;
                v151 = 0LL;
                if ( (__int64)NextChildScb[58] <= 0 )
                  v151 = NextChildScb[58];
                if ( v151 <= NextChildScb[5] )
                  goto LABEL_409;
                if ( (NextChildScb[25] & 0x20000) != 0 )
                  break;
LABEL_408:
                NextChildScb[5] = v151;
LABEL_409:
                NextChildScb[4] = 0LL;
                *((_DWORD *)NextChildScb + 50) = *((_DWORD *)NextChildScb + 50);
                if ( (NextChildScb[25] & 0x20000) != 0 )
                {
                  v154 = NextChildScb[58];
                  if ( v154 < 0 || (__int64)NextChildScb[5] > 0 && (!*(_QWORD *)(NextChildScb[36] + 16LL) || v154 > 0) )
                    NextChildScb[58] = 0LL;
                }
                NextChildScb[5] = 0LL;
                *((_DWORD *)NextChildScb + 128) |= 0x40u;
                NextChildScb = NtfsGetNextChildScb(v53, (__int64)NextChildScb, v150);
                if ( !NextChildScb )
                  goto LABEL_418;
              }
              v152 = NextChildScb[58];
              if ( v152 >= v151 )
              {
                if ( NextChildScb[5] <= v151 )
                {
LABEL_407:
                  v150 = 1;
                  goto LABEL_408;
                }
                if ( *(_QWORD *)(NextChildScb[36] + 16LL) && v151 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v153 = (v151 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v153 < v152 )
                    NextChildScb[58] = v153;
                  goto LABEL_407;
                }
              }
              NextChildScb[58] = v151;
              goto LABEL_407;
            }
LABEL_418:
            *(_QWORD *)(v13 + 104) = 0LL;
            _InterlockedAdd((volatile signed __int32 *)(v11 + 208), v150);
            NtfsTeardownStructures(a1, v53, 0LL, v171, (_BYTE *)&v173 + 1);
            if ( HIBYTE(v173) )
            {
              v53 = 0LL;
              v184 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v11 + 208));
          }
          if ( v53 && v184 )
          {
            *(_QWORD *)v205 = v184;
            *(_QWORD *)(v13 + 96) = v53;
          }
          return v35;
        }
        v116 = *(_QWORD *)(v13 + 224);
        if ( v116 && (*(_BYTE *)(v116 + 2) & 0x40) != 0 )
        {
          *(_DWORD *)(v116 + 56) &= 0xFFA54048;
          *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x40u;
        }
        v117 = *(_QWORD *)(v13 + 104);
        if ( !v170 )
        {
          if ( (*(_DWORD *)(v117 + 200) & 0x20) == 0 )
          {
            NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(v13 + 104), 0LL);
            v115 = 0;
          }
          v118 = *(_QWORD *)(v13 + 176);
          if ( (*(_DWORD *)(v118 + 16) & 8) == 0 )
            *(_DWORD *)(*(_QWORD *)(v118 + 48) + 80LL) |= 0x40u;
          if ( (*(_DWORD *)(v117 + 200) & 0x10) != 0 )
          {
            *(_QWORD *)(v53 + 160) = *(_QWORD *)(v117 + 472);
            *(_QWORD *)(v53 + 168) = *(_QWORD *)(v117 + 32);
          }
        }
        if ( *(_QWORD *)(a1 + 400) )
        {
          WORD1(v212[0]) = 24;
          v212[1] = (__int64)&v218;
        }
        if ( *(int *)(*(_QWORD *)(v11 + 184) + 176LL) < 0 )
        {
          v119 = TxfConvertMungedNameToTxfFileId(0LL, (__int64)v200, 0LL);
          v115 = 0;
          if ( v119 < 0
            || (*(_DWORD *)(a1 + 436) & 0x80008) == 0
            && _InterlockedCompareExchange(
                 (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 184) + 320LL) + 132LL),
                 4,
                 4) )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v155 = *(_QWORD *)(v11 + 192);
              v156 = *(_QWORD *)(v155 + 248);
              v157 = *(unsigned __int16 *)(v156 + 6);
              if ( (unsigned __int16)v157 > 0x40u || (v157 & 1) != 0 )
                v157 = 0;
              v183 = v157;
              *(_QWORD *)&v205 = (unsigned __int16)v157;
              *((_QWORD *)&v205 + 1) = v156 + 32;
              v213 = v205;
              v158 = *(_QWORD *)(v11 + 184);
              LODWORD(v169) = *(_DWORD *)(*(_QWORD *)(v158 + 320) + 132LL);
              LODWORD(v168) = *(_DWORD *)(v158 + 4);
              FileOffsetb.LowPart = (unsigned __int16)v157 >> 1;
              LODWORD(CompletionRoutinec) = *(unsigned __int16 *)(v155 + 7872) >> 1;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                FileOffsetb.LowPart,
                &create_c11507,
                KeGetCurrentThread(),
                v155,
                CompletionRoutinec,
                *(_QWORD *)(v155 + 7880),
                FileOffsetb.QuadPart,
                v156 + 32,
                v158,
                *(_QWORD *)(v158 + 8),
                v168,
                v169);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA2D02u);
            NtfsRaiseStatusInternal(a1, 3221225506LL, 0LL, 0LL, 666882LL);
          }
        }
        if ( HIBYTE(v171) )
          v115 = BYTE1(v217[9]);
        NtfsAddLink(
          a1,
          (unsigned __int8)~*(_BYTE *)(*(_QWORD *)(v13 + 176) + 2LL) >> 7,
          v115,
          v11,
          v53,
          (__int64)v201,
          (char *)&v171,
          &v175,
          (__int64)(v184 + 19),
          (unsigned __int64)v212 & -(__int64)(*(_QWORD *)(a1 + 400) != 0LL),
          (unsigned __int64)v216 & -(__int64)(HIBYTE(v171) != 0),
          *(_QWORD *)v213);
        if ( *(_QWORD *)(a1 + 400) )
        {
          v121 = 0;
          if ( (*(_DWORD *)(v13 + 156) & 0x20) != 0
            && ((v120 = *(_QWORD *)(v13 + 232)) != 0 && *(_WORD *)v120 >= 8u && (*(_DWORD *)(v120 + 4) & 8) != 0
             || (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 16LL) & 0x400) == 0) )
          {
            v121 = 1;
          }
          v122 = HIBYTE(v171) != 0;
          HIBYTE(v171) = -HIBYTE(v171);
          TxfNewFileCreate(
            a1,
            (_QWORD *)v11,
            (__int64)v201,
            v175,
            (unsigned __int64)v216 & -(__int64)v122,
            (unsigned __int16 *)v212,
            v121,
            v117,
            (char *)&v171);
        }
        else
        {
          v123 = *(_QWORD *)(v53 + 320);
          if ( v123 != *(_QWORD *)(*(_QWORD *)(v123 + 16) + 6248LL) )
            TxfAddTxfDataAttribute(a1, v123, v53, (char *)&v171, 0, 0, 0LL);
        }
        v124 = (__int64)v184;
        v125 = v175;
        *(_BYTE *)(v184[24] + 65LL) = v175;
        v201[65] = v125;
        if ( v125 == 2 )
        {
          RtlUpcaseUnicodeString((PUNICODE_STRING)(v124 + 72), (PCUNICODE_STRING)(v124 + 72), 0);
          v126 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
          RtlUpcaseUnicodeString(v126, v126, 0);
        }
        *(_DWORD *)(v53 + 184) = 0;
        *(_DWORD *)(v53 + 4) &= ~0x10u;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
        QuadPart = v204[0].QuadPart;
        v128 = Irp;
        NtfsAssignSecurity(
          a1,
          *(_QWORD *)(v195 + 184),
          (__int64)Irp,
          v53,
          (LARGE_INTEGER *)v193,
          Bcb,
          v204[0].QuadPart,
          (char *)&v171);
        if ( !(_BYTE)v171 )
        {
          v129 = (LARGE_INTEGER *)v193;
          v129[1] = NtfsWriteLog(
                      a1,
                      *(_QWORD *)(v176 + 48),
                      Bcb,
                      2,
                      (__int64 *)v193,
                      *((_DWORD *)v193 + 6),
                      0,
                      0LL,
                      0,
                      QuadPart,
                      0,
                      0,
                      *(_DWORD *)(v176 + 360));
          LOBYTE(v171) = 1;
          v128 = Irp;
        }
        v130 = *(_QWORD *)(v13 + 224);
        if ( v130 && (*(_BYTE *)(v130 + 2) & 2) != 0 )
        {
          v131 = NtfsSetReparsePointInternal(
                   a1,
                   (__int64)v128,
                   v117,
                   *(_QWORD *)(v13 + 112),
                   0LL,
                   0LL,
                   0,
                   *(unsigned __int16 *)(v130 + 6),
                   *(PREPARSE_DATA_BUFFER *)(v130 + 8));
          v180 = v131;
          v132 = *(_QWORD *)(v13 + 224);
          if ( (v131 & 0x80000000) != 0 )
          {
            if ( !_bittest16((const signed __int16 *)(v132 + 2), 8u) )
            {
              if ( NtfsStatusDebugFlags
                && v131 < 0xFFFFFFED
                && v131 != -1073741802
                && v131 + 2147483643 > 1
                && v131 != -1073741807
                && v131 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v131, 0xA2DAFu);
              }
              NtfsRaiseStatusInternal(a1, v131, 0LL, 0LL, 667055LL);
            }
          }
          else
          {
            *(_WORD *)(v132 + 4) |= 2u;
            *(_DWORD *)(v13 + 196) |= 0x100000u;
          }
        }
        v133 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
        if ( v133 )
          NtfsAddEa(a1, v176, v53, v133, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
        v134 = *(_QWORD *)(v13 + 224);
        if ( v134 && _bittest16((const signed __int16 *)(v134 + 2), 9u) )
        {
          v11 = v195;
        }
        else
        {
          v11 = v195;
          NtfsUpdateFcbTimestamps(*(_QWORD *)(v195 + 184), -1610612720);
        }
        if ( (*(_DWORD *)(v53 + 4) & 4) != 0 )
        {
          v135 = *(__int64 *)(v117 + 24) >> *(_DWORD *)(*(_QWORD *)(v117 + 192) + 488LL);
          NtfsPreloadAllocationInternal(a1, v117, 0, 0LL, v135, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v117 + 400, v210, v214) || v210[0] + 1 != v135 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 667113, v136, (_DWORD *)(v53 + 8), v53, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A2DE9LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA2DE9u);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v53 + 8), v53, 667113LL);
          }
          v137 = v117;
          v138 = Irp;
          NtfsPrepareForCriticalIo(a1, (__int64)Irp, v137, 0LL, *(_QWORD *)(v176 + 7776), 3);
        }
        else
        {
          v138 = Irp;
        }
        v35 = FsRtlCheckOplockEx((POPLOCK)(v11 + 88), v138, 0x10u, 0LL, 0LL, 0LL);
        v180 = v35;
        if ( (v35 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 + 2147483643 > 1
            && v35 != -1073741807
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v35, 0xA2E0Au);
          }
          goto LABEL_327;
        }
        *(_QWORD *)(v13 + 96) = v53;
        NtfsEncryptionCreateCallback(
          a1,
          (__int64)v138,
          *(_QWORD *)(v13 + 104),
          *(_QWORD *)(v13 + 112),
          *(_QWORD *)(v11 + 184),
          v13,
          1);
        *(_QWORD *)(v13 + 96) = 0LL;
        if ( *(_BYTE *)(v53 + 232) && (int)NtfsSetDesiredStorageClass(a1, v53, v53 + 232) >= 0 )
          *(_DWORD *)(v13 + 196) |= 0x1000000u;
        v139 = *(_QWORD *)(v13 + 224);
        if ( v139 && _bittest16((const signed __int16 *)(v139 + 2), 0xCu) )
        {
          NtfsUpdateDuplicateInfo(a1, v53, (__int64)v184, v11);
          *(_DWORD *)(v13 + 196) |= 0x80000000;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 + 104), *(_DWORD *)(v13 + 196), 0, 0LL, 0LL, 0LL);
        v141 = *(_QWORD *)(v13 + 224);
        if ( v141 && *(int *)(v13 + 196) < 0 )
        {
          v140 = 2048LL;
          *(_WORD *)(v141 + 4) |= 0x800u;
        }
        v142 = *(_WORD **)(v13 + 104);
        if ( *v142 == 1795 && !v142[328] && *(_WORD *)(v11 + 656) )
          NtfsUpdateNormalizedName(a1, v11, (__int64)v142, v201, 0);
        if ( *(_QWORD *)(a1 + 240) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        v143 = *(_QWORD *)(v13 + 224);
        if ( v143 )
        {
          if ( (*(_BYTE *)(v143 + 2) & 0x10) != 0 )
          {
            **(_QWORD **)(v143 + 32) = *(_QWORD *)(v53 + 128);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 8LL) = *(_QWORD *)(v53 + 152);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 16LL) = *(_QWORD *)(v53 + 136);
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 224) + 32LL) + 24LL) = *(_QWORD *)(v53 + 144);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x100u;
          }
          v144 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v144 >= 0x2Cu )
          {
            *(_DWORD *)(v144 + 40) = *(_DWORD *)(v53 + 176);
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x200u;
          }
          v140 = *(_QWORD *)(v13 + 224);
          if ( *(_WORD *)v140 >= 0x38u )
          {
            *(_QWORD *)(v140 + 48) = *(_QWORD *)(v53 + 288);
            v140 = 4096LL;
            *(_WORD *)(*(_QWORD *)(v13 + 224) + 4LL) |= 0x1000u;
          }
        }
        if ( (*(_DWORD *)(v13 + 156) & 0x40) == 0 )
        {
          v145 = *(_QWORD *)(v13 + 224);
          if ( !v145 || !_bittest16((const signed __int16 *)(v145 + 2), 0xAu) )
            NtfsReportDirNotify(
              a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 112) + 72LL),
              *(_QWORD *)(v53 + 96),
              (unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 16LL),
              *(unsigned __int16 *)(*(_QWORD *)(v13 + 112) + 32LL),
              0LL,
              v170 + 1,
              1,
              *(_QWORD *)(v11 + 184),
              0LL);
        }
        if ( *(int *)(v13 + 196) < 0 )
        {
          *(_DWORD *)(v53 + 184) = 0;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
          ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(v13 + 112) + 4LL), 40894464);
        }
        if ( !*(_DWORD *)(v13 + 76) || (*(_DWORD *)(v13 + 156) & 0x201000) != 0 )
        {
          v146 = (__int64)v184;
        }
        else
        {
          v122 = (v106 & 0x20000) != 0;
          v146 = (__int64)v184;
          if ( !v122 )
          {
            LOBYTE(v140) = *(_BYTE *)(v184[24] + 65LL) & 3;
            if ( (_BYTE)v140 != 2 && !*(_QWORD *)(a1 + 400) )
            {
              if ( (*((_DWORD *)v184 + 1) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  (_DWORD *)(*(_QWORD *)(v184[6] + 96LL) + 4968LL),
                  *((_DWORD *)v184 + 46),
                  (__int64)v184);
                *(_DWORD *)(v146 + 184) = 0;
                ClearFlagInterlocked((unsigned int *)(v146 + 4), 32);
              }
              v56 = v176;
              NtfsInsertPrefixHashEntry(a1, (_DWORD *)(v176 + 4968), v146, *(_DWORD *)(v13 + 76), *(_DWORD *)(v13 + 72));
              goto LABEL_366;
            }
          }
        }
        v56 = v176;
LABEL_366:
        if ( !*(_QWORD *)(v13 + 184) )
          NtfsInsertPrefix(v140, v146);
        *((_QWORD *)Irp + 7) = 2LL;
        goto LABEL_370;
      }
      v75 |= *(_DWORD *)(*(_QWORD *)(v11 + 184) + 176LL) & 0x180000;
    }
    v187 = v75;
    goto LABEL_194;
  }
  return result;
}
