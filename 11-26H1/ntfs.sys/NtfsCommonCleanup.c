/*
 * XREFs of NtfsCommonCleanup
 * Callers:
 *     NtfsCommonCleanupCallout
 *     NtfsFsdCleanup
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ClearFlagInterlocked
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBackoutFailedLinkRemove
 *     NtfsBypassIoDisableCore
 *     NtfsChangeAttributeValue
 *     NtfsCheckLastAccess
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupExceptionFilter
 *     NtfsClearSfioReservation
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCompleteCleanupRequest
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDecrementCleanupCounts
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDereferenceMftView
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFindMatchingLcbPair
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushVolume
 *     NtfsGetNextChildScb
 *     NtfsGetNextParentLcb
 *     NtfsGetTunneledData
 *     NtfsIoCallSelf
 *     NtfsIsFileStillValid
 *     NtfsIsLinkDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPerformDismountOnVcb
 *     NtfsPersistStorageReserveChanges
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPurgeLogFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcb
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRemoveShareAccess
 *     NtfsRenameToPrivateDir
 *     NtfsReportDirNotify
 *     NtfsSendBeginDismountEvent
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     SetFlagInterlocked
 *     TxfCantFlushDefaultReaderImageSection
 *     TxfCurrentWritableVersion
 *     TxfDeleteFile
 *     TxfDereferenceTxfVscb
 *     TxfLogFcbInfoRecord
 *     TxfMarkRmForShutdown
 *     TxfOverwriteAttribute
 *     TxfQueueDelayedRmWorkItem
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfSetupTransactionContextFromCcb
 *     TxfUnmarkObjectAsClfsLog
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsCommonCleanup(__int64 a1, _IRP *a2)
{
  __int64 v3; // rsi
  PFILE_OBJECT v4; // r12
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rdx
  __int64 v6; // rdx
  char v7; // r14
  PVOID Pointer; // rbx
  unsigned int i; // eax
  __int64 v10; // rdx
  PVOID v11; // rcx
  _CC_FILE_SIZES *v12; // r12
  __int64 QuadPart; // rax
  __int64 v14; // rcx
  int v15; // ecx
  _CC_FILE_SIZES *v16; // rdx
  ULONG v17; // eax
  PFILE_OBJECT v18; // rbx
  _CC_FILE_SIZES *v19; // rdx
  PFILE_OBJECT v20; // r13
  int v21; // ebx
  int v22; // r12d
  _CC_FILE_SIZES *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  _BYTE *v28; // rcx
  char v29; // dl
  int v30; // eax
  __int64 v31; // rcx
  ULONG v32; // eax
  char v33; // al
  __int64 v34; // r13
  int v35; // r9d
  LONG v36; // eax
  ULONG v37; // eax
  unsigned __int32 v38; // eax
  int v39; // edx
  __int64 v40; // rcx
  int v41; // r8d
  bool v42; // cl
  __int16 *v43; // r9
  __int64 v44; // r8
  char updated; // al
  int v46; // eax
  FILE_LOCK *v47; // rbx
  _KPROCESS *RequestorProcess; // rax
  BOOLEAN IsFastIoPossible; // al
  LARGE_INTEGER FileSize; // rax
  LARGE_INTEGER v51; // rcx
  ULONG v52; // eax
  __int64 v53; // r15
  PVOID v54; // rdx
  ULONG v55; // eax
  __int64 v56; // rcx
  LONG v57; // ecx
  int v58; // r8d
  LONG v59; // eax
  int v60; // r8d
  __int64 v61; // rax
  char *v62; // r15
  char v63; // r12
  int v64; // r8d
  char *v65; // rbx
  int v66; // ecx
  __int64 v67; // r8
  __int64 v68; // rdx
  char v69; // al
  PFILE_OBJECT v70; // rbx
  int v71; // eax
  __int64 v72; // rcx
  int v73; // eax
  PFILE_OBJECT v74; // rbx
  ULONG v75; // r9d
  LARGE_INTEGER v76; // r8
  __int64 v77; // rdx
  LONGLONG v78; // rbx
  __int64 v79; // rcx
  _QWORD *v80; // rax
  NTSTATUS ActivityIdIrp; // eax
  _QWORD *v82; // rcx
  __int64 v83; // r15
  _QWORD *p_QuadPart; // rax
  PIRP v85; // rax
  __int64 v86; // rcx
  int v87; // eax
  __int64 v88; // rax
  _CC_FILE_SIZES *v89; // rdx
  ULONG v90; // ecx
  unsigned int j; // eax
  PVOID v92; // rcx
  unsigned int v93; // ebx
  unsigned int v94; // r15d
  __int64 v95; // r13
  _QWORD *NextChildScb; // rax
  int v97; // r8d
  int v98; // r9d
  _QWORD *v99; // rcx
  _QWORD *v100; // rdx
  _QWORD *v101; // rcx
  int v102; // ecx
  __int64 v103; // r8
  __int64 Scb; // rdx
  unsigned int *v105; // rcx
  unsigned int *v106; // rcx
  _QWORD *MatchingLcbPair; // rax
  unsigned int LowPart; // ecx
  __int64 v109; // r8
  int v110; // ebx
  __int64 v111; // r10
  __int64 v112; // rcx
  PFILE_OBJECT v113; // r13
  _QWORD *v114; // rax
  int v115; // ebx
  LONGLONG *v116; // rbx
  int v117; // eax
  int v118; // r8d
  __int64 v119; // rcx
  __int64 v120; // rax
  char v121; // bl
  __int64 v122; // rbx
  __int64 v123; // rdx
  LONG HighPart; // eax
  unsigned int *v125; // rax
  unsigned int *v126; // rcx
  _CC_FILE_SIZES *v127; // rax
  _CC_FILE_SIZES *v128; // rbx
  LARGE_INTEGER v129; // rcx
  unsigned int *v130; // rcx
  _CC_FILE_SIZES *v131; // rbx
  LARGE_INTEGER v132; // rcx
  __int64 v133; // rax
  bool v134; // zf
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rax
  _QWORD *NextParentLcb; // rax
  __int64 v139; // rax
  char *v140; // rbx
  int v141; // ecx
  __int64 v142; // r8
  __int64 v143; // rdx
  __int64 v144; // r8
  char v145; // al
  __int64 v146; // rcx
  unsigned int *v147; // rax
  _QWORD *k; // rcx
  __int64 v149; // rax
  _QWORD *v150; // rax
  __int64 v151; // rcx
  LARGE_INTEGER v152; // rcx
  ULONG v153; // eax
  __int16 v154; // r15
  char v155; // al
  _DWORD *v156; // rax
  int v157; // r8d
  int v158; // r8d
  _CC_FILE_SIZES *v159; // rcx
  ULONG v160; // r8d
  LARGE_INTEGER v161; // rdx
  ULONG v162; // r8d
  signed __int64 v163; // r10
  bool v164; // zf
  signed __int64 v165; // r9
  _CC_FILE_SIZES *v166; // rcx
  ULONG v167; // edx
  __int64 v168; // r8
  bool v169; // zf
  _CC_FILE_SIZES *v170; // rax
  LARGE_INTEGER v171; // rcx
  ULONG v172; // edx
  LARGE_INTEGER v173; // rax
  LONG v174; // eax
  _QWORD *v175; // rcx
  __int64 v176; // rdx
  int v177; // edx
  LPCGUID ActivityIdThread; // rax
  _QWORD *v179; // rdx
  __int64 v180; // rax
  SECTION_OBJECT_POINTERS *v181; // rcx
  int v182; // edx
  _FILE_OBJECT *v183; // rbx
  int v184; // r8d
  __int64 v186; // rcx
  LARGE_INTEGER AllocationSize; // rax
  _QWORD *v188; // rax
  char v189; // bl
  _DWORD *v190; // r13
  __int64 v191; // rbx
  signed int v192; // ecx
  __int64 v193; // r8
  NTSTATUS v194; // eax
  NTSTATUS v195; // ebx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutineb; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinec; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutined; // [rsp+20h] [rbp-338h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinee; // [rsp+20h] [rbp-338h]
  char v202[8]; // [rsp+38h] [rbp-320h]
  int v203; // [rsp+70h] [rbp-2E8h]
  char v204; // [rsp+70h] [rbp-2E8h]
  char v205; // [rsp+70h] [rbp-2E8h]
  char v206; // [rsp+70h] [rbp-2E8h]
  char v207; // [rsp+70h] [rbp-2E8h]
  char v208; // [rsp+70h] [rbp-2E8h]
  _IO_STATUS_BLOCK v209; // [rsp+78h] [rbp-2E0h] BYREF
  _CC_FILE_SIZES *v210; // [rsp+88h] [rbp-2D0h] BYREF
  int v211; // [rsp+90h] [rbp-2C8h]
  PVOID FsContext; // [rsp+98h] [rbp-2C0h] BYREF
  __int64 v213; // [rsp+A0h] [rbp-2B8h] BYREF
  __int64 v214; // [rsp+A8h] [rbp-2B0h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-2A8h]
  __int64 v216; // [rsp+B8h] [rbp-2A0h] BYREF
  char v217; // [rsp+C0h] [rbp-298h]
  __int64 v218; // [rsp+C8h] [rbp-290h]
  _CC_FILE_SIZES *v219; // [rsp+D0h] [rbp-288h]
  char v220; // [rsp+D8h] [rbp-280h]
  PFILE_OBJECT v221; // [rsp+E0h] [rbp-278h]
  char v222; // [rsp+E8h] [rbp-270h]
  char v223; // [rsp+E9h] [rbp-26Fh]
  PIRP Irp; // [rsp+F0h] [rbp-268h]
  int v225; // [rsp+F8h] [rbp-260h]
  bool v226; // [rsp+FCh] [rbp-25Ch] BYREF
  bool v227; // [rsp+FDh] [rbp-25Bh] BYREF
  char v228; // [rsp+FEh] [rbp-25Ah] BYREF
  char v229; // [rsp+FFh] [rbp-259h] BYREF
  __int64 Fcb; // [rsp+100h] [rbp-258h]
  _CC_FILE_SIZES *v231; // [rsp+108h] [rbp-250h] BYREF
  __int64 v232; // [rsp+110h] [rbp-248h]
  __int64 v233; // [rsp+118h] [rbp-240h]
  int v234; // [rsp+120h] [rbp-238h]
  int v235; // [rsp+124h] [rbp-234h]
  __int64 v236; // [rsp+128h] [rbp-230h]
  LARGE_INTEGER *Lcb; // [rsp+130h] [rbp-228h]
  _CC_FILE_SIZES *v238; // [rsp+138h] [rbp-220h]
  PLARGE_INTEGER TruncateSize; // [rsp+140h] [rbp-218h]
  unsigned int v240; // [rsp+148h] [rbp-210h]
  unsigned int v241; // [rsp+14Ch] [rbp-20Ch]
  int v242; // [rsp+150h] [rbp-208h]
  int v243; // [rsp+154h] [rbp-204h]
  int v244; // [rsp+158h] [rbp-200h]
  LARGE_INTEGER *p_AllocationSize; // [rsp+160h] [rbp-1F8h]
  unsigned int v246; // [rsp+168h] [rbp-1F0h]
  unsigned int v247; // [rsp+16Ch] [rbp-1ECh]
  unsigned int v248; // [rsp+170h] [rbp-1E8h]
  PVOID v249[12]; // [rsp+180h] [rbp-1D8h] BYREF
  __int64 v250; // [rsp+1E0h] [rbp-178h] BYREF
  LARGE_INTEGER v251; // [rsp+1E8h] [rbp-170h] BYREF
  __int128 v252; // [rsp+1F0h] [rbp-168h] BYREF
  __int128 v253; // [rsp+200h] [rbp-158h] BYREF
  __int128 v254; // [rsp+210h] [rbp-148h] BYREF
  __int64 v255; // [rsp+228h] [rbp-130h]
  _IRP *v256; // [rsp+230h] [rbp-128h]
  _QWORD ShortName[27]; // [rsp+240h] [rbp-118h] BYREF
  unsigned __int128 v258; // [rsp+318h] [rbp-40h] BYREF

  v3 = a1;
  v214 = a1;
  Irp = a2;
  v256 = a2;
  v211 = 0;
  v235 = 0;
  v213 = 0LL;
  v209.Pointer = 0LL;
  v210 = 0LL;
  FsContext = 0LL;
  v231 = 0LL;
  v216 = 0LL;
  Fcb = 0LL;
  v233 = 0LL;
  v236 = 0LL;
  Lcb = 0LL;
  v238 = 0LL;
  v232 = 0LL;
  memset(v249, 0, 0x58uLL);
  TruncateSize = 0LL;
  v251.QuadPart = 0LL;
  LOBYTE(v209.Information) = 0;
  memset(ShortName, 0, 0xC0uLL);
  v203 = 12;
  a2->IoStatus.Information = 2LL;
  ShortName[1] = &ShortName[4];
  ShortName[3] = &ShortName[7];
  LODWORD(ShortName[0]) = 1572864;
  LODWORD(ShortName[2]) = 3407872;
  v4 = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FileObject = v4;
  v221 = v4;
  v225 = NtfsDecodeFileObject(v3, v4, &v213, &v209, &v210, &FsContext, 0);
  if ( ((v225 - 1) & 0xFFFFFFFB) == 0 )
  {
    v4->Flags |= 0x4000u;
    v184 = v211;
LABEL_953:
    NtfsCompleteCleanupRequest(v3, (__int64)Irp, v184);
    return (unsigned int)v211;
  }
  SectionObjectPointer = v4->SectionObjectPointer;
  if ( SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(v210[12].AllocationSize.QuadPart + 16)
    && v210[10].ValidDataLength.LowPart == 128 )
  {
    if ( SectionObjectPointer[1].ImageSectionObject
      || (AllocationSize = v210[22].AllocationSize, AllocationSize.QuadPart)
      && (v188 = *(_QWORD **)(AllocationSize.QuadPart + 112)) != 0LL
      && SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(*v188 + 16LL) )
    {
      BYTE2(v203) = 64;
    }
  }
  BYTE1(v203) = 4 * (*((_BYTE *)FsContext + 4) & 8);
  *(_DWORD *)(v3 + 272) = *((_DWORD *)FsContext + 25);
  if ( *((_QWORD *)FsContext + 10) || (dword_1400998B8 & 0x10000000) != 0 )
  {
    LOBYTE(v203) = 8;
    if ( *((_QWORD *)FsContext + 10) )
    {
      LOBYTE(v203) = 0;
    }
  }
  v6 = v213;
  if ( v225 != 4 )
  {
    if ( (*(_DWORD *)(v3 + 12) & 0x100) != 0 )
    {
      v7 = 1;
      NtfsAcquireExclusiveVcb((GUID *)v3, v213, 1);
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v213 + 4) & 2) == 0 || (PFILE_OBJECT)(*(_QWORD *)(v213 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != v4 )
  {
LABEL_7:
    v7 = 1;
    NtfsAcquireSharedVcb(v3, v213, 1);
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v3 + 12) & 0x200) != 0 )
  {
    NtfsAcquireCheckpointSynchronization(v3, v213, 82);
    v7 = 1;
    LOBYTE(v203) = v203 | 1;
    v6 = v213;
  }
  else
  {
    v7 = 1;
  }
  NtfsAcquireExclusiveVcb((GUID *)v3, v6, 1);
LABEL_8:
  if ( (*(_DWORD *)(v213 + 4) & 0x8000823) == 1 && (*((_DWORD *)v209.Pointer + 1) & 0x80u) == 0 )
  {
    BYTE2(v203) |= 8u;
  }
  if ( (*(_DWORD *)(v213 + 4) & 0x2000020) != 0 || (*((_DWORD *)v209.Pointer + 1) & 0x8000000) != 0 )
  {
    BYTE2(v203) |= 0x10u;
  }
  if ( (*(_DWORD *)(v213 + 4) & 0x4000000) != 0 )
  {
    BYTE1(v203) |= 8u;
  }
  Pointer = v209.Pointer;
  if ( *((_QWORD *)v209.Pointer + 14) )
  {
    if ( NtfsAcquirePagingResourceExclusive(v3, (__int64)v209.Pointer, 1u) )
    {
      v240 = 0;
      for ( i = 0; ; ++i )
      {
        v240 = i;
        if ( i >= 2 )
        {
          break;
        }
        v10 = i;
        v11 = *(PVOID *)(v3 + 8LL * i + 48);
        if ( !v11 || v11 == Pointer )
        {
          goto LABEL_18;
        }
      }
    }
LABEL_19:
    NtfsAcquireExclusiveFcb(v3, v210[7].ValidDataLength.QuadPart, (__int64)v210, 8);
    goto LABEL_20;
  }
  NtfsAcquireExclusiveFcb(v3, v210[7].ValidDataLength.QuadPart, (__int64)v210, 8);
  if ( *((_QWORD *)v209.Pointer + 14) )
  {
    NtfsReleaseFcbEx(v3, v210[7].ValidDataLength.QuadPart, 0);
    Pointer = v209.Pointer;
    if ( NtfsAcquirePagingResourceExclusive(v3, (__int64)v209.Pointer, 1u) )
    {
      v241 = 0;
      for ( j = 0; ; ++j )
      {
        v241 = j;
        if ( j >= 2 )
        {
          break;
        }
        v10 = j;
        v92 = *(PVOID *)(v3 + 8LL * j + 48);
        if ( !v92 || v92 == Pointer )
        {
LABEL_18:
          *(_QWORD *)(v3 + 8 * v10 + 48) = Pointer;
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
    --v210[18].ValidDataLength.LowPart;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x8000) != 0 )
  {
    --v210[22].ValidDataLength.LowPart;
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x8000);
  }
  if ( (v4->Flags & 0x800000) != 0 )
  {
    NtfsBypassIoDisableCore(v3, v4);
  }
  v12 = (_CC_FILE_SIZES *)*((_QWORD *)FsContext + 9);
  v218 = (__int64)v12;
  v219 = v12;
  p_AllocationSize = &v12->AllocationSize;
  v231 = v12;
  if ( v12 )
  {
    if ( (v12->AllocationSize.HighPart & 2) != 0 )
    {
      v12 = 0LL;
      v218 = 0LL;
      v219 = 0LL;
      v231 = 0LL;
      ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    }
    else
    {
      QuadPart = v12[1].AllocationSize.QuadPart;
      v216 = QuadPart;
      if ( QuadPart )
      {
        Fcb = *(_QWORD *)(QuadPart + 184);
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x100) != 0 && v225 == 2 )
  {
    TxfUnmarkObjectAsClfsLog((__int64)v210, (__int64)FsContext);
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x200) != 0 )
  {
    v93 = 0;
    v248 = 0;
    v242 = 0;
    v94 = 0;
    v247 = 0;
    v243 = 0;
    v95 = 0LL;
    *((_DWORD *)v209.Pointer + 1) &= ~0x40000000u;
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 512);
    _InterlockedDecrement((volatile signed __int32 *)(v213 + 276));
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb((__int64)v209.Pointer, v95, 1);
      v95 = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        break;
      }
      v97 = 0;
      v242 = 0;
      v98 = 0;
      v243 = 0;
      v99 = (_QWORD *)NextChildScb[60];
      v100 = 0LL;
      if ( v99 != NextChildScb + 60 )
      {
        v100 = v99 - 5;
      }
      while ( v100 )
      {
        if ( (v100[1] & 4) == 0 )
        {
          v242 = --v97;
        }
        if ( (*((_DWORD *)v100 + 1) & 0x80000) == 0 && !*(_WORD *)(v100[14] + 75LL) )
        {
          v243 = ++v98;
        }
        v101 = (_QWORD *)v100[5];
        v100 = 0LL;
        if ( NextChildScb + 60 != v101 )
        {
          v100 = v101 - 5;
        }
      }
      v93 += v97;
      v248 = v93;
      v94 += v98;
      v247 = v94;
    }
    _InterlockedAdd((volatile signed __int32 *)(v213 + 268), v93);
    _InterlockedAdd((volatile signed __int32 *)(v213 + 264), v94);
  }
  if ( (v203 & 0x80000) == 0 )
  {
    goto LABEL_40;
  }
  v14 = *((_QWORD *)FsContext + 10);
  if ( v14 && (*(_DWORD *)(v14 + 4) & 2) == 0 )
  {
    v211 = TxfSetupTransactionContextFromCcb(
             v3,
             FileObject,
             *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) == 0,
             1,
             0LL);
    if ( v211 >= 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
      {
        goto LABEL_34;
      }
      HIBYTE(v203) = 2;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
      v61 = *((_QWORD *)v209.Pointer + 41);
      v233 = v61;
      if ( p_AllocationSize )
      {
        if ( (p_AllocationSize->HighPart & 2) != 0 )
        {
          Lcb = p_AllocationSize;
          HIBYTE(v203) = 3;
        }
        else
        {
          Lcb = &v12->AllocationSize;
          if ( (*((_DWORD *)FsContext + 1) & 0x40002) == 0x40002 )
          {
            v226 = 0;
            v229 = 0;
            if ( (v12->AllocationSize.HighPart & 1) != 0
              || (*(_BYTE *)(v12[8].AllocationSize.QuadPart + 65) & 3) != 0
              && (*(_DWORD *)(v12[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
            {
              v106 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
              {
                SetFlagInterlocked(v106, 0x10000u);
              }
              else
              {
                ClearFlagInterlocked(v106, 0x10000);
              }
            }
            else if ( (*((_DWORD *)v209.Pointer + 44) & 0x10000000) == 0
                   || NtfsIsLinkDeleteable(v3, (__int64)v209.Pointer, &v229, &v226) )
            {
              --*((_WORD *)v209.Pointer + 94);
              SetFlagInterlocked((unsigned int *)&v12->AllocationSize.HighPart, 1u);
              v105 = (unsigned int *)((char *)FsContext + 8);
              if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
              {
                SetFlagInterlocked(v105, 0x10000u);
              }
              else
              {
                ClearFlagInterlocked(v105, 0x10000);
              }
              BYTE2(v203) |= 0x20u;
              --*(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 20LL);
              if ( (*(_BYTE *)(v12[8].AllocationSize.QuadPart + 65) & 3) != 0 )
              {
                *((_DWORD *)v209.Pointer + 1) |= 0x20u;
              }
            }
          }
          HIBYTE(v203) = 19;
          if ( (v12->AllocationSize.HighPart & 1) != 0
            || (*(_BYTE *)(v12[8].AllocationSize.QuadPart + 65) & 3) != 0
            && (*(_DWORD *)(v12[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
          {
            MatchingLcbPair = NtfsFindMatchingLcbPair(v12);
            LowPart = v12[1].FileSize.LowPart;
            v246 = LowPart;
            if ( MatchingLcbPair )
            {
              LowPart += *((_DWORD *)MatchingLcbPair + 8);
              v246 = LowPart;
            }
            if ( LowPart > 1 )
            {
              HIBYTE(v203) = 3;
            }
          }
          else
          {
            HIBYTE(v203) = 3;
          }
          if ( (v203 & 0x10000000) != 0
            && *((_WORD *)v209.Pointer + 95) == 1
            && *(_WORD *)(*((_QWORD *)v209.Pointer + 41) + 144LL) > 1u )
          {
            HIBYTE(v203) &= ~0x10u;
            *(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 4LL) |= 0x800u;
          }
        }
      }
      else if ( *(_WORD *)(v61 + 144) == 1 && (*(_DWORD *)(v61 + 4) & 0x800) != 0 )
      {
        v62 = 0LL;
        v252 = 0LL;
        v63 = 0;
        HIBYTE(v203) = 18;
        memset(v249, 0, 0x58uLL);
        LOBYTE(v203) = v203 | 0x10;
        if ( NtfsLookupInFileRecord(
               v3,
               (__int64)v209.Pointer,
               (_DWORD *)v209.Pointer + 2,
               48LL,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (__int64)v249) )
        {
          v62 = (char *)v249[0] + *((unsigned __int16 *)v249[0] + 10);
          v63 = 1;
        }
        if ( !v63 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v3,
            2,
            0xFB00070563LL,
            0LL,
            (_DWORD *)v209.Pointer + 2,
            (__int64)v209.Pointer,
            0);
          NtfsAttachRepairInfoPriv(v3, 256, 0LL, 0xFB00070563LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70563u);
          }
          NtfsRaiseStatusInternal(v3, -1073741566, v209.Status + 8, v209.Status, 460131LL);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL));
        v233 = 0LL;
        v102 = *((_DWORD *)v209.Pointer + 2);
        if ( v102 == 5 || (v103 = *((_QWORD *)v209.Pointer + 40), *(_DWORD *)(v103 + 88) == v102) )
        {
          v103 = *(_QWORD *)(*((_QWORD *)v209.Pointer + 12) + 6248LL);
        }
        LODWORD(CompletionRoutinea) = 66;
        Fcb = NtfsCreateFcb(v3, v213, v103, *(_QWORD *)v62, CompletionRoutinea, 0LL);
        Scb = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v216 = Scb;
        if ( (*(_DWORD *)(Scb + 200) & 0x200) != 0 )
        {
          NtfsSnapshotScb((_QWORD *)v3, Scb);
          Scb = v216;
        }
        *((_QWORD *)&v252 + 1) = v62 + 66;
        LOWORD(v252) = 2 * (unsigned __int8)v62[64];
        WORD1(v252) = v252;
        Lcb = (LARGE_INTEGER *)NtfsCreateLcb(v3, Scb, (__int64)v209.Pointer, (const void **)&v252, v62[65], 0LL);
        LOBYTE(v209.Information) = 1;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
        v233 = *((_QWORD *)v209.Pointer + 41);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL));
      v233 = 0LL;
      if ( (v203 & 0x10000000) != 0 )
      {
        v244 = 18;
        v255 = 0LL;
        v110 = 18;
        if ( LOBYTE(v209.Information) )
        {
          v110 = 22;
        }
        v244 = v110;
        if ( (*((_DWORD *)FsContext + 1) & 1) != 0 )
        {
          v110 |= 1u;
          v244 = v110;
        }
        LOBYTE(ShortName[23]) = 0;
        v111 = v210[7].ValidDataLength.QuadPart;
        if ( *(_WORD *)(v111 + 190) == 1 )
        {
          NtfsPostUsnChangeWithOverrideOption(v3, v111, -2147483136, 0, 0LL, 0LL, 0LL);
        }
        else
        {
          v112 = 0LL;
          if ( (*(_BYTE *)(Lcb[24].QuadPart + 65) & 3) != 2 )
          {
            v112 = Lcb[24].QuadPart;
          }
          NtfsPostUsnChangeWithOverrideOption(v3, v111, -2147418112, 0, 0LL, 0LL, v112);
          NtfsUpdateFileTimestampsForChange(v210[7].ValidDataLength.QuadPart, (__int64)FsContext, 0);
        }
        v113 = FileObject;
        if ( *(int *)(v213 + 4) < 0 || (v114 = &ShortName[14], (FileObject->Flags & 0x20000) != 0) )
        {
          v114 = 0LL;
        }
        TxfDeleteFile(
          (_QWORD *)v3,
          v210[7].ValidDataLength.QuadPart,
          (__int64)Lcb,
          v110,
          0LL,
          (unsigned __int16 *)ShortName,
          (__int64)v114);
        *(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 4LL) &= ~0x800u;
        v115 = v211;
        if ( v211 )
        {
          if ( v211 == -1073741608 && (*(_DWORD *)(MEMORY[0xD0] + 136LL) & 0x1000) != 0 )
          {
            v115 = -1072037844;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x706EBu);
            }
            v211 = -1072037844;
          }
          TxfRaiseAndAbortAtTopLevelPriv(v3, 0LL, 0, 0, 0, v115, "NtfsCommonCleanup", "Cleanup.c", 250);
        }
        if ( LOBYTE(v209.Information) || *(_DWORD *)(v3 + 28) )
        {
          NtfsUpdateFcbTimestamps(Fcb, -1610612720);
        }
        else
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)v3, v216, 0);
          LOBYTE(v209.Information) = 1;
          NtfsUpdateFcbTimestamps(Fcb, -1610612720);
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v216 + 184), 0);
          LOBYTE(v209.Information) = 0;
        }
        if ( !v211 )
        {
          if ( *(int *)(v213 + 4) >= 0 && (v113->Flags & 0x20000) == 0 )
          {
            v116 = (LONGLONG *)Lcb;
            NtfsGetTunneledData(v3, (__int64)v209.Pointer, *(_BYTE *)(Lcb[24].QuadPart + 65), (__int64)&ShortName[14]);
            if ( FsContext )
            {
              v117 = *((_DWORD *)FsContext + 1);
            }
            else
            {
              v117 = 0;
            }
            if ( (v117 & 0x4000000) != 0 || (v118 = 1, (*(_DWORD *)(*(_QWORD *)(v216 + 184) + 16LL) & 0x400) == 0) )
            {
              v118 = 0;
            }
            FsRtlAddToTunnelCacheEx(
              (TUNNEL *)(v213 + 4720),
              *(_QWORD *)(*(_QWORD *)(v216 + 184) + 8LL),
              (UNICODE_STRING *)ShortName,
              (UNICODE_STRING *)&ShortName[2],
              *(_BYTE *)(v116[24] + 65) & 2 | v118,
              0x50u,
              &ShortName[14]);
          }
          if ( (v203 & 0x2000) == 0 && LOWORD(v210->AllocationSize.LowPart) != 1796 )
          {
            NtfsReportDirNotify(
              v3,
              *((_QWORD *)FsContext + 9),
              v213,
              (unsigned __int16 *)FsContext + 8,
              *((unsigned __int16 *)FsContext + 16),
              0LL,
              (LOWORD(v210->AllocationSize.LowPart) == 1795) + 1,
              2,
              Fcb,
              0LL);
          }
        }
      }
      if ( (*((_DWORD *)FsContext + 1) & 2) != 0
        && ((*(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 4LL) & 0x800) != 0 || (v203 & 0x10000000) != 0) )
      {
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
      }
      else if ( v210[10].ValidDataLength.LowPart == 128 )
      {
        if ( LOWORD(v210[11].AllocationSize.LowPart) )
        {
          v119 = v210[22].AllocationSize.QuadPart;
          if ( *(_DWORD *)(v119 + 36) == 1 )
          {
            v120 = TxfCurrentWritableVersion(v119, 0, 1);
            v236 = v120;
            if ( !v120
              || (*(_DWORD *)(v120 + 8) & 4) != 0
              || (*(_DWORD *)(v210[22].AllocationSize.QuadPart + 24) & 1) != 0 )
            {
LABEL_556:
              if ( v120 )
              {
                LOBYTE(v109) = 6;
                TxfDereferenceTxfVscb((volatile signed __int32 *)v120, 0, v109, 0);
              }
              goto LABEL_34;
            }
            if ( (v210[8].FileSize.LowPart & 2) != 0 || (*((_DWORD *)FsContext + 1) & 0x40000) != 0 )
            {
              v121 = v203;
              if ( (v203 & 0x10) != 0 )
              {
                NtfsCleanupAttributeContext(v3, v249);
                v121 = v203;
              }
              memset(v249, 0, 0x58uLL);
              LOBYTE(v203) = v121 | 0x10;
              if ( !NtfsLookupInFileRecord(
                      v3,
                      v210[7].ValidDataLength.QuadPart,
                      (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
                      v210[10].ValidDataLength.LowPart,
                      (PCUNICODE_STRING)&v210[11],
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v249)
                && (v210[21].FileSize.LowPart & 4) == 0 )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(
                  v3,
                  2,
                  0xA9000707AFLL,
                  0LL,
                  (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
                  v210[7].ValidDataLength.QuadPart,
                  0);
                NtfsAttachRepairInfoPriv(v3, 512, 0LL, 0xA9000707AFLL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x707AFu);
                }
                NtfsRaiseStatusInternal(
                  v3,
                  -1073741566,
                  v210[7].ValidDataLength.QuadPart + 8,
                  v210[7].ValidDataLength.QuadPart,
                  460719LL);
              }
              TxfOverwriteAttribute(v3, (__int64)v210, v249, 1);
              BYTE2(v203) |= 0x80u;
            }
          }
        }
      }
      v120 = v236;
      goto LABEL_556;
    }
    v231 = 0LL;
    HIBYTE(v203) = 32;
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    if ( !*(_DWORD *)(*((_QWORD *)FsContext + 10) + 36LL) )
    {
      v122 = *((_QWORD *)v209.Pointer + 41);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v122 + 136), 1u);
      v233 = v122;
      v123 = *(_QWORD *)(v122 + 24);
      if ( v123
        && *(_QWORD *)(v123 + 232) == *(_QWORD *)(*((_QWORD *)FsContext + 10) + 56LL)
        && (*(_DWORD *)(v122 + 4) & 0x2000000) == 0 )
      {
        HIBYTE(v203) = 40;
        if ( v12 )
        {
          HighPart = v12->AllocationSize.HighPart;
          if ( (HighPart & 2) == 0 )
          {
            if ( (HighPart & 1) != 0
              || (*(_BYTE *)(v12[8].AllocationSize.QuadPart + 65) & 3) != 0
              && (*(_DWORD *)(v12[2].AllocationSize.QuadPart + 4) & 0x20) != 0 )
            {
              v125 = (unsigned int *)NtfsFindMatchingLcbPair(v12);
              ++*((_WORD *)v209.Pointer + 94);
              ++*(_DWORD *)(v122 + 20);
              if ( v125 )
              {
                ClearFlagInterlocked(v125 + 1, 1);
              }
              ClearFlagInterlocked((unsigned int *)&v12->AllocationSize.HighPart, 1);
              if ( (*(_BYTE *)(v12[8].AllocationSize.QuadPart + 65) & 3) != 0 )
              {
                *((_DWORD *)v209.Pointer + 1) &= ~0x20u;
              }
            }
            if ( (*(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 4LL) & 0x800) == 0 )
            {
              HIBYTE(v203) = 44;
            }
          }
        }
        v218 = 0LL;
        v219 = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v122 + 136));
      v233 = 0LL;
    }
    v211 = 0;
  }
LABEL_34:
  if ( (v203 & 0x100000) == 0 && NtfsIsFileStillValid((__int64)v209.Pointer) )
  {
    v15 = *((_DWORD *)FsContext + 1);
    if ( (v15 & 0x40000) != 0 )
    {
      if ( (v15 & 2) != 0 )
      {
        v227 = 0;
        v228 = 0;
        v83 = v218;
        if ( (*(_DWORD *)(v218 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v218 + 48) + 4LL) & 0x20) != 0 )
        {
          v126 = (unsigned int *)((char *)FsContext + 8);
          if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
          {
            SetFlagInterlocked(v126, 0x10000u);
          }
          else
          {
            ClearFlagInterlocked(v126, 0x10000);
          }
        }
        else if ( (*((_DWORD *)v209.Pointer + 44) & 0x10000000) == 0
               || NtfsIsLinkDeleteable(v3, (__int64)v209.Pointer, &v228, &v227) )
        {
          v238 = 0LL;
          while ( 1 )
          {
            v127 = (_CC_FILE_SIZES *)NtfsGetNextChildScb((__int64)v209.Pointer, (__int64)v238, 0);
            v128 = v127;
            v238 = v127;
            if ( !v127 )
            {
              break;
            }
            _InterlockedAdd(&v127[8].ValidDataLength.HighPart, 1u);
            v205 = v203 | 0x80;
            if ( v127[10].ValidDataLength.LowPart == 128 && (v127[21].FileSize.LowPart & 0x1000040) == 0 )
            {
              if ( TxfCantFlushDefaultReaderImageSection((__int64)v127, MmFlushForDelete)
                || (v129 = v128[12].AllocationSize, *(_QWORD *)(v129.QuadPart + 32))
                && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v129.QuadPart + 16), MmFlushForDelete) )
              {
                _InterlockedDecrement(&v128[8].ValidDataLength.HighPart);
                LOBYTE(v203) = v205 & 0x7F;
                break;
              }
            }
            _InterlockedDecrement(&v128[8].ValidDataLength.HighPart);
            LOBYTE(v203) = v205 & 0x7F;
          }
          if ( !v238 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(v83 + 192) + 65LL) & 3) != 0 )
            {
              *((_DWORD *)v209.Pointer + 1) |= 0x20u;
            }
            --*((_WORD *)v209.Pointer + 94);
            SetFlagInterlocked((unsigned int *)(v83 + 4), 1u);
            v130 = (unsigned int *)((char *)FsContext + 8);
            if ( (*((_DWORD *)FsContext + 2) & 0x20000) != 0 )
            {
              SetFlagInterlocked(v130, 0x10000u);
            }
            else
            {
              ClearFlagInterlocked(v130, 0x10000);
            }
            BYTE2(v203) |= 0x20u;
            if ( (*((_DWORD *)v209.Pointer + 44) & 0x10000000) != 0 )
            {
              LODWORD(CompletionRoutine) = 0;
              FsRtlNotifyFilterChangeDirectoryLite(
                (__int64)&v210[32],
                (__int64)&v210[31].FileSize,
                0LL,
                0LL,
                (__int64)CompletionRoutine,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      else
      {
        v131 = v210;
        v238 = v210;
        _InterlockedAdd(&v210[8].ValidDataLength.HighPart, 1u);
        v206 = v203 | 0x80;
        if ( !TxfCantFlushDefaultReaderImageSection((__int64)v131, MmFlushForDelete) )
        {
          v132 = v131[12].AllocationSize;
          if ( !*(_QWORD *)(v132.QuadPart + 32)
            || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v132.QuadPart + 16), MmFlushForDelete) )
          {
            SetFlagInterlocked((unsigned int *)&v210[8].FileSize, 2u);
            BYTE2(v203) |= 0x20u;
          }
        }
        _InterlockedDecrement(&v131[8].ValidDataLength.HighPart);
        LOBYTE(v203) = v206 & 0x7F;
      }
      ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x40000);
    }
    if ( (v203 & 0x200000) != 0 )
    {
      if ( (v37 = v210[10].ValidDataLength.LowPart, v37 == 128) && LOWORD(v210->AllocationSize.LowPart) == 1797
        || v37 == 160
        && LOWORD(v210[11].AllocationSize.LowPart) == 8
        && *(_QWORD *)v210[11].FileSize.QuadPart == 0x30003300490024LL
        && (LOWORD(v210->AllocationSize.LowPart) == 1796 || LOWORD(v210->AllocationSize.LowPart) == 1795) )
      {
        v38 = FsRtlCheckOplockEx(
                (POPLOCK)&v210[3].ValidDataLength,
                Irp,
                0x20u,
                (PVOID)v3,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsCleanupOplockPrePostIrp);
        v211 = v38;
        if ( v38 )
        {
          if ( v38 == 259 )
          {
            Irp = 0LL;
            v3 = 0LL;
            v214 = 0LL;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0x70941u);
            }
            v211 = 871;
            goto LABEL_944;
          }
          if ( NtfsStatusDebugFlags
            && (((v38 - 294) & 0xFFFFFFFA) != 0 || v38 == 295)
            && v38 < 0xFFFFFFED
            && v38 != -1073741802
            && v38 != -1073741807
            && v38 + 2147483643 > 1
            && v38 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v38, 0x7094Au);
          }
        }
      }
    }
    if ( !*((_WORD *)v209.Pointer + 94) && *((_DWORD *)v209.Pointer + 5) == 1 )
    {
      BYTE1(v203) |= 1u;
      goto LABEL_40;
    }
    if ( (v210[8].FileSize.LowPart & 2) == 0 )
    {
      goto LABEL_40;
    }
    v133 = *((_QWORD *)v209.Pointer + 41);
    if ( v133 && (*(_DWORD *)(v133 + 4) & 1) != 0 )
    {
      if ( (v203 & 0x10000000) != 0 || (v203 & 0x2000000) == 0 )
      {
        goto LABEL_40;
      }
      v134 = *(_DWORD *)(v210[22].AllocationSize.QuadPart + 36) == 1;
    }
    else
    {
      if ( v210[8].ValidDataLength.LowPart != 1 )
      {
        goto LABEL_40;
      }
      v134 = (v210[21].FileSize.LowPart & 0x200000) == 0;
    }
    if ( v134 )
    {
      BYTE1(v203) |= 4u;
    }
  }
LABEL_40:
  if ( v225 != 2 )
  {
    if ( v225 != 3 )
    {
      if ( v225 == 4 )
      {
        v70 = FileObject;
        FileObject->Flags |= 0x4000u;
        if ( *((_BYTE *)FsContext + 88) == 4 && (*((_DWORD *)FsContext + 1) & 0x400) != 0 )
        {
          v223 = 0;
          v222 = 0;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v213 + 6800), 1u);
          v223 = 1;
          ExAcquireResourceExclusiveLite(&stru_1400995C0, 1u);
          v222 = 1;
          ClearFlagInterlocked((unsigned int *)FsContext + 1, 1024);
          *(_DWORD *)(v213 + 6904) &= ~2u;
          *(_QWORD *)(v213 + 6928) = 0LL;
          if ( !--dword_140099650 )
          {
            NtfsSendGlobalCorruptionActionEvent();
          }
          ExReleaseResourceLite(&stru_1400995C0);
          ExReleaseResourceLite((PERESOURCE)(v213 + 6800));
        }
        if ( *(PFILE_OBJECT *)(v213 + 1480) == v70 )
        {
          v135 = *(_QWORD *)(v213 + 72);
          if ( v135 )
          {
            NtfsAcquireExclusiveFcb(v3, *(_QWORD *)(v135 + 184), *(_QWORD *)(v213 + 72), 0);
            *(_QWORD *)(v213 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v213 + 5376) = 0LL;
            *(_QWORD *)(v213 + 1480) = 0LL;
            NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v213 + 72) + 184LL), 0);
          }
        }
        v19 = (_CC_FILE_SIZES *)v213;
        if ( (*(_DWORD *)(v213 + 4) & 2) != 0 && (PFILE_OBJECT)(*(_QWORD *)(v213 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) == v70 )
        {
          v71 = *(_DWORD *)(v3 + 12);
          if ( (v71 & 0x200) == 0 )
          {
            *(_DWORD *)(v3 + 12) = v71 | 0x200;
            NtfsRaiseStatusInternal(v3, -1073741608, 0, 0, 461358LL);
          }
          if ( *(PFILE_OBJECT *)(v213 + 1472) == (PFILE_OBJECT)((char *)&v70->Type + 1) )
          {
            NtfsSendBeginDismountEvent(v3, v213, 0LL, 3);
            v136 = v213;
            if ( (*(_DWORD *)(v213 + 24) & 0x40000) != 0 )
            {
              v137 = *(_QWORD *)(v213 + 64);
              if ( !v137 || (*(_DWORD *)(v137 + 200) & 0x20000) != 0 )
              {
                NtfsPurgeLogFile(v213, (unsigned int *)v3);
                v136 = v213;
              }
            }
            NtfsPerformDismountOnVcb((unsigned int *)v3, v136, 1, 0, 3, 0LL);
          }
          else if ( (v70->Flags & 0x1000) != 0 )
          {
            if ( (v203 & 0x80000) != 0 && (v203 & 0x100000) == 0 && NtfsIsFileStillValid((__int64)v209.Pointer) )
            {
              NtfsReleaseFcbEx(v3, v210[7].ValidDataLength.QuadPart, 0);
              NtfsFlushVolume((unsigned int *)v3, v213, 6u);
              NtfsAcquireExclusiveFcb(v3, v210[7].ValidDataLength.QuadPart, (__int64)v210, 8);
            }
            if ( *(_DWORD *)(v213 + 256) == 1 && *(_DWORD *)(v213 + 260) - *(_DWORD *)(v213 + 268) == 1 )
            {
              NtfsSendBeginDismountEvent(v3, v213, 0LL, 3);
              NtfsPerformDismountOnVcb((unsigned int *)v3, v213, 1, 0, 3, 0LL);
            }
          }
          ClearFlagInterlocked((unsigned int *)(v213 + 4), 32770);
          *(_QWORD *)(v213 + 1472) = 0LL;
          BYTE2(v203) |= 2u;
          if ( (BYTE2(v203) & 0x18) == 8 && NtfsIsFileStillValid((__int64)v209.Pointer) && !v211 )
          {
            if ( *(_DWORD *)(v213 + 2156) == -1073741202 )
            {
              *(_DWORD *)(v213 + 2156) = 0;
              NtfsPostSpecial(v3, v213, (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial, (_QWORD *)(v213 + 2144), 13);
            }
            if ( !v211 )
            {
              v19 = (_CC_FILE_SIZES *)v213;
              if ( (*(_DWORD *)(v213 + 4504) & 0xE00) != 0 && (*(_DWORD *)(v213 + 4504) & 0x40) != 0 )
              {
                NtfsPostRepairQuotaIndex(v3, v213);
              }
            }
          }
        }
LABEL_54:
        v20 = FileObject;
        goto LABEL_55;
      }
      if ( v225 != 6 )
      {
        if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800) != 0 )
        {
          McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c4599, v225);
        }
        KeBugCheckEx(0x24u, 0xAD000711FCuLL, v225, 0LL, 0LL);
      }
    }
    NtfsSnapshotScb((_QWORD *)v3, (__int64)v210);
    v16 = v210;
    v17 = v210[10].ValidDataLength.LowPart;
    if ( v17 == 128 && LOWORD(v210->AllocationSize.LowPart) == 1797
      || v17 == 160
      && LOWORD(v210[11].AllocationSize.LowPart) == 8
      && *(_QWORD *)v210[11].FileSize.QuadPart == 0x30003300490024LL
      && (LOWORD(v210->AllocationSize.LowPart) == 1795 || LOWORD(v210->AllocationSize.LowPart) == 1796) )
    {
      FsRtlCheckOplock((POPLOCK)&v210[3].ValidDataLength, Irp, 0LL, 0LL, 0LL);
      v16 = v210;
    }
    v18 = FileObject;
    NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v16, 1);
    v18->Flags |= 0x4000u;
    if ( (*((_DWORD *)FsContext + 1) & 0x800000) != 0 )
    {
      if ( v225 == 6 )
      {
        FsRtlNotifyCleanup(*(PNOTIFY_SYNC *)(v213 + 1464), (PLIST_ENTRY)(v213 + 1448), FsContext);
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
        _InterlockedDecrement((volatile signed __int32 *)(v213 + 2440));
      }
      else
      {
        FsRtlNotifyCleanup((PNOTIFY_SYNC)v210[32].AllocationSize.QuadPart, (PLIST_ENTRY)&v210[31].FileSize, FsContext);
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x800000);
        _InterlockedDecrement((volatile signed __int32 *)(v213 + 2436));
      }
    }
    if ( (v203 & 0x80000) == 0
      || (v203 & 0x100000) != 0
      || LOWORD(v210->AllocationSize.LowPart) != 1795
      || !NtfsIsFileStillValid((__int64)v209.Pointer) )
    {
      v20 = FileObject;
      goto LABEL_55;
    }
    if ( (v203 & 0x100) != 0 )
    {
      if ( v218 )
      {
        v232 = v218;
        if ( (*(_DWORD *)(v218 + 4) & 2) != 0 )
        {
          v232 = 0LL;
          v218 = 0LL;
          v219 = 0LL;
          v216 = 0LL;
        }
      }
      else
      {
        NextParentLcb = NtfsGetNextParentLcb(v3, (__int64)v209.Pointer, 0LL);
        v232 = (__int64)NextParentLcb;
        if ( NextParentLcb )
        {
          v139 = NextParentLcb[3];
          v216 = v139;
          if ( v139 )
          {
            Fcb = *(_QWORD *)(v139 + 184);
          }
        }
      }
      if ( !v216 )
      {
        v253 = 0LL;
        memset(v249, 0, 0x58uLL);
        v207 = v203 | 0x10;
        if ( !NtfsLookupInFileRecord(
                v3,
                (__int64)v209.Pointer,
                (_DWORD *)v209.Pointer + 2,
                48LL,
                0LL,
                0LL,
                0,
                0LL,
                0,
                (__int64)v249) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v3,
            2,
            0xFC00070B5DLL,
            0LL,
            (_DWORD *)v209.Pointer + 2,
            (__int64)v209.Pointer,
            0);
          NtfsAttachRepairInfoPriv(v3, 256, 0LL, 0xFC00070B5DLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70B5Du);
          }
          NtfsRaiseStatusInternal(v3, -1073741566, v209.Status + 8, v209.Status, 461661LL);
        }
        v140 = (char *)v249[0] + *((unsigned __int16 *)v249[0] + 10);
        v141 = *((_DWORD *)v209.Pointer + 2);
        if ( v141 == 5 || (v142 = *((_QWORD *)v209.Pointer + 40), *(_DWORD *)(v142 + 88) == v141) )
        {
          v142 = *(_QWORD *)(*((_QWORD *)v209.Pointer + 12) + 6248LL);
        }
        LODWORD(CompletionRoutined) = 66;
        Fcb = NtfsCreateFcb(v3, v213, v142, *(_QWORD *)v140, CompletionRoutined, 0LL);
        v143 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v216 = v143;
        if ( _bittest((const signed __int32 *)(v143 + 200), 9u) )
        {
          NtfsSnapshotScb((_QWORD *)v3, v143);
          v143 = v216;
        }
        *((_QWORD *)&v253 + 1) = v140 + 66;
        LOWORD(v253) = 2 * (unsigned __int8)v140[64];
        WORD1(v253) = v253;
        NtfsCreateLcb(v3, v143, (__int64)v209.Pointer, (const void **)&v253, v140[65], 0LL);
        LOBYTE(v209.Information) = 1;
        NtfsCleanupAttributeContext(v3, v249);
        LOBYTE(v203) = v207 & 0xEF;
      }
      NtfsDeleteFile(v3, (__int64)v209.Pointer, v216, &v209.Information, 0LL, 0LL);
      --*((_WORD *)v209.Pointer + 95);
      LOBYTE(v203) = v203 | 0x20;
      v144 = v213;
      if ( *(int *)(v213 + 4) >= 0 )
      {
        FsRtlDeleteKeyFromTunnelCache((TUNNEL *)(v213 + 4720), *((_QWORD *)v209.Pointer + 1));
        v144 = v213;
      }
      v232 = 0LL;
      if ( !v211 )
      {
        v145 = BYTE1(v203);
        if ( (v203 & 0x2000) == 0 )
        {
          NtfsReportDirNotify(
            v3,
            *((_QWORD *)FsContext + 9),
            v144,
            (unsigned __int16 *)FsContext + 8,
            *((unsigned __int16 *)FsContext + 16),
            0LL,
            2,
            2,
            Fcb,
            0LL);
          v145 = BYTE1(v203);
        }
        BYTE1(v203) = v145 | 2;
        ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
      }
    }
    else if ( v218
           && ((v39 = *(_DWORD *)(v218 + 4), (v39 & 1) != 0)
            || (*(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) & 3) != 0
            && (*(_DWORD *)(*(_QWORD *)(v218 + 48) + 4LL) & 0x20) != 0)
           && ((*((_DWORD *)FsContext + 2) & 0x10000) != 0 || *((_QWORD *)v209.Pointer + 44))
           && (v39 & 0x40) == 0
           && !*(_QWORD *)(v3 + 400)
           && (v40 = *(_QWORD *)(v213 + 200), *(_QWORD *)(v218 + 24) != v40)
           && v40 )
    {
      NtfsRenameToPrivateDir(
        v3,
        (__int64)Irp,
        (LARGE_INTEGER *)v209.Pointer,
        (__int64)v210,
        FsContext,
        v218,
        v216,
        &v209.Information);
      HIBYTE(v203) |= 0x80u;
    }
    else
    {
      v19 = (_CC_FILE_SIZES *)v209.Pointer;
      if ( *((_DWORD *)v209.Pointer + 6) == 1
        && (v203 & 4) != 0
        && *(_DWORD *)(*((_QWORD *)v209.Pointer + 12) + 8428LL) <= (unsigned int)NtfsMaxDelayCloseCount
        && (v210[8].FileSize.LowPart & 0x1000000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)&v210[8].FileSize, 0x200000u);
      }
    }
    if ( (v203 & 0x100) != 0 || v203 < 0 )
    {
      FsRtlCheckOplockEx((POPLOCK)(v216 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
    }
    goto LABEL_54;
  }
  if ( (v210[8].FileSize.LowPart & 0x20) == 0
    && (v203 & 0x80000) != 0
    && (v203 & 0x100000) == 0
    && NtfsIsFileStillValid(v210[7].ValidDataLength.QuadPart) )
  {
    NtfsUpdateScbFromAttribute(v3, (__int64)v210, 0LL);
  }
  NtfsClearSfioReservation(v3, Irp, FileObject, v213, (unsigned __int64)v210, (__int64)FsContext);
  NtfsSnapshotScb((_QWORD *)v3, (__int64)v210);
  v19 = v210;
  v32 = v210[10].ValidDataLength.LowPart;
  if ( v32 == 128 && LOWORD(v210->AllocationSize.LowPart) == 1797
    || v32 == 160
    && LOWORD(v210[11].AllocationSize.LowPart) == 8
    && *(_QWORD *)v210[11].FileSize.QuadPart == 0x30003300490024LL
    && (LOWORD(v210->AllocationSize.LowPart) == 1796 || LOWORD(v210->AllocationSize.LowPart) == 1795) )
  {
    FsRtlCheckOplock((POPLOCK)&v210[3].ValidDataLength, Irp, 0LL, 0LL, 0LL);
    v19 = v210;
  }
  if ( LOWORD(v19->AllocationSize.LowPart) == 1797 && v19[24].FileSize.QuadPart )
  {
    v47 = (FILE_LOCK *)v19[24].FileSize.QuadPart;
    RequestorProcess = IoGetRequestorProcess(Irp);
    v20 = FileObject;
    FsRtlFastUnlockAll(v47, FileObject, RequestorProcess, 0LL);
    v19 = v210;
  }
  else
  {
    v20 = FileObject;
  }
  if ( (*(_DWORD *)(v19[8].AllocationSize.QuadPart + 4) & 0x4000005) == 1
    && LOWORD(v19->AllocationSize.LowPart) == 1797
    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)&v19[3].ValidDataLength), v19 = v210, IsFastIoPossible) )
  {
    if ( v210[18].ValidDataLength.HighPart
      || (FileSize = v210[24].FileSize, FileSize.QuadPart) && *(_BYTE *)(FileSize.QuadPart + 16)
      || (v51 = v210[8].AllocationSize, (*(_DWORD *)(v51.QuadPart + 4) & 0x2000000) != 0)
      || (v210[21].FileSize.LowPart & 0x4000000) != 0
      || v210[22].AllocationSize.QuadPart
      || *(_QWORD *)(v51.QuadPart + 40) )
    {
      v33 = 2;
    }
    else
    {
      v33 = 1;
    }
  }
  else
  {
    v33 = 0;
  }
  BYTE5(v19->AllocationSize.QuadPart) = v33;
  if ( (v203 & 0x80000) == 0 || (v203 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v209.Pointer) )
  {
    v20->Flags |= 0x4000u;
    if ( (v203 & 0x80000) == 0 || !NtfsIsFileStillValid((__int64)v209.Pointer) )
    {
      TruncateSize = &NtfsLarge0;
    }
    goto LABEL_55;
  }
  NtfsUpdateScbFromFileObject((__int64)v20, (__int64)v210, 1);
  v20->Flags |= 0x4000u;
  if ( v211 )
  {
LABEL_55:
    v21 = 7;
    goto LABEL_56;
  }
  v34 = v218;
  if ( v218 )
  {
    if ( (v35 = *(_DWORD *)(v218 + 4), (v35 & 1) == 0)
      && ((*(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) & 3) == 0
       || (*(_DWORD *)(*(_QWORD *)(v218 + 48) + 4LL) & 0x20) == 0)
      || *(_DWORD *)(v218 + 188) != 1 )
    {
      if ( (*(_DWORD *)(v218 + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(v218 + 192) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(v218 + 48) + 4LL) & 0x20) == 0) )
      {
        goto LABEL_150;
      }
      if ( (*((_DWORD *)FsContext + 2) & 0x10000) == 0 || (v35 & 0x40) != 0 )
      {
        goto LABEL_150;
      }
      if ( *(_QWORD *)(v3 + 400) )
      {
        goto LABEL_150;
      }
      v146 = *(_QWORD *)(v213 + 200);
      if ( *(_QWORD *)(v218 + 24) == v146 || !v146 )
      {
        goto LABEL_150;
      }
      NtfsRenameToPrivateDir(
        v3,
        (__int64)Irp,
        (LARGE_INTEGER *)v209.Pointer,
        (__int64)v210,
        FsContext,
        v218,
        v216,
        &v209.Information);
      goto LABEL_733;
    }
  }
  if ( (v203 & 0x100) != 0 && (*((_DWORD *)v209.Pointer + 1) & 0x8000) != 0 )
  {
    NtfsPostSpecial(v3, v213, (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial, (_QWORD *)(v213 + 2144), 13);
    BYTE1(v203) &= ~1u;
    ++*((_WORD *)v209.Pointer + 94);
    *((_DWORD *)v209.Pointer + 1) &= ~0x20u;
    if ( v34 )
    {
      ClearFlagInterlocked((unsigned int *)(v34 + 4), 1);
    }
    else
    {
      while ( 1 )
      {
        v147 = (unsigned int *)NtfsGetNextParentLcb(v3, (__int64)v209.Pointer, (_QWORD *)v34);
        v34 = (__int64)v147;
        v218 = (__int64)v147;
        v219 = (_CC_FILE_SIZES *)v147;
        if ( !v147 )
        {
          break;
        }
        ClearFlagInterlocked(v147 + 1, 1);
      }
    }
    goto LABEL_150;
  }
  if ( (v203 & 0x100) == 0 )
  {
    if ( !v218 )
    {
      goto LABEL_150;
    }
    BYTE1(v203) |= 0x40u;
    if ( (v203 & 0x10000000) != 0 )
    {
      v53 = v232;
    }
    else
    {
      v150 = NtfsFindMatchingLcbPair((_QWORD *)v218);
      v53 = (__int64)v150;
      v232 = (__int64)v150;
      if ( v150 && *((_DWORD *)v150 + 47) )
      {
        BYTE1(v203) &= ~0x40u;
      }
    }
    if ( (v203 & 0x4000) != 0 && *((_WORD *)v209.Pointer + 95) > 1u )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)v3, v216, 0);
      LOBYTE(v209.Information) = 1;
      v54 = v209.Pointer;
      if ( *((_QWORD *)v209.Pointer + 15) )
      {
        NtfsAcquireSharedFcb((GUID *)v3, *(_QWORD *)(*(_QWORD *)(v213 + 160) + 184LL), *(_QWORD *)(v213 + 160), 0);
        LOBYTE(v203) = v203 | 2;
        NtfsAcquireQuotaControl(v3, *((_QWORD *)v209.Pointer + 15));
        v54 = v209.Pointer;
      }
      LOBYTE(v203) = v203 & 0xFB;
      if ( (v203 & 0x10000000) != 0 )
      {
        NtfsCheckpointCurrentTransaction(v3);
        LOBYTE(v203) = v203 | 0x20;
      }
      else
      {
        v72 = 0LL;
        if ( (*(_BYTE *)(*(_QWORD *)(v34 + 192) + 65LL) & 3) != 2 )
        {
          v72 = *(_QWORD *)(v34 + 192);
        }
        NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v54, -2147418112, 0, 0LL, 0LL, v72);
        LOBYTE(ShortName[23]) = 0;
        if ( (v203 & 0x2000) != 0 || *(int *)(v213 + 4) < 0 || (FileObject->Flags & 0x20000) != 0 )
        {
          NtfsRemoveLink(v3, (LARGE_INTEGER *)v209.Pointer, v216, (const void **)(v34 + 72), (__int64)ShortName, 0LL);
        }
        else
        {
          NtfsRemoveLink(
            v3,
            (LARGE_INTEGER *)v209.Pointer,
            v216,
            (const void **)(v34 + 72),
            (__int64)ShortName,
            (__int64)&ShortName[14]);
          NtfsGetTunneledData(
            v3,
            (__int64)v209.Pointer,
            *(_BYTE *)(*(_QWORD *)(v34 + 192) + 65LL),
            (__int64)&ShortName[14]);
          if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
            || (v73 = 1, (*(_DWORD *)(*(_QWORD *)(v216 + 184) + 16LL) & 0x400) == 0) )
          {
            v73 = 0;
          }
          FsRtlAddToTunnelCacheEx(
            (TUNNEL *)(v213 + 4720),
            *(_QWORD *)(*(_QWORD *)(v216 + 184) + 8LL),
            (UNICODE_STRING *)ShortName,
            (UNICODE_STRING *)&ShortName[2],
            v73 | *(_BYTE *)(*(_QWORD *)(v34 + 192) + 65LL) & 2,
            0x50u,
            &ShortName[14]);
        }
        NtfsCheckpointCurrentTransaction(v3);
        LOBYTE(v203) = v203 | 0x20;
        --*((_WORD *)v209.Pointer + 95);
        NtfsRemovePrefix(v3, v34);
        if ( (*(_DWORD *)(v34 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(v3, *(_QWORD *)(*(_QWORD *)(v34 + 48) + 96LL) + 4968LL, *(_DWORD *)(v34 + 184), v34);
          *(_DWORD *)(v34 + 184) = 0;
          ClearFlagInterlocked((unsigned int *)(v34 + 4), 32);
        }
        SetFlagInterlocked((unsigned int *)(v34 + 4), 2u);
        *(_DWORD *)(v34 + 180) = 0;
        *(_DWORD *)(v34 + 156) = 0;
        if ( v53 )
        {
          NtfsRemovePrefix(v3, v53);
          if ( (*(_DWORD *)(v53 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(v3, *(_QWORD *)(*(_QWORD *)(v53 + 48) + 96LL) + 4968LL, *(_DWORD *)(v53 + 184), v53);
            *(_DWORD *)(v53 + 184) = 0;
            ClearFlagInterlocked((unsigned int *)(v53 + 4), 32);
          }
          SetFlagInterlocked((unsigned int *)(v53 + 4), 2u);
          *(_DWORD *)(v53 + 180) = 0;
          *(_DWORD *)(v53 + 156) = 0;
        }
      }
      NtfsUpdateFcbTimestamps(Fcb, -1610612720);
      v74 = FileObject;
      if ( (v203 & 0x2000) == 0 && v211 >= 0 && (v203 & 0x10000000) == 0 )
      {
        NtfsReportDirNotify(
          v3,
          *((_QWORD *)FsContext + 9),
          v213,
          (unsigned __int16 *)FsContext + 8,
          *((unsigned __int16 *)FsContext + 16),
          0LL,
          1,
          2,
          Fcb,
          0LL);
      }
      v231 = 0LL;
      if ( v211 >= 0 )
      {
        NtfsUpdateFileTimestampsForChange((__int64)v209.Pointer, (__int64)FsContext, 0);
      }
      v74->Flags &= ~0x4000u;
      NtfsUpdateScbFromFileObject((__int64)v74, (__int64)v210, 1);
      v74->Flags |= 0x4000u;
      goto LABEL_150;
    }
    if ( (v203 & 0x4000) == 0 )
    {
      goto LABEL_150;
    }
    BYTE1(v203) &= ~0x40u;
    if ( (*((_DWORD *)v209.Pointer + 44) & 0x10000000) != 0
      || (*((_DWORD *)FsContext + 2) & 0x10000) == 0 && !*((_QWORD *)v209.Pointer + 44) )
    {
      goto LABEL_150;
    }
    if ( (*(_DWORD *)(v34 + 4) & 0x40) != 0 )
    {
      goto LABEL_150;
    }
    if ( *(_QWORD *)(v3 + 400) )
    {
      goto LABEL_150;
    }
    v151 = *(_QWORD *)(v213 + 200);
    if ( *(_QWORD *)(v34 + 24) == v151 || !v151 )
    {
      goto LABEL_150;
    }
    NtfsRenameToPrivateDir(
      v3,
      (__int64)Irp,
      (LARGE_INTEGER *)v209.Pointer,
      (__int64)v210,
      FsContext,
      v34,
      v216,
      &v209.Information);
LABEL_733:
    HIBYTE(v203) |= 0x80u;
    goto LABEL_150;
  }
  if ( v218 )
  {
    v232 = v218;
  }
  else
  {
    for ( k = (_QWORD *)*((_QWORD *)v209.Pointer + 6); k != (_QWORD *)v209.Pointer + 6; k = (_QWORD *)*k )
    {
      v232 = (__int64)(k - 7);
      if ( (*((_DWORD *)k - 13) & 2) == 0 )
      {
        v149 = *(k - 4);
        v216 = v149;
        if ( v149 )
        {
          Fcb = *(_QWORD *)(v149 + 184);
        }
        break;
      }
    }
  }
  if ( !v216 )
  {
    v254 = 0LL;
    memset(v249, 0, 0x58uLL);
    v204 = v203 | 0x10;
    v232 = 0LL;
    if ( !NtfsLookupInFileRecord(
            v3,
            (__int64)v209.Pointer,
            (_DWORD *)v209.Pointer + 2,
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v249) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        v3,
        2,
        0xFD00070D48LL,
        0LL,
        (_DWORD *)v209.Pointer + 2,
        (__int64)v209.Pointer,
        0);
      NtfsAttachRepairInfoPriv(v3, 256, 0LL, 0xFD00070D48LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70D48u);
      }
      NtfsRaiseStatusInternal(v3, -1073741566, v209.Status + 8, v209.Status, 462152LL);
    }
    v65 = (char *)v249[0] + *((unsigned __int16 *)v249[0] + 10);
    v66 = *((_DWORD *)v209.Pointer + 2);
    if ( v66 == 5 || (v67 = *((_QWORD *)v209.Pointer + 40), *(_DWORD *)(v67 + 88) == v66) )
    {
      v67 = *(_QWORD *)(*((_QWORD *)v209.Pointer + 12) + 6248LL);
    }
    LODWORD(CompletionRoutineb) = 66;
    Fcb = NtfsCreateFcb(v3, v213, v67, *(_QWORD *)v65, CompletionRoutineb, 0LL);
    v68 = (__int64)NtfsCreateScb(v3, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v216 = v68;
    if ( (*(_DWORD *)(v68 + 200) & 0x200) != 0 )
    {
      NtfsSnapshotScb((_QWORD *)v3, v68);
      v68 = v216;
    }
    *((_QWORD *)&v254 + 1) = v65 + 66;
    LOWORD(v254) = 2 * (unsigned __int8)v65[64];
    WORD1(v254) = v254;
    NtfsCreateLcb(v3, v68, (__int64)v209.Pointer, (const void **)&v254, v65[65], 0LL);
    LOBYTE(v209.Information) = 1;
    NtfsCleanupAttributeContext(v3, v249);
    LOBYTE(v203) = v204 & 0xEF;
  }
  LOBYTE(v203) = v203 & 0xFB;
  LOBYTE(ShortName[23]) = 0;
  if ( (v203 & 0x2000) != 0
    || !v216
    || !*((_QWORD *)FsContext + 9)
    || *(int *)(v213 + 4) < 0
    || (FileObject->Flags & 0x20000) != 0 )
  {
    NtfsDeleteFile(v3, (__int64)v209.Pointer, v216, &v209.Information, (__int64)ShortName, 0LL);
  }
  else
  {
    NtfsDeleteFile(v3, (__int64)v209.Pointer, v216, &v209.Information, (__int64)ShortName, (__int64)&ShortName[14]);
    NtfsGetTunneledData(
      v3,
      (__int64)v209.Pointer,
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)FsContext + 9) + 192LL) + 65LL),
      (__int64)&ShortName[14]);
    if ( (*((_DWORD *)FsContext + 1) & 0x4000000) != 0
      || (v64 = 1, (*(_DWORD *)(*(_QWORD *)(v216 + 184) + 16LL) & 0x400) == 0) )
    {
      v64 = 0;
    }
    FsRtlAddToTunnelCacheEx(
      (TUNNEL *)(v213 + 4720),
      *(_QWORD *)(*(_QWORD *)(v216 + 184) + 8LL),
      (UNICODE_STRING *)ShortName,
      (UNICODE_STRING *)&ShortName[2],
      (BYTE1(ShortName[23]) != 0 ? 2 : 0) | v64,
      0x50u,
      &ShortName[14]);
  }
  --*((_WORD *)v209.Pointer + 95);
  LOBYTE(v203) = v203 | 0x20;
  v232 = 0LL;
  if ( !v211 )
  {
    v69 = BYTE1(v203);
    if ( (v203 & 0x2000) == 0 )
    {
      NtfsReportDirNotify(
        v3,
        *((_QWORD *)FsContext + 9),
        v213,
        (unsigned __int16 *)FsContext + 8,
        *((unsigned __int16 *)FsContext + 16),
        0LL,
        1,
        2,
        Fcb,
        0LL);
      v69 = BYTE1(v203);
    }
    BYTE1(v203) = v69 | 2;
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 112);
    TruncateSize = &NtfsLarge0;
  }
LABEL_150:
  if ( (v203 & 0x4000) != 0 || (v203 & 0x100) != 0 || v203 < 0 )
  {
    FsRtlCheckOplockEx((POPLOCK)(v216 + 88), Irp, 0x50u, 0LL, 0LL, 0LL);
  }
  if ( (v210[8].ValidDataLength.LowPart == 1 || (v203 & 0x800000) != 0) && *((_WORD *)v209.Pointer + 94) && !v211 )
  {
    if ( (v203 & 0x400) == 0 && (v203 & 0x800000) == 0 )
    {
      if ( v210[10].ValidDataLength.LowPart && (v210[8].FileSize.LowPart & 4) != 0 )
      {
        if ( (v203 & 0x40000000) == 0 && (v203 & 0x4000) == 0 && (*((_DWORD *)v209.Pointer + 1) & 0x100) == 0 )
        {
          NtfsPrepareForUpdateDuplicate(v3, (__int64)v209.Pointer, (__int64 *)&v231, &v216, 1, 0);
        }
        if ( (v210[8].FileSize.LowPart & 8) != 0 )
        {
          memset(v249, 0, 0x58uLL);
          LOBYTE(v203) = v203 | 0x10;
          if ( !NtfsLookupInFileRecord(
                  v3,
                  v210[7].ValidDataLength.QuadPart,
                  (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
                  v210[10].ValidDataLength.LowPart,
                  (PCUNICODE_STRING)&v210[11],
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v249)
            && (v210[21].FileSize.LowPart & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              v3,
              2,
              0xA900071091LL,
              0LL,
              (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
              v210[7].ValidDataLength.QuadPart,
              0);
            NtfsAttachRepairInfoPriv(v3, 512, 0LL, 0xA900071091LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x71091u);
            }
            NtfsRaiseStatusInternal(
              v3,
              -1073741566,
              v210[7].ValidDataLength.QuadPart + 8,
              v210[7].ValidDataLength.QuadPart,
              462993LL);
          }
          LODWORD(CompletionRoutinec) = 0;
          NtfsChangeAttributeValue(
            (_DWORD *)v3,
            (LARGE_INTEGER *)v209.Pointer,
            v210[1].FileSize.LowPart,
            0LL,
            (SIZE_T)CompletionRoutinec,
            1,
            1,
            0,
            0,
            v249);
          v89 = v210;
          v90 = v210[1].FileSize.LowPart + 7;
          if ( (v90 & 0xFFFFFFF8) != v210[1].AllocationSize.LowPart )
          {
            v152.QuadPart = v90 & 0xFFFFFFF8;
            v153 = v210[8].FileSize.LowPart;
            if ( (v153 & 0x20000) != 0
              && v210[1].AllocationSize.QuadPart > v152.QuadPart
              && v210[19].FileSize.QuadPart > v152.QuadPart )
            {
              if ( (v153 & 0x200) != 0 )
              {
                v89 = v210;
              }
              v89[19].FileSize = v152;
              v89 = v210;
            }
            v89[1].AllocationSize = v152;
            v89 = v210;
          }
          v20 = FileObject;
        }
        else
        {
          NtfsWriteFileSizes(v3, (__int64)v210, 0LL, 0, 1, 1);
          v89 = v210;
          v20 = FileObject;
        }
        NtfsUpdateScbFromFileObject((__int64)v20, (__int64)v89, 1);
        goto LABEL_160;
      }
      goto LABEL_159;
    }
    if ( (v203 & 0x40000000) == 0
      && *((_QWORD *)v209.Pointer + 15)
      && (v203 & 0x4000) == 0
      && (*((_DWORD *)v209.Pointer + 1) & 0x100) == 0 )
    {
      NtfsPrepareForUpdateDuplicate(v3, (__int64)v209.Pointer, (__int64 *)&v231, &v216, 1, 0);
    }
    if ( v210[10].ValidDataLength.LowPart )
    {
      if ( (v203 & 0x10) != 0 )
      {
        NtfsCleanupAttributeContext(v3, v249);
      }
      if ( v210[10].ValidDataLength.LowPart == 128
        && ((v210[8].FileSize.LowPart & 0x6000000) != 0 || v210[26].FileSize.QuadPart == -1)
        && qword_1400999B0 )
      {
        qword_1400999B0(v3, v209.Pointer);
      }
      memset(v249, 0, 0x58uLL);
      v208 = v203 | 0x10;
      if ( !NtfsLookupInFileRecord(
              v3,
              v210[7].ValidDataLength.QuadPart,
              (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
              v210[10].ValidDataLength.LowPart,
              (PCUNICODE_STRING)&v210[11],
              0LL,
              0,
              0LL,
              0,
              (__int64)v249)
        && (v210[21].FileSize.LowPart & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          v3,
          2,
          0xA900070F88LL,
          0LL,
          (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
          v210[7].ValidDataLength.QuadPart,
          0);
        NtfsAttachRepairInfoPriv(v3, 512, 0LL, 0xA900070F88LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x70F88u);
        }
        NtfsRaiseStatusInternal(
          v3,
          -1073741566,
          v210[7].ValidDataLength.QuadPart + 8,
          v210[7].ValidDataLength.QuadPart,
          462728LL);
      }
      v154 = *((_WORD *)v249[0] + 6);
      do
      {
        NtfsDeleteAttributeRecord(v3, (__int64)v209.Pointer, 15, (int **)v249);
        if ( v249[5] )
        {
          *(_DWORD *)v202 = 0;
          v155 = NtfsLookupExternalAttribute(
                   v3,
                   v210[7].ValidDataLength.QuadPart,
                   v210[10].ValidDataLength.LowPart,
                   (__int64)&v210[11],
                   0LL,
                   0,
                   0LL,
                   *(size_t *)v202,
                   (__int64)v249);
        }
        else
        {
          v155 = NtfsLookupInFileRecord(
                   v3,
                   v210[7].ValidDataLength.QuadPart,
                   0LL,
                   v210[10].ValidDataLength.LowPart,
                   (PCUNICODE_STRING)&v210[11],
                   0LL,
                   0,
                   0LL,
                   0,
                   (__int64)v249);
        }
      }
      while ( v155 );
      NtfsCleanupAttributeContext(v3, v249);
      LOBYTE(v203) = v208 & 0xEF;
      if ( v154 >= 0 && (v210[19].AllocationSize.QuadPart & 0x800000000000LL) == 0
        || NtfsIsSparseStreamRemaining(v3, (__int64)v209.Pointer) )
      {
        v158 = 0x200000;
      }
      else
      {
        v156 = NtfsAddStructToRollbackList(v3, 1827, (__int64)v209.Pointer, 1);
        v157 = ~v156[11] & 0x200;
        v156[11] |= v157;
        v156[10] |= v157 & *((_DWORD *)v209.Pointer + 44);
        v156[1] |= 0x10u;
        *((_DWORD *)v209.Pointer + 44) &= ~0x200u;
        *((_DWORD *)v209.Pointer + 46) |= 4u;
        *((_DWORD *)v209.Pointer + 1) |= 0x10u;
        *(_QWORD *)(v3 + 16) |= 4uLL;
        v158 = 2129920;
      }
      NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v209.Pointer, v158, 0, 0LL, 0LL, 0LL);
    }
    if ( !v211 )
    {
      if ( (v203 & 0x800000) != 0 )
      {
        v250 = 0LL;
        v250 = TxfWriteAttributeLogRecord(
                 v3,
                 v209.Pointer,
                 v210[10].ValidDataLength.LowPart,
                 (unsigned __int16 *)&v210[11],
                 0LL,
                 0,
                 0,
                 0,
                 16);
        TxfUpdateTxfDataAttributeMembers(
          (_DWORD *)v3,
          (LARGE_INTEGER *)v209.Pointer,
          0LL,
          0LL,
          0,
          0,
          ((*((_DWORD *)v209.Pointer + 1) >> 20) & 1) == 0,
          &v250,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      NtfsCheckpointCurrentTransaction(v3);
      LOBYTE(v203) = v203 | 0x40;
    }
    if ( BYTE4(v210[19].AllocationSize.QuadPart) || (v210[21].FileSize.LowPart & 1) != 0 )
    {
      v210[19].FileSize.QuadPart = 0LL;
    }
    if ( (v210[8].FileSize.LowPart & 0x20000) != 0
      && v210[1].AllocationSize.QuadPart > 0
      && v210[19].FileSize.QuadPart > 0 )
    {
      v210[19].FileSize.QuadPart = 0LL;
    }
    v210[1].AllocationSize.QuadPart = 0LL;
    v159 = v210;
    v160 = v210[8].FileSize.LowPart;
    if ( (v160 & 0x20000) == 0 || v210[1].FileSize.QuadPart >= 0 )
    {
      goto LABEL_812;
    }
    v161.QuadPart = 0LL;
    if ( v210[19].FileSize.QuadPart <= 0 )
    {
      v161 = v210[19].FileSize;
    }
    if ( v161.QuadPart <= v210[1].ValidDataLength.QuadPart )
    {
LABEL_812:
      v159[1].FileSize.QuadPart = 0LL;
      v166 = v210;
      if ( (v210[8].FileSize.LowPart & 0x200) != 0 )
      {
        v166 = v210;
      }
      v167 = v166[8].FileSize.LowPart;
      if ( (v167 & 0x20000) == 0 )
      {
        goto LABEL_825;
      }
      v168 = v166[19].FileSize.QuadPart;
      if ( v168 >= 0 )
      {
        if ( v166[1].ValidDataLength.QuadPart <= 0 )
        {
          goto LABEL_825;
        }
        if ( !*(_QWORD *)(v166[12].AllocationSize.QuadPart + 16) )
        {
          if ( (v167 & 0x200) == 0 )
          {
LABEL_824:
            v166[19].FileSize.QuadPart = 0LL;
            v166 = v210;
LABEL_825:
            v166[1].ValidDataLength.QuadPart = 0LL;
            v210[10].ValidDataLength.LowPart = 0;
            if ( (v203 & 0x800000) == 0 || (*(_DWORD *)(v210[22].AllocationSize.QuadPart + 24) & 1) != 0 )
            {
              v210[21].FileSize.LowPart |= 0x440u;
              TruncateSize = &NtfsLarge0;
            }
            else
            {
              v210[21].FileSize.LowPart |= 0x200000u;
              *(_DWORD *)(v210[22].AllocationSize.QuadPart + 24) |= 2u;
            }
            v210[21].FileSize.LowPart &= 0xFFFFE5FF;
            NtfsUpdateFileTimestampsForChange((__int64)v209.Pointer, (__int64)FsContext, 0x400000);
            v20 = FileObject;
            FileObject->Flags &= ~0x4000u;
            NtfsUpdateScbFromFileObject((__int64)v20, (__int64)v210, 1);
            v20->Flags |= 0x4000u;
            goto LABEL_160;
          }
          v169 = v168 == 0;
LABEL_822:
          if ( !v169 )
          {
            v166 = v210;
          }
          goto LABEL_824;
        }
        if ( v168 <= 0 )
        {
          goto LABEL_825;
        }
      }
      v169 = (v166[8].FileSize.LowPart & 0x200) == 0;
      goto LABEL_822;
    }
    if ( (v160 & 0x200) != 0 )
    {
      v159 = v210;
    }
    v162 = v159[8].FileSize.LowPart;
    if ( (v162 & 0x20000) != 0 )
    {
      v163 = v159[19].FileSize.QuadPart;
      if ( v163 < v161.QuadPart )
      {
        v164 = (v159[8].FileSize.LowPart & 0x200) == 0;
        goto LABEL_808;
      }
      if ( v159[1].ValidDataLength.QuadPart > v161.QuadPart )
      {
        if ( !*(_QWORD *)(v159[12].AllocationSize.QuadPart + 16) )
        {
          if ( (v162 & 0x200) == 0 )
          {
LABEL_810:
            v159[19].FileSize = v161;
            v159 = v210;
            goto LABEL_811;
          }
          v164 = v163 == v161.QuadPart;
LABEL_808:
          if ( !v164 )
          {
            v159 = v210;
          }
          goto LABEL_810;
        }
        if ( v161.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v162 & 0x200) != 0 && v163 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v159 = v210;
          }
          v159[19].FileSize.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_805;
        }
        v165 = (v161.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v165 < v163 )
        {
          if ( (v162 & 0x200) != 0 )
          {
            v159 = v210;
          }
          v159[19].FileSize.QuadPart = v165;
LABEL_805:
          v159 = v210;
        }
      }
    }
LABEL_811:
    v159[1].ValidDataLength = v161;
    v159 = v210;
    goto LABEL_812;
  }
LABEL_159:
  v20 = FileObject;
LABEL_160:
  if ( !v211
    && v210[8].ValidDataLength.LowPart == 1
    && *((_WORD *)v209.Pointer + 94)
    && (v203 & 0x400) == 0
    && v20->SectionObjectPointer == (PSECTION_OBJECT_POINTERS)(v210[12].AllocationSize.QuadPart + 16)
    && (v52 = v210[10].ValidDataLength.LowPart) != 0
    && (v52 != 32 || v210[7].ValidDataLength.QuadPart != *(_QWORD *)(*(_QWORD *)(v213 + 48) + 184LL))
    && (v210[8].FileSize.LowPart & 1) != 0 )
  {
    BYTE2(v203) |= 1u;
    if ( (v203 & 0x40000000) == 0 && (v203 & 0x4000) == 0 && (*((_DWORD *)v209.Pointer + 1) & 0x100) == 0 )
    {
      NtfsPrepareForUpdateDuplicate(v3, (__int64)v209.Pointer, (__int64 *)&v231, &v216, 1, 0);
    }
    v75 = v210[8].FileSize.LowPart;
    if ( (v75 & 8) != 0 )
    {
      v21 = 7;
      if ( ((v210[1].FileSize.LowPart + 7) & 0xFFFFFFF8) < v210[1].AllocationSize.LowPart )
      {
        if ( (v203 & 0x10) != 0 )
        {
          NtfsCleanupAttributeContext(v3, v249);
        }
        memset(v249, 0, 0x58uLL);
        LOBYTE(v203) = v203 | 0x10;
        if ( !NtfsLookupInFileRecord(
                v3,
                v210[7].ValidDataLength.QuadPart,
                (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
                v210[10].ValidDataLength.LowPart,
                (PCUNICODE_STRING)&v210[11],
                0LL,
                0,
                0LL,
                0,
                (__int64)v249)
          && (v210[21].FileSize.LowPart & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            v3,
            2,
            0xA90007115CLL,
            0LL,
            (_DWORD *)(v210[7].ValidDataLength.QuadPart + 8),
            v210[7].ValidDataLength.QuadPart,
            0);
          NtfsAttachRepairInfoPriv(v3, 512, 0LL, 0xA90007115CLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(v3, 0xC0000102, 0x7115Cu);
          }
          NtfsRaiseStatusInternal(
            v3,
            -1073741566,
            v210[7].ValidDataLength.QuadPart + 8,
            v210[7].ValidDataLength.QuadPart,
            463196LL);
        }
        LODWORD(CompletionRoutinee) = 0;
        NtfsChangeAttributeValue(
          (_DWORD *)v3,
          (LARGE_INTEGER *)v209.Pointer,
          v210[1].FileSize.LowPart,
          0LL,
          (SIZE_T)CompletionRoutinee,
          1,
          1,
          0,
          0,
          v249);
        v170 = v210;
        v171.QuadPart = (v210[1].FileSize.LowPart + 7) & 0xFFFFFFF8;
        v172 = v210[8].FileSize.LowPart;
        if ( (v172 & 0x20000) != 0
          && v210[1].AllocationSize.QuadPart > v171.QuadPart
          && v210[19].FileSize.QuadPart > v171.QuadPart )
        {
          if ( (v172 & 0x200) != 0 )
          {
            v170 = v210;
          }
          v170[19].FileSize = v171;
          v170 = v210;
        }
        v170[1].AllocationSize = v171;
        v210[19].ValidDataLength = v171;
      }
    }
    else
    {
      v76 = v210[1].AllocationSize;
      if ( v76.QuadPart )
      {
        v77 = *(unsigned int *)(v213 + 480);
        v78 = (v77 + v210[1].FileSize.QuadPart) >> *(_BYTE *)(v213 + 488);
        if ( (v77 + v76.QuadPart) >> *(_BYTE *)(v213 + 488) != v78 )
        {
          if ( (v75 & 0x20000) == 0 || MmCanFileBeTruncated(v20->SectionObjectPointer, &v210[1].FileSize) )
          {
            NtfsDeleteAllocation(v3, v20, v210, v78, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
          }
          else if ( (v203 & 8) != 0 )
          {
            v210[8].FileSize.LowPart &= ~1u;
            BYTE2(v203) &= ~1u;
          }
        }
        v251 = v210[1].FileSize;
        TruncateSize = &v251;
      }
      v21 = 7;
    }
    NtfsUpdateScbFromFileObject((__int64)v20, (__int64)v210, 1);
  }
  else
  {
    v21 = 7;
  }
  v36 = v210[8].FileSize.HighPart;
  if ( v36 )
  {
    if ( v210[8].ValidDataLength.LowPart == v36 + 1
      && !v210[18].ValidDataLength.HighPart
      && (*((_BYTE *)FsContext + 104) & 7) != 0 )
    {
      v173 = v210[12].AllocationSize;
      if ( *(_QWORD *)(v173.QuadPart + 16) )
      {
        if ( !*(_QWORD *)(v173.QuadPart + 32)
          && (v20->Flags & 8) == 0
          && !v211
          && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v173.QuadPart + 16), 0LL)
          && (*(_DWORD *)(v210[7].ValidDataLength.QuadPart + 4) & 0x100) == 0
          && (v203 & 0x4000) == 0 )
        {
          NtfsCheckpointCurrentTransaction(v3);
          if ( LOBYTE(v209.Information) )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(v216 + 184), 0);
            LOBYTE(v209.Information) = 0;
          }
          NtfsReleaseSharedResources(v3);
          NtfsFlushAndPurgeScb((_QWORD *)v3, (__int64)v210);
          *(_DWORD *)(v3 + 24) = 0;
        }
      }
    }
  }
  v19 = (_CC_FILE_SIZES *)v209.Pointer;
  if ( *((_DWORD *)v209.Pointer + 6) == 1
    && (v203 & 4) != 0
    && *(_DWORD *)(*((_QWORD *)v209.Pointer + 12) + 8428LL) <= (unsigned int)NtfsMaxDelayCloseCount
    && !v211
    && (*((_DWORD *)v209.Pointer + 1) & 4) == 0
    && (v210[8].FileSize.LowPart & 0x1000000) == 0 )
  {
    SetFlagInterlocked((unsigned int *)&v210[8].FileSize, 0x200000u);
  }
LABEL_56:
  if ( v225 != 4 )
  {
    v19 = (_CC_FILE_SIZES *)*((_QWORD *)v209.Pointer + 24);
    if ( *((_CC_FILE_SIZES **)v209.Pointer + 19) == v19 )
    {
      goto LABEL_58;
    }
    v46 = *((_DWORD *)v209.Pointer + 1);
    if ( (v46 & 0x10) != 0 )
    {
      *((_QWORD *)v209.Pointer + 19) = v19;
    }
    else
    {
      if ( (v46 & 1) != 0 || !NtfsCheckLastAccess(v3, (__int64)v209.Pointer) )
      {
LABEL_58:
        if ( (v203 & 0x80000) == 0 || (v203 & 0x100000) != 0 || !NtfsIsFileStillValid((__int64)v209.Pointer) )
        {
LABEL_70:
          *((_DWORD *)v209.Pointer + 1) &= ~0x10u;
          if ( LOBYTE(v209.Information) && (v203 & 0x4000) == 0 )
          {
            NtfsReleaseFcbEx(v3, *(_QWORD *)(v216 + 184), 0);
            LOBYTE(v209.Information) = 0;
          }
          if ( v20->PrivateCacheMap || TruncateSize )
          {
            CcUninitializeCacheMap(v20, TruncateSize, 0LL);
          }
          if ( (v203 & 0x10) != 0 )
          {
            NtfsCleanupAttributeContext(v3, v249);
            LOBYTE(v203) = v203 & 0xEF;
          }
          v24 = *((_QWORD *)v209.Pointer + 41);
          if ( v24 )
          {
            v25 = *(_QWORD *)(v24 + 24);
          }
          else
          {
            v25 = 0LL;
          }
          if ( v25 == *(_QWORD *)(v3 + 400)
            && (*((_DWORD *)v209.Pointer + 5) == 1 && (!v24 || !*(_QWORD *)(v24 + 24))
             || (v203 & 0x2000000) != 0 && *(_WORD *)(v24 + 144) == 1) )
          {
            v26 = *((_QWORD *)v209.Pointer + 37);
            if ( v26 )
            {
              if ( *(_DWORD *)(v26 + 248) || *(PVOID *)(v3 + 240) == v209.Pointer && *(_DWORD *)(v3 + 256) )
              {
                v79 = 0LL;
                while ( 1 )
                {
                  v80 = NtfsGetNextChildScb((__int64)v209.Pointer, v79, 1);
                  v79 = (__int64)v80;
                  if ( !v80 )
                  {
                    break;
                  }
                  if ( (*((_BYTE *)v80 + 4) & 0x20) != 0 && (v80[25] & 0x40000) != 0 )
                  {
                    goto LABEL_83;
                  }
                }
                NtfsPostUsnChangeWithOverrideOption(v3, (__int64)v209.Pointer, 0x80000000, 0, 0LL, 0LL, 0LL);
              }
            }
          }
LABEL_83:
          if ( *(_QWORD *)(v3 + 240) && !v211 )
          {
            NtfsWriteUsnJournalChanges(v3);
            NtfsCheckpointCurrentTransaction(v3);
          }
          if ( v211 == -1073741608 || v211 == -1073741432 )
          {
            v177 = v211;
            if ( NtfsStatusDebugFlags
              && (unsigned int)(v211 - 298) > 1
              && v211 != -1073741608
              && (unsigned int)(v211 + 2147483643) > 1 )
            {
              NtfsStatusTraceAndDebugInternal(v3, v211, 0x713A6u);
              v177 = v211;
            }
            NtfsRaiseStatusInternal(v3, v177, 0, 0, 463782LL);
          }
          if ( v211 && (v203 & 8) == 0 )
          {
            v210[21].FileSize.LowPart |= 0x20000000u;
            if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
            {
              McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5039, v211);
            }
            NtfsRaiseStatusInternal(v3, 0, 0, 0, 463797LL);
          }
          if ( (v210[8].FileSize.LowPart & 4) != 0 && v210[8].ValidDataLength.LowPart == 1 )
          {
            ClearFlagInterlocked((unsigned int *)&v210[8].FileSize, 4);
          }
          if ( (v203 & 0x10000) != 0 )
          {
            ClearFlagInterlocked((unsigned int *)&v210[8].FileSize, 1);
          }
          if ( (v203 & 0x2000000) != 0 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
            v175 = v209.Pointer;
            v176 = *((_QWORD *)v209.Pointer + 41);
            v233 = v176;
            if ( *(_WORD *)(v176 + 144) == 1 && (*(_DWORD *)(v176 + 4) & 0x10000) == 0 )
            {
              if ( *((_WORD *)v209.Pointer + 94) > 1u )
              {
                ExReleaseResourceLite(*(PERESOURCE *)(v176 + 136));
                v233 = 0LL;
                TxfLogFcbInfoRecord(v3, *(_QWORD *)(v3 + 400), (__int64)v209.Pointer, 0, 1, 0LL);
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
                v175 = v209.Pointer;
                v233 = *((_QWORD *)v209.Pointer + 41);
              }
              *(_DWORD *)(v175[41] + 4LL) |= 0x10000u;
              v175 = v209.Pointer;
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v175[41] + 136LL));
            v233 = 0LL;
          }
          if ( *((_DWORD *)v209.Pointer + 5) == 1 )
          {
            v27 = *((_DWORD *)v209.Pointer + 2);
            if ( v27 == 5 || *(_DWORD *)(*((_QWORD *)v209.Pointer + 40) + 88LL) == v27 )
            {
              v56 = *((_QWORD *)v209.Pointer + 40);
              if ( v56 != *(_QWORD *)(*(_QWORD *)(v56 + 16) + 6248LL) )
              {
                if ( TxfMarkRmForShutdown(v56) )
                {
                  _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)v209.Pointer + 40) + 136LL), 4u);
                  TxfQueueDelayedRmWorkItem(*((_QWORD *)v209.Pointer + 40));
                }
              }
            }
          }
          goto LABEL_94;
        }
        if ( (*((_DWORD *)v209.Pointer + 1) & 0x10) == 0 || v211 || (v203 & 0x20000000) != 0 )
        {
          v22 = 512;
        }
        else
        {
          NtfsUpdateStandardInformation(v3, (__int64)v209.Pointer, 0LL);
          v22 = 512;
        }
        v19 = v231;
        if ( ((*((_DWORD *)v209.Pointer + 46) & 0xD00000FC) != 0
           || v231
           && (v231[7].FileSize.HighPart & 0xD00000FC) != 0
           && ((v231->AllocationSize.HighPart & 0x40) == 0 || v203 >= 0))
          && !v211 )
        {
          v41 = *((_DWORD *)v209.Pointer + 1);
          if ( (v41 & 0x100) == 0 )
          {
            v42 = 0;
            v217 = 0;
            if ( (v41 & 0x20000) != 0
              || (v43 = (__int16 *)v216) != 0LL
              && ((v44 = *(_QWORD *)(v216 + 184), (*(_DWORD *)(v44 + 4) & 0x20000) != 0) || *(int *)(v44 + 176) < 0) )
            {
              v42 = 1;
              v217 = 1;
              goto LABEL_288;
            }
            if ( (v203 & 0x4000) != 0 )
            {
              goto LABEL_288;
            }
            updated = 0;
            v220 = 0;
            if ( (v203 & 0x40000000) == 0 )
            {
              updated = NtfsPrepareForUpdateDuplicate(v3, (__int64)v209.Pointer, (__int64 *)&v231, &v216, 1, 1);
              v220 = updated;
              v19 = v231;
              if ( v231 && (v231->AllocationSize.HighPart & 0x40) != 0 )
              {
                if ( v203 < 0 )
                {
                  updated = 0;
                }
                v220 = updated;
              }
              v43 = (__int16 *)v216;
            }
            if ( updated && (v203 & 0x40000000) == 0 )
            {
              v42 = NtfsUpdateDuplicateInfo(v3, (__int64)v209.Pointer, (__int64)v19, v43);
              v217 = v42;
              v19 = v231;
LABEL_288:
              if ( !v42 )
              {
                BYTE2(v203) |= 4u;
              }
              goto LABEL_65;
            }
            v217 = 1;
          }
        }
LABEL_65:
        if ( (v203 & 0x2000) == 0 && !v211 )
        {
          v234 = 0;
          if ( (v203 & 0x40000) != 0 && (v203 & 0x4000) == 0 || (*((_DWORD *)v209.Pointer + 46) & 0x100) != 0 )
          {
            v57 = v19 ? v19[7].FileSize.HighPart : 0;
            v58 = *((_DWORD *)v209.Pointer + 46);
            if ( ((v57 | v58) & 0x40000000) != 0 )
            {
              if ( v19 )
              {
                v174 = v19[7].FileSize.HighPart;
              }
              else
              {
                LOWORD(v174) = 0;
              }
              v60 = ((unsigned __int16)v174 | (unsigned __int16)v58) & 0x1F4 | 8;
            }
            else
            {
              if ( v19 )
              {
                v59 = v19[7].FileSize.HighPart;
              }
              else
              {
                LOWORD(v59) = 0;
              }
              v60 = ((unsigned __int16)v59 | (unsigned __int16)v58) & 0x1FC;
            }
            v234 = v60;
            if ( v60 )
            {
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                v213,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                0LL,
                v60,
                3,
                Fcb,
                0LL);
            }
          }
          *((_DWORD *)v209.Pointer + 46) &= ~0x100u;
          v23 = v210;
          if ( LOWORD(v210[11].AllocationSize.LowPart) && v210[10].ValidDataLength.LowPart == 128 )
          {
            v55 = v210[21].FileSize.LowPart;
            if ( (v55 & 0x1C00) != 0 )
            {
              v234 = 0;
              if ( (v55 & 0x400) != 0 )
              {
                v234 = 512;
              }
              else
              {
                v22 = 0;
                if ( (v55 & 0x800) != 0 )
                {
                  v22 = 1024;
                }
                v234 = v22;
                if ( (v55 & 0x1000) != 0 )
                {
                  v22 |= 0x800u;
                  v234 = v22;
                }
                v21 = 8;
              }
              NtfsReportDirNotify(
                v3,
                *((_QWORD *)FsContext + 9),
                v213,
                (unsigned __int16 *)FsContext + 8,
                *((unsigned __int16 *)FsContext + 16),
                (__int64)&v210[11],
                v22,
                v21,
                Fcb,
                0LL);
              v23 = v210;
            }
            v210[21].FileSize.LowPart = v23[21].FileSize.LowPart & 0xFFFFE1FF;
          }
        }
        goto LABEL_70;
      }
      *((_DWORD *)v209.Pointer + 1) |= 0x10u;
    }
    *((_DWORD *)v209.Pointer + 46) |= 0x20u;
    goto LABEL_58;
  }
LABEL_94:
  if ( v211 == -1073741608 || v211 == -1073741432 )
  {
    v182 = v211;
    if ( NtfsStatusDebugFlags
      && (unsigned int)(v211 - 298) > 1
      && v211 != -1073741608
      && (unsigned int)(v211 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v211, 0x7144Eu);
      v182 = v211;
    }
    NtfsRaiseStatusInternal(v3, v182, 0, 0, 463950LL);
  }
  if ( v211 && (v203 & 8) == 0 )
  {
    v210[21].FileSize.LowPart |= 0x20000000u;
    if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5206, v211);
    }
    NtfsRaiseStatusInternal(v3, 0, 0, 0, 463964LL);
  }
  if ( *((_QWORD *)FsContext + 16) && qword_140099990 )
  {
    qword_140099990((char *)FsContext + 128, 0LL);
  }
  if ( v210[8].ValidDataLength.LowPart == 1 && v210[22].FileSize.QuadPart && qword_140099990 )
  {
    LOBYTE(v19) = 1;
    qword_140099990(&v210[22].FileSize, v19);
  }
  if ( !*(_QWORD *)(v3 + 400)
    && v210[8].ValidDataLength.LowPart == 1
    && v210[21].AllocationSize.QuadPart
    && (v210->AllocationSize.QuadPart & 0x2000000000LL) != 0
    && (dword_1400998B8 & 0x10000000) != 0 )
  {
    v258 = 0LL;
    NtfsCoherencyFlushAndPurgeCache(v3, (__int64)v210, 0LL, 0, (_IO_STATUS_BLOCK *)&v258, 0);
  }
  if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
  {
    NtfsPersistStorageReserveChanges(v3);
  }
  *(_DWORD *)(v3 + 12) |= 0x8000000u;
  SetFlagInterlocked((unsigned int *)FsContext + 1, 0x8000u);
  if ( (v203 & 0x4000) != 0 || (v203 & 0x10000000) != 0 )
  {
    *((_DWORD *)v209.Pointer + 1) &= ~0x4000u;
  }
  if ( (v203 & 0x100) != 0 && (*(_DWORD *)(v213 + 8204) & 4) != 0 && (unsigned int)(v225 - 2) <= 1 )
  {
    v258 = 0uLL;
    memset(&ShortName[24], 0, 24);
    *(_QWORD *)&v258 = *(_QWORD *)(v210[7].ValidDataLength.QuadPart + 8);
    if ( Irp )
    {
      ActivityIdIrp = IoGetActivityIdIrp(Irp, (LPGUID)&ShortName[25]);
      v82 = &ShortName[25];
      if ( ActivityIdIrp < 0 )
      {
        v82 = 0LL;
      }
      ShortName[24] = v82;
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&ShortName[25] = *ActivityIdThread;
        ShortName[24] = &ShortName[25];
      }
      else
      {
        ShortName[24] = 0LL;
      }
    }
    FsRtlHeatLogIo(v213 + 8200, (__int64)Irp, (__int64)&v258, 0LL, ShortName[24]);
  }
  if ( (v203 & 0x100) != 0 || (v203 & 0x4000) != 0 || (v203 & 0x10000000) != 0 )
  {
    p_QuadPart = (_QWORD *)v218;
    if ( (v203 & 0x10000000) != 0 )
    {
      p_QuadPart = &Lcb->QuadPart;
    }
    if ( (v203 & 0x100) != 0 || (*(_BYTE *)(p_QuadPart[24] + 65LL) & 3) != 0 )
    {
      *((_DWORD *)v209.Pointer + 1) &= ~0x20u;
    }
  }
  if ( (v203 & 0x100) != 0 || (v203 & 0x4000) != 0 || (v203 & 0x400) != 0 || v203 < 0 || (v203 & 0x10000000) != 0 )
  {
    v85 = Irp;
    Irp->IoStatus.Information = 0LL;
    if ( (v203 & 0x10000000) != 0 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
      v179 = v209.Pointer;
      v256->IoStatus.Information = (-(__int64)((*(_DWORD *)(*((_QWORD *)v209.Pointer + 41) + 4LL) & 0x200000) != 0) & 0xFFFFFFFFFFFFFFFCuLL)
                                 + 8;
      ExReleaseResourceLite(*(PERESOURCE *)(v179[41] + 136LL));
    }
    else if ( (v203 & 0x100) != 0 )
    {
      v85->IoStatus.Information = 4LL;
    }
    else if ( (v203 & 0x4000) != 0 )
    {
      Irp->IoStatus.Information = 8LL;
    }
    else if ( v203 < 0 )
    {
      Irp->IoStatus.Information = 36LL;
    }
    if ( (v203 & 0x400) != 0 )
    {
      Irp->IoStatus.Information |= 0x10uLL;
    }
  }
  v28 = FsContext;
  if ( *((_QWORD *)FsContext + 10) && ((v203 & 0x1000000) != 0 || (v203 & 0x4000000) != 0) )
  {
    --p_AllocationSize[4].LowPart;
    v28 = FsContext;
  }
  if ( (v203 & 0x40000) != 0 && (v203 & 0x4000) == 0 && (*(_DWORD *)(v3 + 436) & 0x80008) == 0 )
  {
    NtfsUpdateLcbDuplicateInfo((__int64)v209.Pointer, (__int64)v231);
    *((_DWORD *)v209.Pointer + 46) = 0;
    v28 = FsContext;
  }
  if ( (*((_DWORD *)v28 + 1) & 8) != 0 )
  {
    v29 = 1;
  }
  else
  {
    v29 = 0;
    if ( v28[88] == 4 )
    {
      v29 = 2;
    }
  }
  NtfsRemoveShareAccess(v20, v29, (__int64)v210, (__int64)p_AllocationSize);
  if ( *((int *)FsContext + 1) >= 0 || (v30 = 1, (*((_DWORD *)FsContext + 2) & 2) != 0) )
  {
    v30 = 0;
  }
  NtfsDecrementCleanupCounts(v3, (__int64)v210, (__int64)p_AllocationSize, v20->Flags & 8, v30);
  if ( (*((_DWORD *)FsContext + 2) & 0x80000) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v213 + 272));
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 0x80000);
  }
  v232 = 0LL;
  v219 = 0LL;
  v31 = *((_QWORD *)FsContext + 10);
  if ( v31 )
  {
    if ( *(_DWORD *)(v31 + 36) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
      v233 = *((_QWORD *)v209.Pointer + 41);
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 12LL);
      v180 = *(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL);
      if ( *(_DWORD *)(v180 + 12) || (*(_DWORD *)(v180 + 8) & 1) == 0 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL));
        v233 = 0LL;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL));
        v233 = 0LL;
        if ( !CcPurgeCacheSection(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 24LL) + 16LL),
                0LL,
                0,
                0) )
        {
          MmForceSectionClosed(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)FsContext + 10) + 8LL) + 24LL) + 16LL),
            1u);
        }
      }
    }
    if ( (v203 & 0x2000000) != 0 || (v203 & 0x8000000) != 0 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL), 1u);
      --*(_WORD *)(*((_QWORD *)v209.Pointer + 41) + 144LL);
      --*(_DWORD *)(v210[22].AllocationSize.QuadPart + 36);
      ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)v209.Pointer + 41) + 136LL));
    }
    v86 = *((_QWORD *)FsContext + 10);
    v87 = *(_DWORD *)(v86 + 4);
    if ( (v87 & 2) == 0 )
    {
      *(_DWORD *)(v86 + 4) = v87 | 8;
      v88 = *(_QWORD *)(v3 + 400);
      if ( v88 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v88 + 448));
      }
    }
  }
  if ( (v203 & 0x200) != 0 )
  {
    v181 = (SECTION_OBJECT_POINTERS *)(v210[12].AllocationSize.QuadPart + 16);
    if ( v181->DataSectionObject )
    {
      if ( !MmForceSectionClosed(v181, 1u) )
      {
        BYTE1(v203) &= ~2u;
      }
    }
  }
  if ( (*((_DWORD *)FsContext + 1) & 0x8000000) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 1, 0x8000000);
    v210[21].FileSize.LowPart &= ~2u;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x1000) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 4096);
    *((_DWORD *)v209.Pointer + 4) &= ~2u;
  }
  if ( (*((_DWORD *)FsContext + 2) & 0x400) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)FsContext + 2, 1024);
    --v210[9].AllocationSize.HighPart;
  }
  if ( v225 != 4 && *((_QWORD *)v209.Pointer + 15) && (*((_DWORD *)v209.Pointer + 1) & 1) != 0 )
  {
    NtfsDereferenceQuotaControlBlock(v213, (PVOID **)v209.Pointer + 15, 0);
  }
  if ( v211 )
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwWriteTransfer((__int64)&NtfsLog_Context, &cleanup_c5778, v211);
    }
    *(_DWORD *)(v3 + 24) = 0;
    NtfsRaiseStatusInternal(v3, 0, 0, 0, 464543LL);
  }
LABEL_944:
  if ( v211 == 871 )
  {
    goto LABEL_945;
  }
  if ( (v203 & 0x200) != 0 && (*((_DWORD *)v209.Pointer + 1) & 0x40) != 0 )
  {
    v189 = 0;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v213 + 656), 0);
    v190 = v209.Pointer;
    if ( (*((_DWORD *)v209.Pointer + 1) & 0x40) != 0 )
    {
      v191 = *((_QWORD *)v209.Pointer + 12);
      RtlAvlRemoveNode(v191 + 1344, *((_QWORD *)v209.Pointer + 13) + 256LL);
      --*(_DWORD *)(v191 + 1352);
      v190[1] &= ~0x40u;
      v189 = 1;
    }
    ExReleasePushLockEx(v213 + 656, 0LL);
    if ( v189 )
    {
      NtfsDereferenceMftView(*((_QWORD *)v209.Pointer + 12), (_DWORD *)v209.Pointer + 2, 1);
    }
  }
  v186 = *((_QWORD *)FsContext + 10);
  if ( v186 )
  {
    *(_DWORD *)(v186 + 4) &= ~0x40u;
  }
  if ( v233 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v233 + 136));
  }
  if ( (v203 & 0x1000) != 0 )
  {
    ExReleasePushLockEx(v213 + 656, 0LL);
    BYTE1(v203) &= ~0x10u;
  }
  if ( (v203 & 2) != 0 )
  {
    NtfsReleaseFcbEx(v3, *(_QWORD *)(*(_QWORD *)(v213 + 160) + 184LL), 0);
  }
  NtfsReleaseVcb(v3, v213);
  if ( (v203 & 1) != 0 )
  {
    NtfsReleaseCheckpointSynchronization(v3, v213, 18);
    LOBYTE(v203) = v203 & 0xFE;
  }
  if ( (v203 & 0x10) != 0 )
  {
    NtfsCleanupAttributeContext(v3, v249);
  }
  if ( (v203 & 0x20000) == 0 )
  {
LABEL_945:
    v183 = FileObject;
  }
  else
  {
    NtfsReleaseFcbEx(v3, v210[7].ValidDataLength.QuadPart, 0);
    v183 = FileObject;
    FsRtlNotifyVolumeEvent(FileObject, 5u);
  }
  if ( (_QWORD *)ShortName[3] != &ShortName[7] )
  {
    ExFreePoolWithTag((PVOID)ShortName[3], 0);
  }
  if ( (v203 & 0x80u) != 0 )
  {
    _InterlockedDecrement(&v238[8].ValidDataLength.HighPart);
  }
  if ( (v203 & 0x800) != 0
    && v211 >= 0
    && v211 != 871
    && v225 != 4
    && (v203 & 0x80000) != 0
    && (v203 & 0x100000) == 0
    && ((v203 & 0x100) != 0 || (v203 & 0x400) != 0 || (v203 & 0x4000) != 0 || (*((_WORD *)FsContext + 52) & 0x912) != 0) )
  {
    v192 = v211;
    if ( NtfsStatusDebugFlags
      && v211 != 294
      && v211
      && (unsigned int)(v211 - 298) > 1
      && (unsigned int)(v211 + 2147483643) > 1
      && v211 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(v3, v211, 0x71802u);
      v192 = v211;
    }
    NtfsExtendedCompleteRequestInternal(v3, 0LL, v192, 1, 1);
    LOBYTE(v193) = 9;
    v194 = NtfsIoCallSelf(0LL, v183, v193, (*(_DWORD *)(v213 + 24) & 0x100) != 0 ? 3 : 0);
    v195 = 0;
    if ( v194 != STATUS_FILE_DELETED )
    {
      v195 = v194;
    }
    if ( v195 < 0 )
    {
      if ( (unsigned int)(v195 + 1073741662) > 1
        && (unsigned int)(v195 + 1073741806) > 2
        && v195 != STATUS_VERIFY_REQUIRED
        && v195 != STATUS_IO_TIMEOUT )
      {
        v7 = 0;
      }
      if ( !v7 )
      {
        v195 = STATUS_LOST_WRITEBEHIND_DATA_LOCAL_DISK_ERROR;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000A082, 0x71827u);
        }
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v209.Pointer + 13) + 8LL));
      IoRaiseInformationalHardError(v195, (PUNICODE_STRING)FsContext + 1, Irp->Tail.Overlay.Thread);
      ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v209.Pointer + 13) + 8LL));
    }
  }
  v184 = v211;
  if ( v211 != 871 )
  {
    goto LABEL_953;
  }
  return (unsigned int)v211;
}
