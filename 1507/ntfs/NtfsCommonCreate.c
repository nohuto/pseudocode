/*
 * XREFs of NtfsCommonCreate @ 0x1C00CC620
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsCommonCreateCallout @ 0x1C00CC5D0 (NtfsCommonCreateCallout.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C00037C8 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsAddScbToFspClose @ 0x1C0003AA0 (NtfsAddScbToFspClose.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsSetCcbAccessFlags @ 0x1C000D870 (NtfsSetCcbAccessFlags.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E760 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C001C288 (NtfsFillNetworkOpenInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetWriteLockTransaction @ 0x1C0033924 (TxfGetWriteLockTransaction.c)
 *     WPP_SF_qDdqZ @ 0x1C00390B8 (WPP_SF_qDdqZ.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C009964C (TxfUseCurrentFileInfo.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsExpandHashTable @ 0x1C00A21F0 (NtfsExpandHashTable.c)
 *     NtfsInsertNameLink @ 0x1C00A2718 (NtfsInsertNameLink.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsFindIndexEntry @ 0x1C00C5E80 (NtfsFindIndexEntry.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsFindStartingNode @ 0x1C00CF870 (NtfsFindStartingNode.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCleanupIndexContext @ 0x1C00DE5B0 (NtfsCleanupIndexContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01044C0 (NtfsCompleteLargeAllocation.c)
 *     NtfsTelemetryNamedStreams @ 0x1C01047AC (NtfsTelemetryNamedStreams.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C012EFA0 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsCompleteCreateRequest @ 0x1C01710F0 (NtfsCompleteCreateRequest.c)
 *     NtfsLookupObjectId @ 0x1C01711B0 (NtfsLookupObjectId.c)
 *     NtfsTelemetryTxf @ 0x1C01A900C (NtfsTelemetryTxf.c)
 *     TxfCheckPathComponent @ 0x1C01ABCA8 (TxfCheckPathComponent.c)
 *     TxfGetTransFileInfo @ 0x1C01B02A4 (TxfGetTransFileInfo.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 */

__int64 __fastcall NtfsCommonCreate(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r8d
  int v11; // eax
  PIRP v13; // r8
  __int128 v14; // xmm0
  __int64 v15; // r8
  int v16; // eax
  unsigned int v17; // eax
  void *v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // r8
  int v22; // ebx
  unsigned __int8 v23; // r9
  int v24; // ecx
  __int64 v25; // rbx
  NTSTATUS v26; // eax
  int v27; // r14d
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  __int16 v32; // cx
  __int64 *v33; // r9
  __int64 v34; // r9
  __int64 *v35; // r9
  int v36; // eax
  __int64 v37; // rdx
  unsigned __int16 v38; // bx
  _WORD *v39; // rax
  __int64 v40; // rax
  unsigned __int16 v41; // cx
  int StartingNode; // eax
  __int64 v43; // rbx
  int v44; // ecx
  __int64 v45; // r8
  __int16 v46; // ax
  __int16 v47; // dx
  __int16 v48; // cx
  int ReparsePointValue; // eax
  PSLIST_ENTRY Scb; // rax
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ebx
  int v54; // r14d
  unsigned int *v55; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v57; // r12
  int v58; // ecx
  unsigned int v59; // r14d
  __int64 v60; // rbx
  unsigned int v61; // r14d
  unsigned int *v62; // r8
  char v63; // r10
  char v64; // bl
  unsigned int v65; // r11d
  unsigned int v66; // r9d
  PSLIST_ENTRY v67; // rbx
  int *v68; // r14
  char v69; // r12
  unsigned int v70; // ebx
  unsigned int v71; // eax
  unsigned int v72; // ebx
  _WORD *v73; // r15
  PWCH v74; // rbx
  char IndexEntry; // r15
  __int64 v76; // r15
  int v77; // eax
  __int64 v78; // rbx
  int v79; // eax
  int v80; // eax
  __int64 v81; // rax
  int v82; // ecx
  size_t Length; // r8
  const void *v84; // rdx
  PWCH Buffer; // rcx
  __int64 v86; // rbx
  int v87; // ecx
  unsigned __int16 *v88; // rbx
  PSLIST_ENTRY v89; // r14
  __int64 v90; // r15
  int v91; // edx
  __int64 v92; // rbx
  void *v93; // rcx
  _OWORD *v94; // rcx
  PSLIST_ENTRY v95; // r14
  PSLIST_ENTRY v96; // rbx
  _SLIST_ENTRY *Next; // rcx
  struct _ERESOURCE *v98; // rcx
  unsigned int i; // ebx
  unsigned __int64 v100; // r15
  void *v101; // rcx
  _SLIST_ENTRY *v102; // rcx
  void *v103; // rcx
  void *v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // rax
  int v107; // ebx
  __int64 v108; // rdi
  __int64 v109; // r14
  PRTL_SPLAY_LINKS v110; // rax
  __int64 v111; // rbx
  unsigned __int16 *j; // rbx
  unsigned __int16 *v113; // rdx
  unsigned __int16 v114; // ax
  bool v115; // cc
  unsigned __int16 v116; // cx
  unsigned int v117; // esi
  unsigned int v118; // eax
  unsigned __int16 v119; // cx
  __int64 v120; // rax
  _RTL_SPLAY_LINKS *v121; // rcx
  _RTL_SPLAY_LINKS *v122; // rax
  __int64 v123; // rbx
  bool v124; // zf
  __int64 v125; // rax
  NTSTATUS v126; // edx
  __int64 v127; // r15
  __int64 v128; // rdx
  _QWORD *v129; // r14
  _QWORD *v130; // r14
  __int64 v131; // rcx
  _QWORD *v132; // rax
  __int64 v133; // rax
  unsigned int v134; // ecx
  __int64 v135; // rdx
  _QWORD *v136; // rcx
  int v137; // eax
  _QWORD *RollbackStructByType; // r15
  __int64 v139; // rdx
  __int64 v140; // r14
  __int64 v141; // rax
  PSLIST_ENTRY v142; // r14
  PSLIST_ENTRY v143; // r14
  _SLIST_ENTRY *v144; // rcx
  struct _ERESOURCE *v145; // rcx
  unsigned int v146; // r12d
  PSLIST_ENTRY k; // r14
  unsigned __int64 v148; // r15
  void *v149; // rcx
  _SLIST_ENTRY *v150; // rcx
  PSLIST_ENTRY v151; // r14
  _SLIST_ENTRY *v152; // rcx
  PSLIST_ENTRY v153; // r14
  void *v154; // rcx
  PSLIST_ENTRY v155; // r14
  void *v156; // rcx
  _DWORD *v157; // r12
  __int64 v158; // rax
  __int64 v159; // rdx
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 *v162; // r14
  __int64 v163; // rax
  _QWORD *v164; // r9
  __int64 v165; // r15
  int v166; // r10d
  __int64 v167; // rcx
  __int64 v168; // rax
  _WORD *v169; // r8
  int v170; // ecx
  int v171; // ecx
  int v172; // r9d
  unsigned __int16 *v173; // r14
  _QWORD *v174; // rdx
  __int64 v175; // rdx
  int v176; // eax
  __int64 v177; // rdx
  int v178; // eax
  const void *v179; // rdx
  void *v180; // rcx
  void *v181; // rcx
  void *v182; // rcx
  struct _KTRANSACTION *v183; // rcx
  _FILE_OBJECT *v184; // r13
  NTSTATUS v185; // r12d
  __int64 v186; // r14
  PVOID TransactionObject; // r15
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v189; // r12
  __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rax
  int v195; // eax
  BOOL v196; // eax
  __int64 v197; // rdx
  unsigned __int8 v198; // r9
  bool v199; // sf
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1C0h]
  __int64 v201; // [rsp+30h] [rbp-1B8h]
  __int64 v202; // [rsp+38h] [rbp-1B0h]
  NTSTATUS v203; // [rsp+70h] [rbp-178h]
  int v204; // [rsp+74h] [rbp-174h]
  __int64 v205; // [rsp+78h] [rbp-170h] BYREF
  char v206; // [rsp+80h] [rbp-168h]
  char v207; // [rsp+81h] [rbp-167h] BYREF
  char v208; // [rsp+82h] [rbp-166h]
  char v209[5]; // [rsp+83h] [rbp-165h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+88h] [rbp-160h] BYREF
  int v211; // [rsp+90h] [rbp-158h]
  char v212; // [rsp+94h] [rbp-154h] BYREF
  char v213; // [rsp+95h] [rbp-153h]
  unsigned __int8 v214; // [rsp+96h] [rbp-152h]
  char v215; // [rsp+97h] [rbp-151h]
  unsigned __int8 v216; // [rsp+98h] [rbp-150h]
  unsigned __int16 v217; // [rsp+9Ch] [rbp-14Ch]
  unsigned __int16 *v218; // [rsp+A0h] [rbp-148h]
  _UNICODE_STRING FirstName; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v220; // [rsp+B8h] [rbp-130h]
  __int64 v221; // [rsp+C0h] [rbp-128h] BYREF
  __int64 v222; // [rsp+C8h] [rbp-120h]
  PVOID Bcb; // [rsp+D0h] [rbp-118h] BYREF
  PVOID P; // [rsp+D8h] [rbp-110h]
  _DWORD *v225; // [rsp+E0h] [rbp-108h]
  __int64 v226; // [rsp+E8h] [rbp-100h] BYREF
  int v227; // [rsp+F0h] [rbp-F8h] BYREF
  unsigned int v228; // [rsp+F4h] [rbp-F4h]
  __int64 v229; // [rsp+F8h] [rbp-F0h] BYREF
  char v230; // [rsp+100h] [rbp-E8h]
  unsigned __int16 *v231; // [rsp+108h] [rbp-E0h]
  int v233; // [rsp+114h] [rbp-D4h]
  int v234[2]; // [rsp+118h] [rbp-D0h]
  unsigned int v235; // [rsp+120h] [rbp-C8h]
  int v236; // [rsp+124h] [rbp-C4h] BYREF
  int v237; // [rsp+128h] [rbp-C0h] BYREF
  int v238; // [rsp+12Ch] [rbp-BCh] BYREF
  _UNICODE_STRING RemainingName; // [rsp+130h] [rbp-B8h] BYREF
  int v240; // [rsp+140h] [rbp-A8h]
  unsigned int v241; // [rsp+144h] [rbp-A4h]
  unsigned int v242; // [rsp+148h] [rbp-A0h]
  int v243; // [rsp+14Ch] [rbp-9Ch] BYREF
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+150h] [rbp-98h] BYREF
  PECP_LIST EcpList; // [rsp+158h] [rbp-90h] BYREF
  UNICODE_STRING v246; // [rsp+160h] [rbp-88h] BYREF
  int v247; // [rsp+178h] [rbp-70h]
  int v248; // [rsp+17Ch] [rbp-6Ch]
  __int64 v249[2]; // [rsp+180h] [rbp-68h] BYREF
  __int64 v250; // [rsp+190h] [rbp-58h]
  UNICODE_STRING Path; // [rsp+1A0h] [rbp-48h] BYREF
  __int64 v252; // [rsp+1F0h] [rbp+8h]
  PIRP v253; // [rsp+1F8h] [rbp+10h]
  __int64 v254; // [rsp+200h] [rbp+18h]
  unsigned __int8 v255; // [rsp+208h] [rbp+20h]
  __int64 v256; // [rsp+208h] [rbp+20h]

  v254 = a3;
  v253 = Irp;
  v252 = a1;
  v3 = a3;
  v4 = a1;
  v211 = 0;
  v227 = 0;
  v226 = 0LL;
  LODWORD(v5) = 0;
  v205 = 0LL;
  *(_QWORD *)v234 = 0LL;
  v228 = 0;
  v217 = 0;
  P = 0LL;
  v229 = 0LL;
  Bcb = 0LL;
  ListEntry = 0LL;
  v209[0] = 0;
  v6 = a3;
  v220 = a3;
  v231 = (unsigned __int16 *)(a3 + 16);
  v218 = (unsigned __int16 *)(a3 + 32);
  v207 = 0;
  EcpList = 0LL;
  if ( !*((_BYTE *)Irp + 64)
    && IoGetIrpExtraCreateParameter(Irp, &EcpList) >= 0
    && EcpList
    && FsRtlFindExtraCreateParameter(EcpList, &ECP_TYPE_CLFS_CREATE_CONTAINER, 0LL, 0LL) >= 0 )
  {
    *(_DWORD *)(v4 + 396) |= 0x100000u;
  }
  *(_QWORD *)(v3 + 48) = *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL);
  *(_DWORD *)(v3 + 56) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 60) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL);
  *(_DWORD *)(v3 + 64) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL);
  *(_DWORD *)(v3 + 80) = 0;
  *(_QWORD *)(v3 + 144) = 0LL;
  v7 = *(_QWORD *)(v4 + 64);
  v222 = v7;
  v225 = (_DWORD *)v7;
  v8 = *(_QWORD *)(v3 + 176);
  if ( (*(_BYTE *)(v8 + 16) & 0x41) == 0x41 || (v9 = *((_QWORD *)v253 + 11), v9 > *(_QWORD *)(v7 + 7792)) || v9 < 0 )
  {
    v22 = -1073741811;
    NtfsCompleteCreateRequest(v4, v3, v253, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657483);
    return (unsigned int)v22;
  }
  v10 = 0x4000;
  if ( (*(_WORD *)(v8 + 24) & 0x4000) != 0 )
    *(_DWORD *)(v8 + 16) |= 0x8000u;
  v11 = *(_DWORD *)(v4 + 8);
  if ( (v11 & 1) == 0 )
  {
    LOBYTE(v10) = 1;
    return NtfsPostRequest((_DWORD *)v4, (__int64)v253, v10, 0);
  }
  if ( (v11 & 0x200000) != 0 )
  {
    KeWaitForSingleObject(&NtfsEncryptionPendingEvent, Executive, 0, 0, 0LL);
    *(_DWORD *)(v4 + 8) &= ~0x200000u;
  }
  v13 = v253;
  if ( *((_BYTE *)v253 + 68) )
  {
    NtfsCompleteCreateRequest(v4, v3, v253, 3221225760LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 657550);
    return 3221225760LL;
  }
  v246.Length = 0;
  *(_QWORD *)(v4 + 168) = v3;
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
    *(_DWORD *)(v4 + 8) |= 0x100u;
  v14 = *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL);
  *(_OWORD *)v3 = v14;
  *(_OWORD *)v231 = v14;
  *(_QWORD *)(v3 + 40) = 0LL;
  if ( *(_DWORD *)(v7 + 8324) + *(_DWORD *)(v7 + 8328) > (unsigned int)NtfsThrottleCreates )
    NtfsFspCloseInternal(v7, 0LL, 0LL);
  if ( (*(_DWORD *)(v4 + 8) & 0x100) != 0 )
  {
    LOBYTE(v13) = 1;
    NtfsAcquireExclusiveVcb(v4, v7, v13);
  }
  else
  {
    while ( 1 )
    {
      v16 = *(_DWORD *)(v4 + 256);
      if ( !v16 )
        break;
      v17 = v16 - 1;
      *(_DWORD *)(v4 + 256) = v17;
      v18 = *(void **)(v4 + 16 * (v17 + 17LL));
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)(16 * (*(unsigned int *)(v4 + 256) + 17LL) + v4) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(v7 + 2176), *(_BYTE *)(v4 + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v252, -1073741608, 1901484);
      NtfsRaiseStatusInternal(v252, -1073741608, 0, 0, 1901484LL);
    }
  }
  *(_DWORD *)(v3 + 160) |= 0x800u;
  v19 = *(unsigned int *)(v3 + 160);
  v20 = *(_DWORD *)(v7 + 4);
  if ( (v20 & 0x802) != 0 )
  {
    if ( (v20 & 0x800) != 0 && (*(_DWORD *)(v4 + 8) & 0x100) == 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
      *(_DWORD *)(v3 + 160) &= ~0x800u;
      *(_DWORD *)(v4 + 8) |= 0x100u;
      LOBYTE(v21) = 1;
      NtfsAcquireExclusiveVcb(v4, v7, v21);
      *(_DWORD *)(v3 + 160) |= 0x800u;
    }
    v22 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 657649);
    v203 = -1073741790;
    v3 = v254;
    if ( (*(_DWORD *)(v7 + 4) & 0x800000) != 0 && *(_QWORD *)(*(_QWORD *)(v254 + 48) + 64LL) )
    {
      v22 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 657653);
      goto LABEL_43;
    }
    v204 = 512;
    v4 = v252;
    LODWORD(v5) = v205;
LABEL_408:
    v124 = v22 == 0;
    goto LABEL_409;
  }
  if ( (v20 & 0x20) != 0 )
  {
    v22 = -1073741431;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 657664);
      v203 = -1073741431;
      v204 = 512;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_416;
    }
    goto LABEL_43;
  }
  if ( *(char *)(*(_QWORD *)(v3 + 176) + 2LL) >= 0 )
  {
    v19 = (unsigned int)v19 | 0x20;
    *(_DWORD *)(v3 + 160) = v19;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x2000) != 0 )
    *(_DWORD *)(v3 + 160) |= 0x40u;
  v23 = *(_BYTE *)(*(_QWORD *)(v3 + 176) + 19LL);
  v255 = v23;
  v216 = v23;
  v24 = *(_DWORD *)(v7 + 4);
  if ( (v24 & 0x2000000) != 0 && v23 <= 5u )
  {
    v19 = 53LL;
    if ( _bittest((const int *)&v19, v23) )
    {
      v22 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 657701);
        v203 = -1073741662;
        v204 = 512;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        goto LABEL_416;
      }
      goto LABEL_43;
    }
  }
  if ( (v24 & 1) == 0 )
    goto LABEL_632;
  v237 = 0;
  if ( (v24 & 4) != 0 )
  {
    v25 = *(_QWORD *)(v7 + 208);
    v26 = NtfsDeviceIoControlAsync(v4, v25, 477184LL, &v237, 4);
    v27 = v26;
    if ( v26 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v252, v26, 2295721);
      NtfsRaiseStatusInternal(v252, v27, 0, 0, 2295721LL);
    }
    if ( v237 != *(_DWORD *)(v7 + 2396) )
    {
      *(_DWORD *)(v25 + 48) |= 2u;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 232) + 16LL) + 48LL) |= 2u;
      goto LABEL_632;
    }
    v23 = v255;
    v6 = v220;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 232) + 16LL) + 48LL) & 2) != 0 )
  {
LABEL_632:
    *(_DWORD *)(v4 + 4) |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v252, -1073741608, 657721);
    NtfsRaiseStatusInternal(v252, -1073741608, 0, 0, 657721LL);
  }
  if ( (v23 & 0xFA) == 0 && v23 != 1
    || (v28 = *(_QWORD *)(v3 + 176), (*(_DWORD *)(v28 + 16) & 8) != 0)
    || (v15 = *(unsigned int *)(v4 + 396), (v15 & 0x10000) != 0)
    || *(_QWORD *)(v3 + 184)
    && ((v19 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 16LL) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8LL) + 24LL)),
         (v19 & 0x2000000) != 0)
     || (v15 & 6) != 0
     || (v19 & 0x10D0116) != 0) )
  {
    *(_DWORD *)(v4 + 4) |= 0x10000u;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0
    && (*(_QWORD *)(v7 + 8304) != v7 + 8304 || *(_QWORD *)(v7 + 8336) != v7 + 8336) )
  {
    LOBYTE(v19) = 1;
    NtfsFspCloseInternal(v7, v19, 0LL);
    v23 = v255;
  }
  v29 = *(_QWORD *)(v3 + 48);
  v30 = *(_QWORD *)(v29 + 64);
  if ( v30 )
  {
    *(_QWORD *)(v29 + 16) = *(_QWORD *)(v30 + 16);
    if ( *(_WORD *)v6 && **(_WORD **)(v6 + 8) == 58 && (unsigned __int8)(v23 - 2) <= 1u )
      *(_DWORD *)(v4 + 4) |= 0x10000u;
    v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 64LL) + 32LL);
    if ( v31 && (*(_DWORD *)(v31 + 8) & 0x10) != 0 )
      *(_DWORD *)(v3 + 160) |= 0x400000u;
  }
  if ( (*(_DWORD *)(v3 + 160) & 0x40) != 0 )
  {
    v32 = *(_WORD *)v6;
    if ( ((*(_WORD *)v6 - 8) & 0xFFFD) != 0 )
    {
      if ( ((v32 - 16) & 0xFFFD) != 0 )
      {
        v22 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657885);
          v203 = -1073741811;
          v204 = 512;
          v3 = v254;
          v4 = v252;
          LODWORD(v5) = v205;
          goto LABEL_416;
        }
        goto LABEL_43;
      }
      if ( v32 == 16 )
      {
        v33 = *(__int64 **)(*(_QWORD *)(v3 + 48) + 96LL);
        if ( !v33[1] )
        {
          v34 = *v33;
LABEL_108:
          v221 = v34;
LABEL_109:
          *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) = 0LL;
          *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) = 0;
          v36 = NtfsOpenFcbById((_DWORD *)v4, (__int64)v253, 0LL, v34, &NtfsEmptyString, 0, v3);
          v22 = v36;
          v203 = v36;
          if ( v36 != 259 && v36 != 871 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
              *(_DWORD *)(v3 + 160) &= ~0x10u;
            else
              *(_DWORD *)(v3 + 160) |= 0x10u;
            *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) = *(_QWORD *)(v6 + 8);
            *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_WORD *)v6;
          }
          v204 = 512;
          goto LABEL_408;
        }
      }
      if ( v32 != 18 || (v35 = *(__int64 **)(*(_QWORD *)(v3 + 48) + 96LL), *(__int64 *)((char *)v35 + 10)) )
      {
        if ( *(_QWORD *)(v7 + 160) )
        {
          if ( (int)NtfsLookupObjectId(v4) >= 0 )
          {
            ++*(_DWORD *)(v7 + 8492);
            v34 = v221;
            goto LABEL_109;
          }
          v22 = -1073741772;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 657871);
            v203 = -1073741772;
            v204 = 512;
            v3 = v254;
            v4 = v252;
            LODWORD(v5) = v205;
            goto LABEL_416;
          }
        }
        else
        {
          v22 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657880);
            v203 = -1073741811;
            v204 = 512;
            v3 = v254;
            v4 = v252;
            LODWORD(v5) = v205;
            goto LABEL_416;
          }
        }
LABEL_43:
        v203 = v22;
        v204 = 512;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        goto LABEL_416;
      }
    }
    else
    {
      v35 = *(__int64 **)(*(_QWORD *)(v3 + 48) + 96LL);
      if ( v32 == 8 )
      {
        v34 = *v35;
        goto LABEL_108;
      }
    }
    v34 = *(__int64 *)((char *)v35 + 2);
    goto LABEL_108;
  }
  v37 = *(_QWORD *)(v3 + 48);
  v38 = *(_WORD *)(v37 + 88);
  if ( v38 > 2u )
  {
    v39 = *(_WORD **)(v37 + 96);
    if ( v39[1] == 92 && *v39 == 92 )
    {
      *(_WORD *)(v37 + 88) = v38 - 2;
      memmove(
        *(void **)(*(_QWORD *)(v3 + 48) + 96LL),
        (const void *)(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) + 2LL),
        *(unsigned __int16 *)(*(_QWORD *)(v3 + 48) + 88LL));
      v37 = *(_QWORD *)(v3 + 48);
      v38 = *(_WORD *)(v37 + 88);
      if ( v38 > 2u && *(_WORD *)(*(_QWORD *)(v37 + 96) + 2LL) == 92 )
      {
        v22 = -1073741773;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 657955);
          v203 = -1073741773;
          v204 = 512;
          v3 = v254;
          v4 = v252;
          LODWORD(v5) = v205;
          goto LABEL_416;
        }
        goto LABEL_43;
      }
    }
  }
  if ( v38 )
  {
    if ( *(_QWORD *)(v37 + 64) && **(_WORD **)(v37 + 96) == 92 )
    {
      v22 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 657971);
        v203 = -1073741811;
        v204 = 512;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        goto LABEL_416;
      }
      goto LABEL_43;
    }
    if ( *(_WORD *)(*(_QWORD *)(v37 + 96) + 2 * ((unsigned __int64)v38 >> 1) - 2) == 92 && v38 > 2u )
    {
      *(_DWORD *)(v3 + 160) |= 8u;
      *(_WORD *)(*(_QWORD *)(v3 + 48) + 88LL) -= 2;
      v40 = *(_QWORD *)(v3 + 48);
      v41 = *(_WORD *)(v40 + 88);
      if ( v41 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v40 + 96) + 2 * ((unsigned __int64)v41 >> 1) - 2) == 92 )
        {
          v22 = -1073741773;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 657993);
            v203 = -1073741773;
            v204 = 512;
            v3 = v254;
            v4 = v252;
            LODWORD(v5) = v205;
            goto LABEL_416;
          }
          goto LABEL_43;
        }
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 12LL) & 1) != 0 )
    *(_DWORD *)(v3 + 160) &= ~0x10u;
  else
    *(_DWORD *)(v3 + 160) |= 0x10u;
  StartingNode = NtfsFindStartingNode(
                   v4,
                   (_DWORD)v253,
                   (unsigned int)&RemainingName,
                   (unsigned int)&v246,
                   (__int64)&v227,
                   (__int64)&v205,
                   (__int64)&v226,
                   v3);
  v22 = StartingNode;
  v203 = StartingNode;
  if ( StartingNode < 0 || StartingNode == 259 || StartingNode == 871 )
  {
    v204 = 512;
    LODWORD(v5) = v205;
    goto LABEL_408;
  }
  if ( !RemainingName.Length )
  {
    v204 = 512;
    LODWORD(v5) = v205;
    goto LABEL_408;
  }
  v211 = StartingNode;
  *(_DWORD *)(v3 + 160) |= 0x2000u;
  v204 = 512;
  v5 = v205;
LABEL_143:
  if ( (*(_DWORD *)(v3 + 160) & 0x200) != 0 )
  {
    v43 = *(_QWORD *)(v3 + 112);
    if ( !*(_QWORD *)(v43 + 296)
      || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1, *(_QWORD *)(v3 + 184)) )
    {
      v44 = *(_DWORD *)(v43 + 160);
      v238 = v44;
      v243 = *(_DWORD *)(v43 + 164);
    }
    else
    {
      TxfGetTransFileInfo(v43, &v238, &v243);
      v44 = v238;
    }
    v248 = v44;
    if ( (v44 & 0x400) != 0 )
    {
      if ( (*(_DWORD *)(v3 + 160) & 0x10) != 0 )
      {
        v45 = *(_QWORD *)(v3 + 112);
        if ( (*(_DWORD *)(v45 + 160) & 0x10000000) != 0 )
          NtfsAccessCheck(v4, v3, (_QWORD *)v45, 0LL, (__int64)v253, 32, 1);
        else
          NtfsAccessCheck(v4, v3, (_QWORD *)v45, 0LL, (__int64)v253, 1179785, 1);
      }
      if ( *(_QWORD *)(v3 + 152) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 260, 658156);
        v22 = 260;
        v203 = 260;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        goto LABEL_408;
      }
      v46 = *(_WORD *)(v3 + 82);
      v47 = *(_WORD *)(v3 + 80);
      v48 = v46 + v47;
      if ( v46 )
      {
        v48 += 4;
      }
      else if ( v47 )
      {
        v48 += 2;
      }
      if ( RemainingName.Length )
        v48 += 2;
      ReparsePointValue = NtfsGetReparsePointValue(v4, v3, v253, *(_QWORD *)(v3 + 112), RemainingName.Length + v48, 0);
      v22 = ReparsePointValue;
      v203 = ReparsePointValue;
      if ( ReparsePointValue < 0 || ReparsePointValue == 260 )
        goto LABEL_408;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 112) + 160LL) & 0x10000000) == 0 )
  {
    v22 = -1073741766;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658214);
    v203 = -1073741766;
    v3 = v254;
    v4 = v252;
    LODWORD(v5) = v205;
    goto LABEL_408;
  }
  Path = RemainingName;
  FsRtlDissectName(&Path, &FirstName, &RemainingName);
  if ( RemainingName.Length && *RemainingName.Buffer == 92 )
  {
    v22 = -1073741773;
    v203 = -1073741773;
    goto LABEL_408;
  }
  if ( FirstName.Length > 0x1FEu )
  {
    if ( RemainingName.Length )
    {
      v22 = -1073741766;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658242);
      v203 = -1073741766;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
    }
    else
    {
      v22 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658238);
      v203 = -1073741773;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
    }
    goto LABEL_408;
  }
  if ( FirstName.Length == 2 && *FirstName.Buffer == 46 )
  {
    if ( RemainingName.Length )
    {
      v22 = -1073741766;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658256);
      v203 = -1073741766;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
    }
    else
    {
      v22 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658264);
      v203 = -1073741773;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
    }
    goto LABEL_408;
  }
  Scb = NtfsCreateScb(v4, *(_QWORD *)(v3 + 112), 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  *(_QWORD *)v234 = Scb;
  v51 = *(_QWORD *)(v3 + 144);
  if ( v51 && !*((_WORD *)&Scb[39].Next + 4) && *(_WORD *)(v51 + 632) )
    NtfsUpdateNormalizedName(v4, v51, (__int64)Scb, 0LL, 0);
  if ( v5 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL) & 0x20100) == 0 )
    {
      v52 = *(_DWORD *)(v3 + 160);
      if ( (v52 & 0x200000) == 0 )
      {
        v53 = *(_DWORD *)(v3 + 100);
        if ( v53 )
        {
          if ( !RemainingName.Length
            && (*(_DWORD *)(v5 + 4) & 0x20) == 0
            && (v52 & 1) == 0
            && (*(_BYTE *)(*(_QWORD *)(v5 + 208) + 65LL) & 3) != 2 )
          {
            v54 = *(_DWORD *)(v3 + 96);
            v240 = v54;
            v55 = (unsigned int *)(v7 + 4976);
            PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
            v57 = PoolWithTag;
            if ( PoolWithTag )
            {
              PoolWithTag[4] = v54;
              PoolWithTag[5] = v53;
              *((_QWORD *)PoolWithTag + 1) = v5;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              {
                v202 = v5 + 104;
                HIDWORD(v201) = HIDWORD(v5);
                WPP_SF_qDdqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              ExAcquirePushLockSharedEx(v55 + 4, 0LL);
              if ( v55[2] == 1 )
              {
                ExReleasePushLockEx(v55 + 4, 0LL);
                ExAcquirePushLockExclusiveEx(v55 + 4, 0LL);
                if ( v55[2] == 1 )
                  NtfsExpandHashTable(v55);
              }
              v58 = v57[4];
              v59 = v58 & (*v55 - 1);
              if ( v59 < v55[1] )
                v59 = v58 & (2 * *v55 - 1);
              v60 = v59 >> 10;
              v61 = v59 & 0x3FF;
              ExAcquirePushLockExclusiveEx(*(_QWORD *)&v55[2 * v60 + 6] + 8LL + 16LL * v61, 0LL);
              v62 = &v55[2 * (unsigned int)v60 + 6];
              *(_QWORD *)v57 = *(_QWORD *)(*(_QWORD *)v62 + 16LL * v61);
              *(_QWORD *)(*(_QWORD *)v62 + 16LL * v61) = v57;
              ExReleasePushLockEx(*(_QWORD *)&v55[2 * v60 + 6] + 16LL * v61 + 8, 0LL);
              ExReleasePushLockEx(v55 + 4, 0LL);
              *(_DWORD *)(v5 + 200) = v240;
              *(_DWORD *)(v5 + 4) |= 0x20u;
            }
          }
        }
      }
    }
  }
  if ( *(_QWORD *)(v3 + 144) )
    *(_DWORD *)(v3 + 160) &= ~0x400u;
  if ( (*(_DWORD *)(v3 + 160) & 0x2000) == 0 )
  {
    NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(*(_QWORD *)(v3 + 144) + 168LL));
    *(_QWORD *)(v3 + 144) = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 160) & 0x10) != 0 )
    NtfsAccessCheck(v4, v3, *(_QWORD **)(v3 + 112), 0LL, (__int64)v253, 32, 1);
  v63 = 1;
  v215 = 1;
  v64 = 1;
  v206 = 1;
  if ( !FirstName.Length || (FirstName.Length & 1) != 0 )
  {
    v206 = 0;
LABEL_400:
    v22 = -1073741773;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658382);
    v203 = -1073741773;
    v3 = v254;
    v4 = v252;
    LODWORD(v5) = v205;
    goto LABEL_408;
  }
  v65 = FirstName.Length >> 1;
  v66 = 0;
  v241 = 0;
  while ( v66 < v65 )
  {
    v15 = (unsigned __int16)FirstName.Buffer[v66];
    LOWORD(v240) = v15;
    if ( (unsigned __int16)v15 <= 0xFFu
      && (v15 & 0x80u) == 0LL
      && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v15) & 4) == 0
      || (_WORD)v15 == 58
      || (_WORD)v15 == 92 )
    {
      v64 = 0;
      v206 = 0;
      break;
    }
    if ( (_WORD)v15 != 46 )
      v63 = 0;
    v215 = v63;
    v241 = ++v66;
  }
  if ( v63 && v65 - 1 <= 1 )
  {
    v64 = 0;
    v206 = 0;
  }
  if ( !v64 )
    goto LABEL_400;
  if ( !ListEntry )
  {
    ++unk_1C0075B14;
    v67 = ExpInterlockedPopEntrySList(&NtfsIndexContextLookasideList);
    if ( !v67 )
    {
      ++unk_1C0075B18;
      v67 = (PSLIST_ENTRY)unk_1C0075B30(unk_1C0075B24, unk_1C0075B2C, unk_1C0075B28);
    }
    ListEntry = v67;
    memset(v67, 0, 0x170uLL);
    memset(v67, 0, 0x58uLL);
    v67[6].Next = v67 + 7;
    *((_WORD *)&v67[20].Next + 4) = 3;
  }
  v68 = (int *)(v3 + 160);
  v69 = (*(_BYTE *)(v3 + 160) & 0x20) != 0;
  v230 = v69;
  v70 = FirstName.Length + 66;
  v235 = v70;
  if ( v70 > (unsigned __int16)v228 )
  {
    if ( v70 > 0xFFFF )
    {
      v213 = 0;
LABEL_253:
      *v68 &= ~0x4000u;
      goto LABEL_254;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    v71 = 2 * v70;
    v72 = 0xFFFF;
    if ( v71 < 0xFFFF )
      v72 = v71;
    v228 = v72;
    v235 = v72;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, v72, 0x4146744Eu);
    v217 = v72;
  }
  v73 = P;
  *(_QWORD *)P = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v234 + 168LL) + 8LL);
  v73[32] = (unsigned __int8)(*(_DWORD *)&FirstName.Length >> 1);
  v74 = v73 + 33;
  memmove(v73 + 33, FirstName.Buffer, FirstName.Length);
  IndexEntry = NtfsFindIndexEntry(
                 (_DWORD *)v4,
                 *(__int64 *)v234,
                 (__int64)v73,
                 v69,
                 (__int64)v249,
                 &Bcb,
                 &v229,
                 ListEntry);
  if ( v69 && v74 != FirstName.Buffer )
    memmove(v74, FirstName.Buffer, FirstName.Length);
  v213 = IndexEntry;
  if ( !IndexEntry )
    goto LABEL_253;
  *v68 |= 0x4000u;
LABEL_254:
  if ( *(_DWORD *)(v4 + 20) )
  {
    NtfsCheckpointCurrentTransaction(v4);
    if ( *(_QWORD *)(v4 + 32) )
      NtfsReleaseSharedResources(v4);
  }
  *v68 &= ~0x100000u;
  v76 = *(_QWORD *)v234;
  if ( !*(_QWORD *)(*(_QWORD *)v234 + 512LL) )
    goto LABEL_273;
  LODWORD(v202) = *(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4;
  LODWORD(v201) = v255;
  v77 = TxfCheckPathComponent(
          v4,
          v3,
          *(_QWORD *)v234,
          &FirstName,
          *v68 & 0x4000,
          RemainingName.Length == 0,
          v201,
          v202,
          *v68 & 0x400000,
          *v68 & 0x20,
          &v221,
          v209,
          &v207);
  v22 = v77;
  v203 = v77;
  if ( v207 )
    *v68 |= 0x200000u;
  if ( v77 )
  {
    if ( v77 != -1 )
      goto LABEL_408;
    if ( v209[0] )
      *v68 |= 0x400000u;
    *v68 |= 0x4000u;
    HIDWORD(v249[0]) = 0;
    NtfsRemoveFromFileRecordCache(v4);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v78 = 0LL;
    v229 = 0LL;
    NtfsReleaseFcbWithPaging(v4, *(_QWORD *)(v3 + 112));
    *(_QWORD *)(v3 + 112) = 0LL;
    v76 = 0LL;
    *(_QWORD *)v234 = 0LL;
    *v68 &= ~0x400u;
    v79 = *v68 | 0x100000;
    *v68 = v79;
    if ( !RemainingName.Length )
    {
      *v68 = v79 | 0x40;
      LODWORD(PostIrpRoutine) = 0;
      v80 = NtfsOpenFcbById((_DWORD *)v4, (__int64)v253, 0LL, v221, &v246, PostIrpRoutine, v3);
      v22 = v80;
      v203 = v80;
      if ( v80 != 259 && v80 != 871 )
      {
        v81 = *(_QWORD *)(v3 + 128);
        if ( v81 )
          *(_DWORD *)(v81 + 8) |= 8u;
      }
      goto LABEL_408;
    }
  }
  else
  {
LABEL_273:
    v78 = v229;
  }
  v82 = *v68;
  if ( (*v68 & 0x104000) == 0x4000 )
  {
    if ( (v82 & 0x20) == 0 )
      goto LABEL_309;
    Length = FirstName.Length;
    v84 = (const void *)(v78 + 82);
    Buffer = FirstName.Buffer;
    goto LABEL_308;
  }
  if ( (v82 & 0x4000) == 0 )
  {
    if ( RemainingName.Length || (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 4) != 0 )
    {
      v22 = -1073741766;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741766, 658709);
      v203 = -1073741766;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_408;
    }
    v86 = *(_QWORD *)(v3 + 112);
    if ( !*(_QWORD *)(v86 + 296)
      || (unsigned int)TxfUseCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 1, *(_QWORD *)(v3 + 184)) )
    {
      v87 = *(_DWORD *)(v86 + 160);
      v236 = v87;
      LODWORD(CompletionRoutine) = *(_DWORD *)(v86 + 164);
    }
    else
    {
      TxfGetTransFileInfo(v86, &v236, &CompletionRoutine);
      v87 = v236;
    }
    v247 = v87;
    if ( (v87 & 0x400) != 0
      && (unsigned int)TxfGetCurrentFileInfo(v4, *(_QWORD *)(v3 + 112), 0, 1, *(_QWORD *)(v3 + 184)) != -2147483624 )
    {
      v22 = -1073741183;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741183, 658732);
      v203 = -1073741183;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_408;
    }
    if ( v255 == 1 || v255 == 4 )
    {
      v22 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 658737);
      v203 = -1073741772;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_408;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 1) != 0 && v255 == 5 )
    {
      v22 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741773, 658745);
      v203 = -1073741773;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_408;
    }
    if ( (*(_DWORD *)(v222 + 4) & 0x2000000) != 0 )
    {
      v22 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 658750);
      v203 = -1073741662;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
      goto LABEL_408;
    }
    if ( (*v68 & 0x20) != 0 )
    {
      v88 = v218;
      memmove(FirstName.Buffer, (const void *)(*((_QWORD *)v218 + 1) + *v218 - FirstName.Length), FirstName.Length);
      Length = FirstName.Length;
      v84 = (const void *)(*((_QWORD *)v88 + 1) + *v88 - FirstName.Length);
      Buffer = (PWCH)((char *)P + 66);
LABEL_308:
      memmove(Buffer, v84, Length);
    }
  }
LABEL_309:
  if ( RemainingName.Length )
  {
    if ( (*v68 & 0x100000) != 0 )
    {
LABEL_339:
      v95 = ListEntry;
      if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
        *((_WORD *)&v95[20].Next + 5) &= ~1u;
      }
      v96 = ListEntry;
      if ( ListEntry[22].Next )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
        --*((_DWORD *)&v96[22].Next[1].Next + 3);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
        Next = v96[22].Next;
        if ( LOWORD(Next->Next) == 1794 )
          v98 = (struct _ERESOURCE *)&Next[6].Next[4];
        else
          v98 = (struct _ERESOURCE *)*((_QWORD *)&Next->Next + 1);
        ExReleaseResourceLite(v98);
        v96[22].Next = 0LL;
      }
      for ( i = 0; ; ++i )
      {
        v242 = i;
        if ( i >= *((unsigned __int16 *)&v95[20].Next + 4) )
          break;
        v100 = (unsigned __int64)i << 6;
        v101 = *(_SLIST_ENTRY **)((char *)&v95[6].Next->Next + v100);
        if ( v101 )
        {
          CcUnpinData(v101);
          *(_SLIST_ENTRY **)((char *)&v95[6].Next->Next + v100) = 0LL;
        }
      }
      v102 = v95[1].Next;
      if ( v102 )
      {
        CcUnpinData(v102);
        v95[1].Next = 0LL;
      }
      v103 = (void *)*((_QWORD *)&v95[2].Next + 1);
      if ( v103 )
      {
        CcUnpinData(v103);
        *((_QWORD *)&v95[2].Next + 1) = 0LL;
      }
      v104 = (void *)*((_QWORD *)&v95[4].Next + 1);
      if ( v104 )
      {
        CcUnpinData(v104);
        *((_QWORD *)&v95[4].Next + 1) = 0LL;
      }
      memset(v95, 0, 0x58uLL);
      v105 = *(_QWORD *)v234;
      *(_QWORD *)(v3 + 144) = *(_QWORD *)v234;
      v106 = NtfsOpenSubdirectory(v4, v105, &v221, (int)&FirstName, v214, v3, &v226);
      v5 = v106;
      v205 = v106;
      *(_DWORD *)(v3 + 160) |= 0x200u;
      if ( (v106
         && ((*(_DWORD *)(v106 + 4) & 1) != 0
          || (*(_BYTE *)(*(_QWORD *)(v106 + 208) + 65LL) & 3) != 0
          && (*(_DWORD *)(*(_QWORD *)(v106 + 40) + 4LL) & 0x20) != 0)
         || !*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL))
        && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v4, v3, *(_QWORD *)(v3 + 112)) )
      {
        v22 = -1073741738;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 658870);
        v203 = -1073741738;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        goto LABEL_408;
      }
      if ( !v5 )
      {
        *(_DWORD *)(v3 + 160) |= 0x2000u;
        goto LABEL_398;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL) & 0x20100) != 0 )
        goto LABEL_394;
      v107 = *(_DWORD *)(v3 + 160);
      if ( (v107 & 0x200000) != 0 )
        goto LABEL_394;
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v5 + 24) + 104LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 144LL));
      if ( (v107 & 0x20) == 0 )
      {
        v123 = v205;
        if ( (*(_DWORD *)(v205 + 4) & 4) == 0 )
        {
          if ( !NtfsInsertNameLink((PRTL_SPLAY_LINKS *)(*(_QWORD *)(v5 + 24) + 616LL), (unsigned __int16 *)(v205 + 104)) )
            KeBugCheckEx(0x24u, 0xB9001B0077uLL, 0LL, 0LL, 0LL);
          *(_DWORD *)(v123 + 4) |= 4u;
        }
        goto LABEL_393;
      }
      v108 = v205;
      if ( (*(_DWORD *)(v205 + 4) & 8) != 0 )
        goto LABEL_393;
      v109 = *(_QWORD *)(v5 + 24);
      v110 = (PRTL_SPLAY_LINKS)(v205 + 80);
      *(_QWORD *)(v205 + 80) = v205 + 80;
      *(_QWORD *)(v108 + 88) = 0LL;
      *(_QWORD *)(v108 + 96) = 0LL;
      v111 = *(_QWORD *)(v109 + 624);
      if ( !v111 )
        goto LABEL_387;
      for ( j = (unsigned __int16 *)(v111 - 16); ; j = (unsigned __int16 *)(v120 - 16) )
      {
        v233 = -1;
        v113 = *(unsigned __int16 **)(v108 + 72);
        v114 = **((_WORD **)j + 1);
        v115 = v114 <= *v113;
        if ( v114 != *v113 )
          goto LABEL_381;
        v116 = *(_WORD *)(v108 + 64);
        v117 = *j;
        if ( *j >= v116 )
          v117 = v116;
        v118 = RtlCompareMemory(*((const void **)j + 1), v113, v117);
        if ( v118 < v117 )
          break;
        v119 = *(_WORD *)(v108 + 64);
        if ( *j > v119 )
          goto LABEL_382;
        if ( *j == v119 )
        {
          v208 = 0;
          goto LABEL_393;
        }
LABEL_384:
        v120 = *((_QWORD *)j + 4);
        if ( !v120 )
        {
          v121 = (_RTL_SPLAY_LINKS *)(v108 + 80);
          v122 = (_RTL_SPLAY_LINKS *)(j + 8);
          *((_QWORD *)j + 4) = v108 + 80;
LABEL_386:
          v121->Parent = v122;
          v110 = RtlSplay(v121);
LABEL_387:
          *(_QWORD *)(v109 + 624) = v110;
          v208 = 1;
          *(_DWORD *)(v5 + 4) |= 8u;
LABEL_393:
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 144LL));
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v5 + 24) + 104LL);
          v3 = v254;
          v4 = v252;
          v5 = v205;
          v228 = v217;
          v255 = v216;
LABEL_394:
          *(_OWORD *)(v5 + 168) = *(_OWORD *)v249;
          *(_QWORD *)(v5 + 184) = v250;
          if ( (*(_BYTE *)(*(_QWORD *)(v5 + 208) + 65LL) & 3) == 2 )
            *(_DWORD *)(v3 + 160) |= 1u;
          *(_DWORD *)(v3 + 160) &= ~0x2000u;
LABEL_398:
          v7 = v222;
          goto LABEL_143;
        }
LABEL_388:
        ;
      }
      v115 = *(_WORD *)(2 * ((unsigned __int64)v118 >> 1) + *((_QWORD *)j + 1)) <= *(_WORD *)(2
                                                                                            * ((unsigned __int64)v118 >> 1)
                                                                                            + *(_QWORD *)(v108 + 72));
LABEL_381:
      if ( !v115 )
      {
LABEL_382:
        v233 = 1;
        v120 = *((_QWORD *)j + 3);
        if ( !v120 )
        {
          v121 = (_RTL_SPLAY_LINKS *)(v108 + 80);
          v122 = (_RTL_SPLAY_LINKS *)(j + 8);
          *((_QWORD *)j + 3) = v108 + 80;
          goto LABEL_386;
        }
        goto LABEL_388;
      }
      goto LABEL_384;
    }
    v91 = *(_DWORD *)(*(_QWORD *)(v76 + 168) + 8LL);
    if ( *(_DWORD *)(v4 + 256) != 1 )
    {
      if ( *(_DWORD *)(v4 + 256) != 2 )
      {
        if ( *(_DWORD *)(v4 + 256) != 3 )
        {
          if ( *(_DWORD *)(v4 + 256) != 4 )
            goto LABEL_336;
          v92 = v4 + 312;
          if ( *(_DWORD *)(*(_QWORD *)(v4 + 312) + 44LL) == v91 )
            goto LABEL_331;
        }
        v92 = v4 + 296;
        if ( *(_DWORD *)(*(_QWORD *)(v4 + 296) + 44LL) == v91 )
          goto LABEL_331;
      }
      v92 = v4 + 280;
      if ( *(_DWORD *)(*(_QWORD *)(v4 + 280) + 44LL) == v91 )
        goto LABEL_331;
    }
    v92 = v4 + 264;
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 264) + 44LL) == v91 )
    {
LABEL_331:
      if ( v92 )
      {
        v93 = *(void **)(v92 + 8);
        if ( v93 )
        {
          CcUnpinData(v93);
          *(_QWORD *)(v92 + 8) = 0LL;
        }
        v94 = (_OWORD *)(16LL * (unsigned int)--*(_DWORD *)(v4 + 256) + v4 + 264);
        if ( v94 != (_OWORD *)v92 )
          *(_OWORD *)v92 = *v94;
      }
    }
LABEL_336:
    v221 = *(_QWORD *)v229;
    v214 = *(_BYTE *)(v229 + 81);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v229 = 0LL;
    goto LABEL_339;
  }
  if ( (*v68 & 0x4000) != 0 )
  {
    v89 = ListEntry;
    NtfsCleanupIndexContext(v4, ListEntry);
    ++unk_1C0075B1C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C0075B10 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++unk_1C0075B20;
      unk_1C0075B38(v89);
    }
    ListEntry = 0LL;
    *(_QWORD *)(v3 + 144) = v76;
    v22 = NtfsOpenFile(v4, (unsigned __int64)v253, v76, v229, &Bcb, (__int64)&FirstName, &v246, v227, v249, v3, &v226);
    v203 = v22;
  }
  else
  {
    *(_QWORD *)(v3 + 144) = v76;
    if ( *(_QWORD *)(v3 + 152) )
    {
      v22 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 658948);
      v203 = -1073741772;
      v3 = v254;
      v4 = v252;
      LODWORD(v5) = v205;
    }
    else
    {
      v22 = NtfsCreateNewFile(
              v4,
              v253,
              v76,
              (__int64)P,
              v231,
              &FirstName,
              &v246,
              v227,
              (__int64 *)&ListEntry,
              v3,
              &v226);
      v203 = v22;
    }
    *v68 |= 2u;
  }
  v90 = v222;
  v124 = v22 == 0;
  if ( v22 >= 0 )
  {
    if ( *(_QWORD *)(v3 + 184) && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryTxf(v90);
    goto LABEL_408;
  }
LABEL_409:
  if ( v124 )
  {
    if ( v211 <= 0 || (v22 = 0, v211 == 264) )
      v22 = v211;
    v203 = v22;
  }
  if ( v22 == 259 || v22 == 871 )
  {
    v4 = 0LL;
    v252 = 0LL;
    v253 = 0LL;
    v3 = 0LL;
    v254 = 0LL;
  }
  else
  {
LABEL_416:
    *(_DWORD *)(v3 + 160) |= 0x100u;
    v125 = *(_QWORD *)(v4 + 104);
    v126 = *(_DWORD *)(v125 + 16);
    if ( v126 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v252, v126, 659056);
      NtfsRaiseStatusInternal(v252, *(_DWORD *)(*(_QWORD *)(v4 + 104) + 16LL), 0, 0, 659056LL);
    }
    if ( v22 < 0 && *(_DWORD *)(v125 + 20) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v252, v203, 659056);
      NtfsRaiseStatusInternal(v252, v203, 0, 0, 659056LL);
    }
    v127 = *(_QWORD *)(v4 + 64);
    if ( (*(_DWORD *)(v4 + 12) & 0x80000) == 0 )
    {
      if ( *(_QWORD *)(v4 + 216) )
        NtfsWriteUsnJournalChanges(v4);
      NtfsCommitCurrentTransaction(v4);
      while ( 1 )
      {
        v129 = (_QWORD *)(v4 + 128);
        if ( (_QWORD *)*v129 == v129 )
          break;
        v130 = (_QWORD *)(*v129 - 16LL);
        NtfsAcquireExclusiveScbEx(v4, v130[4]);
        v131 = *v130;
        v132 = (_QWORD *)v130[1];
        if ( *(_QWORD **)(*v130 + 8LL) != v130 || (_QWORD *)*v132 != v130 )
          __fastfail(3u);
        *v132 = v131;
        *(_QWORD *)(v131 + 8) = v132;
        v133 = v130[4];
        v134 = *(_DWORD *)(v133 + 596);
        if ( *(_DWORD *)(v133 + 592) > v134 )
          *(_DWORD *)(v133 + 592) = v134;
        *(_DWORD *)(v130[4] + 596LL) = -1;
        NtfsReleaseFcb(v4, *(_QWORD *)(v130[4] + 168LL));
        v135 = v130[2];
        v136 = (_QWORD *)v130[3];
        if ( *(_QWORD **)(v135 + 8) != v130 + 2 || (_QWORD *)*v136 != v130 + 2 )
          __fastfail(3u);
        *v136 = v135;
        *(_QWORD *)(v135 + 8) = v136;
        if ( *((_DWORD *)v130 + 10) == 32 )
          ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v130);
        else
          ExFreePoolWithTag(v130, 0);
      }
      *(_QWORD *)(v4 + 144) = 0LL;
      if ( !*(_DWORD *)(v127 + 4792) )
      {
        v137 = *(_DWORD *)(v4 + 4);
        if ( (v137 & 0x2000) != 0 )
        {
          *(_DWORD *)(v4 + 4) = v137 & 0xFFFFDFFF;
          NtfsReleaseFcb(v4, *(_QWORD *)(*(_QWORD *)(v127 + 40) + 168LL));
        }
      }
      *(_DWORD *)(v4 + 4) &= ~0x2000u;
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v128, 0LL);
      v139 = 0x7FFFFFFFFFFFFFFFLL;
      while ( RollbackStructByType )
      {
        v140 = RollbackStructByType[10];
        if ( v140 )
        {
          RollbackStructByType[3] = *(_QWORD *)(v140 + 24);
          v141 = *(_QWORD *)(v140 + 176);
          if ( v140 == *(_QWORD *)(v141 + 48) || v140 == *(_QWORD *)(v141 + 192) )
          {
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v140 + 600), 0LL);
            FsRtlTruncateLargeMcb((PLARGE_MCB)(v140 + 632), 0LL);
            v139 = 0x7FFFFFFFFFFFFFFFLL;
          }
          RollbackStructByType[4] = *(_QWORD *)(v140 + 32);
          RollbackStructByType[5] = *(_QWORD *)(v140 + 40);
          RollbackStructByType[6] = *(_QWORD *)(v140 + 448);
          RollbackStructByType[7] = *(_QWORD *)(v140 + 456);
          if ( (*(_DWORD *)(*(_QWORD *)(v140 + 168) + 4LL) & 4) != 0 )
          {
            RollbackStructByType[8] = v139;
            RollbackStructByType[9] = 0LL;
          }
          *((_DWORD *)RollbackStructByType + 22) = *(_DWORD *)(v140 + 184) & 0x208;
        }
        RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(v4 + 240), v139, (__int64)RollbackStructByType);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  v142 = ListEntry;
  if ( ListEntry )
  {
    if ( (*((_BYTE *)&ListEntry[20].Next + 10) & 1) != 0 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      *((_WORD *)&v142[20].Next + 5) &= ~1u;
    }
    v143 = ListEntry;
    if ( ListEntry[22].Next )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      --*((_DWORD *)&v143[22].Next[1].Next + 3);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v4 + 64) + 616LL));
      v144 = v143[22].Next;
      if ( LOWORD(v144->Next) == 1794 )
        v145 = (struct _ERESOURCE *)&v144[6].Next[4];
      else
        v145 = (struct _ERESOURCE *)*((_QWORD *)&v144->Next + 1);
      ExReleaseResourceLite(v145);
      v143[22].Next = 0LL;
    }
    v146 = 0;
    for ( k = ListEntry; v146 < *((unsigned __int16 *)&k[20].Next + 4); ++v146 )
    {
      v148 = (unsigned __int64)v146 << 6;
      v149 = *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v148);
      if ( v149 )
      {
        CcUnpinData(v149);
        *(_SLIST_ENTRY **)((char *)&k[6].Next->Next + v148) = 0LL;
      }
    }
    v150 = ListEntry[6].Next;
    if ( v150 != &ListEntry[7] )
      ExFreePoolWithTag(v150, 0);
    v151 = ListEntry;
    v152 = ListEntry[1].Next;
    if ( v152 )
    {
      CcUnpinData(v152);
      v151[1].Next = 0LL;
    }
    v153 = ListEntry;
    v154 = (void *)*((_QWORD *)&ListEntry[2].Next + 1);
    if ( v154 )
    {
      CcUnpinData(v154);
      *((_QWORD *)&v153[2].Next + 1) = 0LL;
    }
    v155 = ListEntry;
    v156 = (void *)*((_QWORD *)&ListEntry[4].Next + 1);
    if ( v156 )
    {
      CcUnpinData(v156);
      *((_QWORD *)&v155[4].Next + 1) = 0LL;
    }
    ++unk_1C0075B1C;
    if ( ExQueryDepthSList(&NtfsIndexContextLookasideList) < unk_1C0075B10 )
    {
      ExpInterlockedPushEntrySList(&NtfsIndexContextLookasideList, ListEntry);
    }
    else
    {
      ++unk_1C0075B20;
      unk_1C0075B38(ListEntry);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v22 == 259 )
    return (unsigned int)v22;
  if ( v22 != 871 )
  {
    v157 = (_DWORD *)(v3 + 160);
    if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
    {
      v158 = *(_QWORD *)(v3 + 144);
      if ( !v158 || (v159 = *(_QWORD *)(v158 + 168), v159 == *(_QWORD *)(v3 + 112)) )
      {
        v160 = *(_QWORD *)(v3 + 112);
        if ( v160 )
        {
          NtfsReleaseFcbWithPaging(v4, v160);
          *(_QWORD *)(v3 + 112) = 0LL;
        }
      }
      else
      {
        NtfsReleaseFcbWithPaging(v4, v159);
      }
    }
    if ( v22 < 0 || v22 == 260 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 176) + 16LL) & 0x10000) != 0 && v22 != -1073739511 )
      {
        v175 = *(_QWORD *)(v3 + 120);
        if ( v175 )
        {
          if ( (v176 = *(_DWORD *)(v175 + 240), v176 == 128) && *(_WORD *)v175 == 1797
            || v176 == 160
            && *(_WORD *)(v175 + 248) == 8
            && **(_QWORD **)(v175 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v175 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v175 + 88), *(PIRP *)(v4 + 72), 4u, 0LL, 0LL, 0LL);
          }
        }
      }
      if ( (*v157 & 0x100) != 0 && *(_QWORD *)(v3 + 120) && *(_QWORD *)(v3 + 128) )
        NtfsBackoutFailedOpensPriv(v4, *(_QWORD *)(*(_QWORD *)(v3 + 176) + 48LL), *(_QWORD *)(v3 + 112));
      v177 = *(_QWORD *)(v3 + 112);
      if ( v177 )
      {
        v178 = *(_DWORD *)(v177 + 8);
        if ( v178 == 6 || !v178 )
        {
          NtfsReleaseFcb(v4, v177);
        }
        else
        {
          if ( *(_QWORD *)(v3 + 120) )
            v177 = *(_QWORD *)(v3 + 120);
          NtfsTeardownStructures(v4, v177, v226, *(_DWORD *)(v4 + 20) != 0, &v212);
        }
      }
      if ( v22 == -1073741432 || v22 == -1073741608 || v22 == 260 )
      {
        v173 = v218;
        v179 = (const void *)*((_QWORD *)v218 + 1);
        v180 = *(void **)(v220 + 8);
        if ( v179 != v180 && v179 && *v218 )
          memmove(v180, v179, v218[1]);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 176) + 8LL) + 16LL) = *(_DWORD *)(v3 + 64);
      }
      else
      {
        v173 = v218;
      }
      v181 = (void *)*((_QWORD *)v231 + 1);
      if ( v181 && *(void **)(v220 + 8) != v181 )
      {
        ExFreePoolWithTag(v181, 0);
        *((_QWORD *)v231 + 1) = 0LL;
      }
      *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v220;
      *(_DWORD *)(v4 + 4) &= ~1u;
    }
    else
    {
      v161 = *(_QWORD *)(v220 + 8);
      if ( v161 && v161 != *((_QWORD *)v231 + 1) && v161 != *(_QWORD *)(*(_QWORD *)(v3 + 48) + 96LL) )
        ExFreePoolWithTag((PVOID)v161, 0);
      v162 = (__int64 *)(v3 + 120);
      v163 = *(_QWORD *)(v3 + 120);
      if ( *(_WORD *)(v163 + 248) && *(_DWORD *)(v163 + 240) == 128 && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryNamedStreams(v222, *(_QWORD *)(*v162 + 32));
      v164 = *(_QWORD **)(v3 + 152);
      if ( v164 )
      {
        NtfsFillNetworkOpenInfo(v4, v3, 0LL, v164, *v162, 0LL);
        v174 = (_QWORD *)*v162;
        if ( !*(_DWORD *)(*v162 + 192) && !*(_DWORD *)(v174[21] + 244LL) && !NtfsAddScbToFspClose(v4, v174, 1, 1) )
          NtfsTeardownStructures(v4, *(_QWORD *)(v3 + 112), v226, *(_DWORD *)(v4 + 20) != 0, 0LL);
        *((_QWORD *)v253 + 7) = 56LL;
        v22 = v203;
        if ( (_BYTE)NtfsStatusDebugFlags && v203 )
          NtfsStatusTraceAndDebugInternal(0LL, v203, 659487);
        *((_DWORD *)v253 + 12) = v203;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
        v173 = v218;
      }
      else
      {
        v165 = v3 + 128;
        v5 = *(_QWORD *)(*(_QWORD *)(v3 + 128) + 72LL);
        v205 = v5;
        v256 = v3 + 176;
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 176) + 2LL) & 2) != 0 )
        {
          LOBYTE(v15) = 1;
          NtfsDeleteInternalAttributeStream(v161, *v162, v15);
        }
        v225 = (_DWORD *)(v4 + 4);
        if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
        {
          v161 = *(unsigned int *)(*(_QWORD *)v165 + 4LL);
          if ( (v161 & 2) != 0 )
          {
            if ( v5 )
            {
              v161 = 0xFFFFLL;
              --*(_WORD *)(*(_QWORD *)(v3 + 112) + 172LL);
              *(_DWORD *)(v5 + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(v5 + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(*(_QWORD *)(v5 + 40) + 4LL) |= 0x20u;
            }
          }
          else
          {
            _InterlockedOr((volatile signed __int32 *)(*v162 + 184), 2u);
            v3 = v254;
            v4 = v252;
            v22 = v203;
            LODWORD(v5) = v205;
          }
        }
        if ( (*v157 & 0x20) != 0 )
          *(_DWORD *)(*(_QWORD *)v165 + 4LL) |= 1u;
        if ( (*v157 & 0x10) != 0 )
          *(_DWORD *)(*(_QWORD *)v165 + 4LL) |= 0x80u;
        NtfsSetCcbAccessFlags(v161, (__int64)v253, v3);
        v166 = v222;
        if ( (*(_DWORD *)(*(_QWORD *)v256 + 16LL) & 0x1000) != 0 && (*(_BYTE *)(*(_QWORD *)v165 + 4LL) & 0xA) != 0xA )
        {
          v167 = *(_QWORD *)(v3 + 112);
          if ( v167 != *(_QWORD *)(*(_QWORD *)(v222 + 136) + 168LL)
            && v167 != *(_QWORD *)(*(_QWORD *)(v222 + 152) + 168LL)
            && v167 != *(_QWORD *)(*(_QWORD *)(v222 + 160) + 168LL) )
          {
            *v157 |= 4u;
            if ( (*v225 & 1) == 0 )
              *(_DWORD *)(*(_QWORD *)v165 + 4LL) |= 0x40000u;
          }
        }
        if ( (*(_DWORD *)(*(_QWORD *)v165 + 4LL) & 8) == 0 )
        {
          v168 = *v162;
          v169 = (_WORD *)(*v162 + 248);
          if ( *v169 )
          {
            if ( *(_DWORD *)(v168 + 240) == 128 )
            {
              v170 = *(_DWORD *)(v168 + 496);
              if ( (v170 & 0x1A00) != 0 )
              {
                if ( (v170 & 0x200) != 0 )
                {
                  v171 = 6;
                }
                else
                {
                  v172 = 0;
                  if ( (v170 & 0x800) != 0 )
                    v172 = 1024;
                  v204 = v172;
                  if ( (v170 & 0x1000) != 0 )
                    v204 = v172 | 0x800;
                  v171 = 8;
                }
                NtfsReportDirNotify(
                  v4,
                  *(_QWORD *)(*(_QWORD *)v165 + 72LL),
                  v166,
                  *(_QWORD *)v165 + 16,
                  *(unsigned __int16 *)(*(_QWORD *)v165 + 32LL),
                  (__int64)v169,
                  v204,
                  v171,
                  0LL);
              }
            }
          }
        }
        *(_DWORD *)(*v162 + 496) &= 0xFFFFE1FF;
        v173 = v218;
      }
    }
    v182 = (void *)*((_QWORD *)v173 + 1);
    if ( v182 != *(void **)(v220 + 8) && v182 )
    {
      ExFreePoolWithTag(v182, 0);
      *((_QWORD *)v173 + 1) = 0LL;
    }
    if ( (*v157 & 0x800) != 0 && (*(_DWORD *)(v4 + 12) & 0x20) == 0 )
      ExReleaseResourceLite((PERESOURCE)(v222 + 2176));
  }
  if ( v22 == 259 || v22 == 871 )
    return (unsigned int)v22;
  if ( v22 < 0 )
  {
    v183 = *(struct _KTRANSACTION **)(v3 + 184);
    if ( v183 )
    {
      if ( !TmIsTransactionActive(v183) )
      {
        v22 = -1072103421;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 659670);
        v203 = -1072103421;
        v3 = v254;
        v4 = v252;
        LODWORD(v5) = v205;
      }
    }
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    goto LABEL_596;
  if ( v22 >= 0 )
  {
    v22 = NtfsCompleteLargeAllocation(
            v4,
            (_DWORD)v253,
            v5,
            *(_QWORD *)(v3 + 120),
            *(_QWORD *)(v3 + 128),
            *(_DWORD *)(v3 + 160));
    v203 = v22;
    if ( !v22 )
    {
      if ( v211 > 0 && v211 != 264 )
      {
        v22 = 0;
        v203 = 0;
        goto LABEL_597;
      }
      v22 = v211;
      v203 = v211;
    }
LABEL_596:
    if ( v22 >= 0 )
    {
LABEL_597:
      v184 = *(_FILE_OBJECT **)(*(_QWORD *)(v3 + 176) + 48LL);
      if ( !*((_QWORD *)v184 + 5) )
        goto LABEL_618;
      v185 = 0;
      v186 = *((_QWORD *)v184 + 3);
      TransactionObject = 0LL;
      TransactionParameterBlock = IoGetTransactionParameterBlock(v184);
      if ( TransactionParameterBlock )
        TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( TransactionObject )
      {
        if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v186)
          || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v186 + 512) + 64LL) + 144LL) >= 2u )
        {
          goto LABEL_618;
        }
LABEL_612:
        if ( **((_QWORD **)v184 + 5) )
          v185 = FsRtlChangeBackingFileObject(0LL, v184, ChangeDataControlArea, 0);
        if ( v185 >= 0 )
        {
          v194 = *(_QWORD *)(v186 + 272);
          if ( TransactionObject )
            *(_DWORD *)(v194 + 68) |= 2u;
          else
            *(_DWORD *)(v194 + 68) &= ~2u;
        }
      }
      else
      {
        v189 = 0LL;
        v190 = *(_QWORD *)(v186 + 512);
        if ( v190 )
        {
          v191 = *(_QWORD *)(v190 + 64);
          if ( *(_QWORD *)(v191 + 24) )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v191 + 136), 1u);
            v192 = *(_QWORD *)(*(_QWORD *)(v186 + 512) + 64LL);
            v193 = *(_QWORD *)(v192 + 24);
            if ( v193 )
              v189 = *(_QWORD *)(v193 + 232);
            ExReleaseResourceLite(*(PERESOURCE *)(v192 + 136));
          }
        }
        if ( !v189 && (*(_DWORD *)(*(_QWORD *)(v186 + 272) + 68LL) & 2) != 0 )
        {
          v185 = 0;
          goto LABEL_612;
        }
      }
    }
  }
LABEL_618:
  if ( (*(_DWORD *)(v4 + 8) & 2) != 0 || *(_QWORD *)(v3 + 152) )
  {
    v22 = v203;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v199 = v203 < 0;
      if ( !v203 )
      {
LABEL_630:
        v196 = !v199;
        v198 = 1;
        v197 = 0LL;
        goto LABEL_631;
      }
      NtfsStatusTraceAndDebugInternal(v252, v203, 675511);
    }
    v199 = v203 < 0;
    goto LABEL_630;
  }
  v195 = *(_DWORD *)(v4 + 12);
  if ( (v195 & 1) != 0 )
  {
    *(_DWORD *)(v4 + 12) = v195 | 2;
    return (unsigned int)v22;
  }
  v22 = v203;
  if ( (_BYTE)NtfsStatusDebugFlags && v203 )
    NtfsStatusTraceAndDebugInternal(v252, v203, 675534);
  v196 = v203 >= 0;
  v197 = (__int64)v253;
  v198 = v253 != 0LL;
LABEL_631:
  NtfsExtendedCompleteRequestInternal(v252, v197, v22, v198, v196);
  return (unsigned int)v22;
}
