/*
 * XREFs of TxfStartRm @ 0x1401E20EC
 * Callers:
 *     TxfFsctlStartRm @ 0x140101AA4 (TxfFsctlStartRm.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x140034968 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     TxfCreateTmInstance @ 0x140036904 (TxfCreateTmInstance.c)
 *     TxfMarkRmForShutdown @ 0x14003BF30 (TxfMarkRmForShutdown.c)
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline @ 0x14003EDE0 (Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     TxfUpdateHighestFlushedLsn @ 0x14004135C (TxfUpdateHighestFlushedLsn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x14004186C (TxfQueueDelayedRmWorkItem.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0sdpj_EtwWriteTransfer @ 0x140052708 (McTemplateU0sdpj_EtwWriteTransfer.c)
 *     McTemplateU0spjdd_EtwWriteTransfer @ 0x14005291C (McTemplateU0spjdd_EtwWriteTransfer.c)
 *     McTemplateU0spjds_EtwWriteTransfer @ 0x1400529D0 (McTemplateU0spjds_EtwWriteTransfer.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x140052AAC (McTemplateU0spjj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1400FDCBC (TxfCreateKtmResourceManagerObject.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1401E4BE4 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScanForHighestTxfFileId @ 0x14026A66C (TxfScanForHighestTxfFileId.c)
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, CLFS_LSN a2, _DWORD *a3, char *a4)
{
  __int64 ullOffset; // rbx
  __int64 v7; // rsi
  __int64 v8; // r13
  ULONGLONG v9; // rax
  unsigned int v10; // edi
  char *v11; // r15
  struct _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  UNICODE_STRING *v14; // r15
  USHORT v15; // ax
  PUNICODE_STRING v16; // r15
  WCHAR *v17; // rax
  __int64 v18; // rdx
  int MarshallingArea; // ebx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // r8d
  int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  signed __int64 v32; // rax
  signed __int64 v33; // rcx
  signed __int64 v34; // rax
  __int64 v35; // r8
  signed __int64 v36; // rdx
  signed __int64 v37; // rcx
  signed __int64 v38; // rax
  signed __int64 v39; // r8
  signed __int64 v40; // rax
  unsigned int *v41; // rdi
  USHORT v42; // cx
  UNICODE_STRING *v43; // rbx
  int v44; // eax
  ULONG v45; // ebx
  __int64 v46; // rax
  bool v47; // zf
  void *pvContext; // rdx
  ULONG cbContext; // eax
  ULONG v50; // r9d
  NTSTATUS LogFile; // eax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ecx
  ULONG v57; // r9d
  __int64 v58; // rdx
  unsigned int v59; // eax
  __int64 v60; // rbx
  __int64 v61; // rcx
  unsigned int v62; // r8d
  __int16 v63; // ax
  __int16 v64; // cx
  __int64 v65; // rax
  ULONG v66; // ebx
  __int64 v67; // rax
  bool v68; // zf
  void *v69; // rdx
  ULONG v70; // eax
  ULONG v71; // r8d
  unsigned int v72; // r8d
  unsigned __int64 v73; // rax
  __int64 v74; // r13
  unsigned __int64 v75; // rax
  __int64 v76; // r12
  int v77; // edi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PCLFS_MGMT_CLIENT_REGISTRATION v79; // rbx
  int updated; // eax
  PCUNICODE_STRING v81; // rbx
  PCLFS_MGMT_POLICY v82; // rcx
  USHORT v83; // ax
  PCUNICODE_STRING v84; // rbx
  HANDLE *v85; // rdi
  unsigned __int32 v86; // eax
  unsigned __int64 v87; // rax
  __int64 v88; // r13
  unsigned __int64 v89; // rax
  __int64 v90; // r12
  int v91; // edi
  void *v92; // rcx
  UUID *v93; // rdi
  unsigned __int32 v94; // ebx
  __int64 v95; // rcx
  __int64 v96; // r13
  __int64 v97; // r12
  int v98; // edi
  __int64 v99; // rdi
  unsigned int v100; // eax
  volatile signed __int64 *v101; // rbx
  signed __int64 v102; // rdx
  int KtmResourceManagerObject; // eax
  unsigned int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rcx
  CLFS_INFORMATION *v107; // rbx
  __int64 v108; // rcx
  unsigned int v109; // r8d
  unsigned __int64 v110; // rax
  __int64 v111; // r13
  unsigned __int64 v112; // rax
  __int64 v113; // r12
  PCLFS_INFORMATION v114; // r13
  const CLFS_LSN *p_BaseLsn; // rbx
  __int64 v116; // rcx
  unsigned int v117; // r8d
  __int64 v118; // rcx
  BOOLEAN v119; // al
  struct _FAST_MUTEX *v120; // rcx
  volatile signed __int64 *v121; // rbx
  signed __int64 v122; // rcx
  signed __int64 v123; // rdx
  __int64 v124; // rcx
  char *v125; // r15
  PUNICODE_STRING v126; // rdi
  PWCH Buffer; // rcx
  PSECURITY_DESCRIPTOR psdLogFile; // [rsp+20h] [rbp-258h]
  PSECURITY_DESCRIPTOR psdLogFilea; // [rsp+20h] [rbp-258h]
  ULONG fCreateDisposition[2]; // [rsp+28h] [rbp-250h]
  ULONG fCreateOptions[2]; // [rsp+30h] [rbp-248h]
  ULONG fLogOptionFlag[2]; // [rsp+40h] [rbp-238h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-1E8h]
  PCLFS_INFORMATION pinfoBuffer; // [rsp+98h] [rbp-1E0h]
  __int64 v135; // [rsp+A0h] [rbp-1D8h]
  char v136; // [rsp+A8h] [rbp-1D0h] BYREF
  char v137; // [rsp+A9h] [rbp-1CFh]
  char v138; // [rsp+AAh] [rbp-1CEh]
  char v139; // [rsp+ABh] [rbp-1CDh] BYREF
  ULONG pcbInfoBuffer; // [rsp+ACh] [rbp-1CCh] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp-1C8h] BYREF
  ULONG v142; // [rsp+B8h] [rbp-1C0h]
  ULONG v143; // [rsp+BCh] [rbp-1BCh] BYREF
  ULONG NestingLevel; // [rsp+C0h] [rbp-1B8h] BYREF
  PCUNICODE_STRING Source; // [rsp+C8h] [rbp-1B0h]
  PUNICODE_STRING puszLogFileName; // [rsp+D0h] [rbp-1A8h]
  CLFS_LSN plsnUndoNext; // [rsp+D8h] [rbp-1A0h] BYREF
  PCLFS_MGMT_POLICY Policy; // [rsp+E0h] [rbp-198h]
  char *v149; // [rsp+E8h] [rbp-190h]
  ULONG pcbRestartBuffer; // [rsp+F0h] [rbp-188h] BYREF
  signed __int32 v151; // [rsp+F4h] [rbp-184h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+F8h] [rbp-180h]
  UUID *Uuid; // [rsp+100h] [rbp-178h]
  void *Source1; // [rsp+108h] [rbp-170h]
  PVOID ppvRestartBuffer; // [rsp+110h] [rbp-168h] BYREF
  int v156; // [rsp+118h] [rbp-160h]
  _DWORD *v157; // [rsp+120h] [rbp-158h]
  __int128 v158; // [rsp+130h] [rbp-148h]
  __int128 v159; // [rsp+140h] [rbp-138h]
  __int64 v160; // [rsp+150h] [rbp-128h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+158h] [rbp-120h] BYREF
  LARGE_INTEGER Interval; // [rsp+160h] [rbp-118h] BYREF
  CLFS_LSN plsn; // [rsp+168h] [rbp-110h] BYREF
  __int64 v164; // [rsp+170h] [rbp-108h]
  ULONGLONG NewSizeInContainers[3]; // [rsp+178h] [rbp-100h] BYREF
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+190h] [rbp-E8h] BYREF
  __int128 v167; // [rsp+1A0h] [rbp-D8h]
  __int128 v168; // [rsp+1B0h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+1C0h] [rbp-B8h] BYREF
  _OWORD v170[6]; // [rsp+1D0h] [rbp-A8h] BYREF

  plsn1.ullOffset = (ULONGLONG)a3;
  ullOffset = a2.ullOffset;
  plsnUndoNext = a2;
  v157 = a1;
  NewSizeInContainers[1] = a2.ullOffset;
  v7 = *(_QWORD *)(a2.ullOffset + 320);
  v164 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v135 = v8;
  NewSizeInContainers[2] = v8;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.ullOffset = 0LL;
  v138 = 0;
  v139 = 0;
  v137 = 0;
  pinfoBuffer = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
    v9 = (unsigned int)a3[4];
  else
    v9 = 2LL;
  NewSizeInContainers[0] = v9;
  ResultingSizeInContainers = 0LL;
  Source1 = 0LL;
  Uuid = 0LL;
  Policy = 0LL;
  Source = 0LL;
  puszLogFileName = 0LL;
  TransactionManagerInformation = 0LL;
  pcbInfoBuffer = 0;
  v10 = 0;
  v11 = &v139;
  if ( a4 )
    v11 = a4;
  v149 = v11;
  if ( *v11 )
  {
    NtfsReleaseVcb((__int64)a1, v8);
    *v11 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286AE4u);
    return 3221225634LL;
  }
  PoolWithTag = (struct _CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag(
                                                           (POOL_TYPE)(PoolType | 0x10),
                                                           0x38uLL,
                                                           0x75667854u);
  RegistrationData = PoolWithTag;
  *(_OWORD *)&PoolWithTag->Version = 0LL;
  *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
  *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
  PoolWithTag->LogUnpinnedCallbackData = 0LL;
  Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
  Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x30667854u);
  v14 = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
  Source = v14;
  memset(v14, 0, 0x50uLL);
  puszLogFileName = v14 + 1;
  RtlInitUnicodeString(v14 + 3, L"%BLF%\\$TxfLogContainer");
  RtlInitUnicodeString(v14 + 4, L"\\??\\log:");
  v15 = v14[4].Length + 530;
  v16 = puszLogFileName;
  puszLogFileName->MaximumLength = v15;
  v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x30667854u);
  v16->Buffer = v17;
  memset(v17, 0, v16->MaximumLength);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
  {
    MarshallingArea = TxfShutdownRm((_DWORD)a1, 1, 0LL);
    if ( MarshallingArea < 0 )
    {
LABEL_496:
      v99 = v135;
LABEL_497:
      v114 = pinfoBuffer;
      goto LABEL_498;
    }
    ullOffset = plsnUndoNext.ullOffset;
  }
  NtfsAcquireSharedVcb((__int64)a1, v8, 1);
  *v149 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x286B2Du);
    MarshallingArea = -1073741202;
    goto LABEL_496;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v21 = *(unsigned int *)(v8 + 6436);
  if ( (v21 & 1) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v22 = *(_QWORD *)(v8 + 248);
      v23 = *(unsigned __int16 *)(v22 + 6);
      if ( v23 > 0x40 || (v23 & 1) != 0 )
      {
        LOWORD(v23) = 0;
        v156 = 0;
      }
      else
      {
        v156 = *(unsigned __int16 *)(v22 + 6);
      }
      *(_QWORD *)&v158 = (unsigned __int16)v23;
      *((_QWORD *)&v158 + 1) = v22 + 32;
      v167 = v158;
      LODWORD(psdLogFile) = *(unsigned __int16 *)(v8 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v21,
        &txfcallbacks_c27444,
        KeGetCurrentThread(),
        v8,
        psdLogFile,
        *(_QWORD *)(v8 + 7880),
        (unsigned __int16)v23 >> 1,
        v22 + 32,
        v21);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
    MarshallingArea = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2648896;
    goto LABEL_31;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v151 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0);
  if ( v151 )
  {
    MarshallingArea = 1075380277;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2648916;
    goto LABEL_31;
  }
  v25 = *(_DWORD *)(v7 + 128);
  if ( (*a3 & 0x200) != 0 )
    v26 = v25 | 0x2000;
  else
    v26 = v25 & 0xFFFFDFFF;
  *(_DWORD *)(v7 + 128) = v26;
  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  ++*(_DWORD *)(v8 + 6432);
  KeResetEvent((PRKEVENT)(v8 + 6440));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v138 = 1;
  NtfsAcquireSharedFcb((__int64)a1, ullOffset, 0LL, 0);
  v137 = 1;
  memset(v170, 0, 56);
  if ( TxfReadTxfDataAttribute((__int64)a1, ullOffset, (__int64)v170) )
    v10 = v170[3] & 0xFFF00000;
  NtfsReleaseFcbEx((__int64)a1, ullOffset, 0);
  v137 = 0;
  NtfsReleaseVcb((__int64)a1, v8);
  *v149 = 0;
  if ( (v10 & 0x200000) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v27, &txfcallbacks_c27547, "TxfStartRm", v7, v7 + 672);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x286BA3u);
    NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, 0LL, 2648995LL);
  }
  if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
  {
    v28 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 6368) - *(_QWORD *)(v8 + 328);
    if ( v28 <= 0 )
      v28 = 0LL;
    if ( v28 <= (*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488) )
    {
      NtfsAllocateDiskFullContext((__int64)a1, 0x400000LL, 0x27F00286BC0LL);
      MarshallingArea = -1073741697;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_496;
      v24 = 2649025;
      goto LABEL_31;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    v29 = *(_QWORD *)(v8 + 6368) + ((*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488));
    *(_QWORD *)(v8 + 6368) = v29;
    if ( v29 > *(_QWORD *)(v8 + 8336) )
      *(_QWORD *)(v8 + 8336) = v29;
    v30 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328) - v29;
    if ( v30 <= 0 )
      v30 = 0LL;
    do
    {
      v31 = *(_QWORD *)(v8 + 8344);
      v32 = v31;
      if ( v30 < v31 )
        v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v30, v31);
    }
    while ( v32 != v31 );
    do
    {
      v33 = *(_QWORD *)(v8 + 8352);
      v34 = v33;
      if ( v30 > v33 )
        v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v30, v33);
    }
    while ( v34 != v33 );
    v35 = *(_QWORD *)(v8 + 6368);
    *(_QWORD *)(v8 + 6368) = v35;
    if ( v35 < *(_QWORD *)(v8 + 8328) )
      *(_QWORD *)(v8 + 8328) = v35;
    v36 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328) - v35;
    if ( v36 <= 0 )
      v36 = 0LL;
    do
    {
      v37 = *(_QWORD *)(v8 + 8344);
      v38 = v37;
      if ( v36 < v37 )
        v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v36, v37);
    }
    while ( v38 != v37 );
    do
    {
      v39 = *(_QWORD *)(v8 + 8352);
      v40 = v39;
      if ( v36 > v39 )
        v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v36, v39);
    }
    while ( v40 != v39 );
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    *(_DWORD *)(v7 + 128) |= 0x400u;
  }
  v41 = (unsigned int *)plsn1.ullOffset;
  v42 = *(_WORD *)(plsn1.ullOffset + 40);
  v43 = (UNICODE_STRING *)Source;
  Source->MaximumLength = v42;
  v43->Length = v42;
  v43->Buffer = (PWCH)(v41 + 11);
  if ( v42 > 0x1FEu )
  {
    MarshallingArea = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649043;
    goto LABEL_31;
  }
  RtlCopyUnicodeString(v43 + 1, v43 + 4);
  RtlAppendUnicodeStringToString(v43 + 1, v43);
  v44 = *(_DWORD *)(v7 + 128);
  if ( (v44 & 0x8000000) != 0 )
  {
    *(_DWORD *)(v7 + 128) = v44 & 0xF7FFFFFF;
    MarshallingArea = -1072037879;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649075;
    goto LABEL_31;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v45 = 24;
  if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    v45 = 8;
  v142 = v45;
  if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
    && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    v45 |= 0x1000000u;
    v142 = v45;
  }
  v46 = *(_QWORD *)(v7 + 16);
  v47 = v7 == *(_QWORD *)(v46 + 6248);
  if ( v7 == *(_QWORD *)(v46 + 6248) )
    pvContext = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
  else
    pvContext = 0LL;
  cbContext = 336;
  if ( !v47 )
    cbContext = 0;
  v50 = 3;
  if ( v47 )
    v50 = 1;
  LogFile = ClfsCreateLogFile(
              (PPLOG_FILE_OBJECT)(v7 + 496),
              puszLogFileName,
              0xC0000000,
              v50,
              0LL,
              1u,
              0,
              0,
              v45,
              pvContext,
              cbContext);
  MarshallingArea = LogFile;
  a1[1] &= ~0x200u;
  if ( LogFile == -1073741772 )
  {
    v136 = 1;
  }
  else
  {
    v52 = (unsigned int)(LogFile + 1072037879);
    if ( (unsigned int)v52 <= 0x26 && (v53 = 0x4400600001LL, _bittest64(&v53, v52))
      || MarshallingArea == -1073741077
      || MarshallingArea == -1073741202
      || MarshallingArea == -1073741435
      || MarshallingArea == -1073741496
      || MarshallingArea == -1073741632
      || (v54 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v54 <= 0x24)
      && (v55 = 0x1448000001LL, _bittest64(&v55, v54))
      || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
      && (v56 = 2098243, _bittest(&v56, MarshallingArea + 1073741811))
      || MarshallingArea == -2147483626 )
    {
      if ( NtfsStatusDebugFlags
        && MarshallingArea != 294
        && MarshallingArea
        && (unsigned int)(MarshallingArea - 298) > 1
        && (unsigned int)MarshallingArea < 0xFFFFFFED
        && MarshallingArea != -1073741608
        && MarshallingArea != -1073741802
        && MarshallingArea != -1073741807
        && (unsigned int)(MarshallingArea + 2147483643) > 1
        && MarshallingArea != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286C38u);
      }
      goto LABEL_496;
    }
    if ( MarshallingArea < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)MarshallingArea < 0xFFFFFFED
        && MarshallingArea != -1073741802
        && MarshallingArea != -1073741807
        && (unsigned int)(MarshallingArea + 2147483643) > 1
        && MarshallingArea != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286C41u);
      }
      goto LABEL_496;
    }
    v136 = 0;
  }
  NtfsAcquireExclusiveVcb((__int64)a1, v8, 1);
  *v149 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x286C58u);
    MarshallingArea = -1073741202;
    goto LABEL_496;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v57 = *(_DWORD *)(v8 + 6436);
  if ( (v57 & 1) != 0 )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v58 = *(_QWORD *)(v8 + 248);
      v59 = *(unsigned __int16 *)(v58 + 6);
      if ( v59 > 0x40 || (v59 & 1) != 0 )
        v59 = 0;
      v151 = v59;
      *(_QWORD *)&v159 = (unsigned __int16)v59;
      *((_QWORD *)&v159 + 1) = v58 + 32;
      v168 = v159;
      fLogOptionFlag[0] = v57;
      fCreateOptions[0] = (unsigned __int16)v59 >> 1;
      LODWORD(psdLogFilea) = *(unsigned __int16 *)(v8 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)psdLogFilea,
        &txfcallbacks_c27749,
        KeGetCurrentThread(),
        v8,
        psdLogFilea,
        *(_QWORD *)(v8 + 7880),
        *(_QWORD *)fCreateOptions,
        v58 + 32,
        *(_QWORD *)fLogOptionFlag);
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
    MarshallingArea = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649201;
    goto LABEL_31;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v60 = plsnUndoNext.ullOffset;
  TxfInitializeRootDirScb((__int64)a1, v7, (__int64 *)plsnUndoNext.ullOffset);
  TxfInitializeTxfDir(a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL), 1, v136);
  TxfInitializeTopsStream((int)a1);
  if ( (*(_DWORD *)(v60 + 4) & 0x40000) == 0 && v136 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, v60, 0LL, 0);
    TxfAddTxfDataAttribute((__int64)a1, v7, v60, 0LL, 1, 0, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  a1[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)a1, 0);
  NtfsReleaseVcb((__int64)a1, v8);
  *v149 = 0;
  if ( (*(_DWORD *)(v60 + 4) & 0x40000) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v61, &txfcallbacks_c27818, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v62 = 2649267;
    goto LABEL_139;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  MarshallingArea = TxfMergeTopsDefaultSettingsWithSpecifiedSettings(a1, *(_QWORD *)(v60 + 320), v41);
  if ( MarshallingArea )
    goto LABEL_496;
  v63 = *((_WORD *)v41 + 19) & 2;
  v64 = *((_WORD *)v41 + 19) & 1;
  if ( !v64 )
  {
    if ( !v63 )
      goto LABEL_483;
    goto LABEL_146;
  }
  if ( v63 )
  {
LABEL_146:
    if ( !v64 )
    {
      *(_DWORD *)(v7 + 128) |= 0x10u;
      goto LABEL_148;
    }
LABEL_483:
    MarshallingArea = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649331;
    goto LABEL_31;
  }
  *(_DWORD *)(v7 + 128) &= ~0x10u;
LABEL_148:
  v18 = *(unsigned int *)(v7 + 128);
  v20 = *v41;
  if ( (*v41 & 0x1000) != 0 && (v20 & 0x2000) != 0 )
  {
    MarshallingArea = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649353;
    goto LABEL_31;
  }
  v65 = *(_QWORD *)(v7 + 16);
  if ( v7 == *(_QWORD *)(v65 + 6248)
    && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 248) + 16LL) + 48LL) & 0x100) != 0
     || (dword_1400998B8 & 0x100000) == 0) )
  {
    if ( (v20 & 0x2000) == 0 )
    {
      MarshallingArea = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_496;
      v24 = 2649369;
      goto LABEL_31;
    }
    goto LABEL_161;
  }
  if ( (*v41 & 0x1000) != 0 )
  {
    LODWORD(v18) = v18 & 0xFFFBFFFF;
    *(_DWORD *)(v7 + 128) = v18;
  }
  if ( (*v41 & 0x2000) != 0 )
LABEL_161:
    *(_DWORD *)(v7 + 128) = v18 | 0x40000;
  if ( v136 )
  {
    *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    v66 = 24;
    if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
      v66 = 8;
    v142 = v66;
    if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
      && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    {
      v66 |= 0x1000000u;
      v142 = v66;
    }
    v67 = *(_QWORD *)(v7 + 16);
    v68 = v7 == *(_QWORD *)(v67 + 6248);
    if ( v7 == *(_QWORD *)(v67 + 6248) )
      v69 = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
    else
      v69 = 0LL;
    v70 = 336;
    if ( !v68 )
      v70 = 0;
    v71 = 3;
    if ( v68 )
      v71 = 1;
    MarshallingArea = ClfsCreateLogFile(
                        (PPLOG_FILE_OBJECT)(v7 + 496),
                        puszLogFileName,
                        0xC0000000,
                        v71,
                        0LL,
                        2u,
                        0,
                        0,
                        v66,
                        v69,
                        v70);
    a1[1] &= ~0x200u;
    if ( MarshallingArea < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)MarshallingArea >= 0xFFFFFFED
        || MarshallingArea == -1073741802
        || MarshallingArea == -1073741807
        || (unsigned int)(MarshallingArea + 2147483643) <= 1
        || MarshallingArea == -1073741608 )
      {
        goto LABEL_184;
      }
      v72 = 2649445;
      goto LABEL_183;
    }
  }
  if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    v160 = 0LL;
    NestingLevel = 0;
    v143 = 0;
    ClfsPrivGetBaseLogFileFromFileObjectPointer(*(_QWORD *)(v7 + 496), &v160);
    if ( v160 )
    {
      AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v160 + 8));
      VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
      ObfDereferenceObject(AttachedDeviceReference);
      if ( VirtualDiskNestingLevel >= 0
        && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v8 + 248) + 16LL), &v143, 0LL) >= 0
        && NestingLevel > v143 )
      {
        MarshallingArea = -1073740761;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x286D8Eu);
        if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          fCreateOptions[0] = v143;
          fCreateDisposition[0] = NestingLevel;
          McTemplateU0spjdd_EtwWriteTransfer(
            v7 + 672,
            v18,
            v20,
            v7,
            v7 + 672,
            *(_QWORD *)fCreateDisposition,
            *(_QWORD *)fCreateOptions);
        }
        goto LABEL_496;
      }
      v41 = (unsigned int *)plsn1.ullOffset;
    }
  }
  v79 = RegistrationData;
  RegistrationData->Version = 1;
  v79->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
  v79->AdvanceTailCallbackData = (PVOID)v7;
  v79->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
  v79->LogGrowthCompleteCallbackData = (PVOID)v7;
  v79->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
  v79->LogUnpinnedCallbackData = (PVOID)v7;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsMgmtRegisterManagedClient(*(PLOG_FILE_OBJECT *)(v7 + 496), v79, (PCLFS_MGMT_CLIENT)(v7 + 560));
  a1[1] &= ~0x200u;
  if ( MarshallingArea < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649532;
    goto LABEL_183;
  }
  *(_BYTE *)(v7 + 572) = 1;
  updated = TxfConvertRmPoliciesToClfsPolicies((int)a1);
  MarshallingArea = updated;
  if ( updated < 0 )
  {
LABEL_220:
    if ( MarshallingArea == -1073741801 )
      goto LABEL_397;
    v73 = (unsigned int)(updated + 1073741697);
    goto LABEL_186;
  }
  v81 = Source;
  Policy = (PCLFS_MGMT_POLICY)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Source[3].Length + 24LL, 0x30667854u);
  memset(Policy, 0, v81[3].Length + 24LL);
  v82 = Policy;
  Policy->Version = 1;
  v82->LengthInBytes = v81[3].Length + 24;
  v82->PolicyFlags |= 1u;
  v82->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
  v82->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = v81[3].Length;
  memmove((char *)&v82->PolicyParameters + 2, v81[3].Buffer, v81[3].Length);
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), Policy, v81[3].Length + 24);
  a1[1] &= ~0x200u;
  if ( MarshallingArea == -1072037865 )
    MarshallingArea = 0;
  if ( MarshallingArea < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649595;
    goto LABEL_183;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsMgmtSetLogFileSize(
                      *(PLOG_FILE_OBJECT *)(v7 + 496),
                      NewSizeInContainers,
                      &ResultingSizeInContainers,
                      0LL,
                      0LL);
  a1[1] &= ~0x200u;
  if ( MarshallingArea == -1072037865 )
    MarshallingArea = 0;
  if ( MarshallingArea < 0 && (MarshallingArea != -2145845239 || ResultingSizeInContainers < 2) )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649634;
    goto LABEL_183;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsCreateMarshallingArea(
                      *(PLOG_FILE_OBJECT *)(v7 + 496),
                      PoolType,
                      0LL,
                      0LL,
                      0x40000u,
                      0xAu,
                      0x14u,
                      (PVOID *)(v7 + 512));
  a1[1] &= ~0x200u;
  if ( MarshallingArea < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649666;
    goto LABEL_183;
  }
  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
  v83 = *((_WORD *)v41 + 18);
  v84 = Source;
  Source[2].MaximumLength = v83;
  v84[2].Length = v83;
  v84[2].Buffer = (PWCH)((char *)v41 + v41[8]);
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v85 = (HANDLE *)(v7 + 664);
  MarshallingArea = TxfCreateTmInstance(v7, (_UNICODE_STRING *)&v84[2], (HANDLE *)(v7 + 664));
  a1[1] &= ~0x200u;
  if ( MarshallingArea )
    goto LABEL_184;
  updated = TxfUpdateTmInstanceSecurityDescriptor(v7);
  MarshallingArea = updated;
  if ( updated )
    goto LABEL_220;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v86 = ZwRecoverTransactionManager(*v85);
  v18 = v86;
  a1[1] &= ~0x200u;
  if ( v86 )
  {
    if ( v86 == -1073741801
      || (v87 = v86 + 1073741697, (unsigned int)v87 <= 0x22) && (v88 = 0x408000001LL, _bittest64(&v88, v87)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( (_DWORD)v18 == -1072037845
           || (_DWORD)v18 == -1073741202
           || (_DWORD)v18 == -1073741435
           || (_DWORD)v18 == -1073741496
           || (v89 = (unsigned int)(v18 + 1073741667), (unsigned int)v89 <= 0x23)
           && (v90 = 0x800000041LL, _bittest64(&v90, v89))
           || (unsigned int)(v18 + 1073741811) <= 0x15 && (v91 = 2097219, _bittest(&v91, v18 + 1073741811))
           || (_DWORD)v18 == -2147483626
           || (_DWORD)v18 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    MarshallingArea = -1072103420;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2649741;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v24);
    goto LABEL_496;
  }
  pinfoBuffer = (PCLFS_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x76667854u);
  pcbInfoBuffer = 120;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v7 + 496), pinfoBuffer, &pcbInfoBuffer);
  a1[1] &= ~0x200u;
  if ( MarshallingArea < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649772;
    goto LABEL_183;
  }
  MarshallingArea = ZwQueryInformationTransactionManager(
                      *v85,
                      TransactionManagerLogInformation,
                      &TransactionManagerInformation,
                      0x10u,
                      0LL);
  if ( MarshallingArea < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)MarshallingArea >= 0xFFFFFFED
      || MarshallingArea == -1073741802
      || MarshallingArea == -1073741807
      || (unsigned int)(MarshallingArea + 2147483643) <= 1
      || MarshallingArea == -1073741608 )
    {
      goto LABEL_184;
    }
    v72 = 2649789;
LABEL_183:
    NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v72);
LABEL_184:
    if ( MarshallingArea == -1073741801 )
      goto LABEL_397;
    v73 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_186:
    if ( (unsigned int)v73 > 0x22 || (v74 = 0x408000001LL, !_bittest64(&v74, v73)) )
    {
      if ( MarshallingArea != -1072037845
        && MarshallingArea != -1073741202
        && MarshallingArea != -1073741435
        && MarshallingArea != -1073741496 )
      {
        v75 = (unsigned int)(MarshallingArea + 1073741667);
        if ( (unsigned int)v75 > 0x23 || (v76 = 0x800000041LL, !_bittest64(&v76, v75)) )
        {
          if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15
            || (v77 = 2097219, !_bittest(&v77, MarshallingArea + 1073741811)) )
          {
            if ( MarshallingArea != -2147483626 && MarshallingArea != -1072037841 )
              goto LABEL_496;
          }
        }
      }
      goto LABEL_198;
    }
LABEL_397:
    ++*((_DWORD *)TxfData + 3);
    goto LABEL_496;
  }
  if ( RtlCompareMemory(&TransactionManagerInformation, &pinfoBuffer->Identity, 0x10uLL) == 16 )
    *(_DWORD *)(v7 + 128) |= 0x80000000;
  v92 = Source1;
  *(_OWORD *)Source1 = 0LL;
  if ( RtlCompareMemory(v92, (const void *)(v7 + 672), 0x10uLL) == 16 )
  {
    v93 = Uuid;
    while ( 1 )
    {
      v94 = ExUuidCreate(v93);
      if ( v94 != -1073741267 )
        break;
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( v94 && v94 != 1073872982 )
    {
      if ( NtfsStatusDebugFlags
        && (((v94 - 294) & 0xFFFFFFFA) != 0 || v94 == 295)
        && v94 < 0xFFFFFFED
        && v94 != -1073741608
        && v94 != -1073741802
        && v94 != -1073741807
        && v94 + 2147483643 > 1
        && v94 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v94, 0x286EF8u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v94, 0LL, 0LL, 2649848LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v7 + 288), 0);
    TxfUpdateTopsMetadataStream((int)a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    *(UUID *)(v7 + 672) = *v93;
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 184LL), 0);
  }
  if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
  {
    rgWriteEntries = 0LL;
    plsnUndoNext.ullOffset = 0LL;
    plsn1.ullOffset = 0LL;
    v136 = 0;
    *(_DWORD *)(v7 + 128) &= ~2u;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    MarshallingArea = ClfsReadRestartArea(
                        *(PVOID *)(v7 + 512),
                        &ppvRestartBuffer,
                        &pcbRestartBuffer,
                        &plsn,
                        (PVOID *)(v7 + 520));
    a1[1] &= ~0x200u;
    if ( MarshallingArea == -1073741801
      || (v96 = 0x408000001LL, (unsigned int)(MarshallingArea + 1073741697) <= 0x22)
      && _bittest64(&v96, MarshallingArea + 1073741697) )
    {
      if ( NtfsStatusDebugFlags
        && MarshallingArea != 294
        && MarshallingArea
        && (unsigned int)(MarshallingArea - 298) > 1
        && (unsigned int)MarshallingArea < 0xFFFFFFED
        && MarshallingArea != -1073741608
        && MarshallingArea != -1073741802
        && MarshallingArea != -1073741807
        && (unsigned int)(MarshallingArea + 2147483643) > 1
        && MarshallingArea != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F45u);
      }
      goto LABEL_397;
    }
    if ( MarshallingArea == -1072037845
      || MarshallingArea == -1073741202
      || MarshallingArea == -1073741435
      || MarshallingArea == -1073741496
      || (v97 = 0x800000041LL, (unsigned int)(MarshallingArea + 1073741667) <= 0x23)
      && _bittest64(&v97, MarshallingArea + 1073741667)
      || (v98 = 2097219, (unsigned int)(MarshallingArea + 1073741811) <= 0x15)
      && _bittest(&v98, MarshallingArea + 1073741811)
      || MarshallingArea == -2147483626
      || MarshallingArea == -1072037841 )
    {
      if ( NtfsStatusDebugFlags
        && MarshallingArea != 294
        && MarshallingArea
        && (unsigned int)(MarshallingArea - 298) > 1
        && (unsigned int)MarshallingArea < 0xFFFFFFED
        && MarshallingArea != -1073741608
        && MarshallingArea != -1073741802
        && MarshallingArea != -1073741807
        && (unsigned int)(MarshallingArea + 2147483643) > 1
        && MarshallingArea != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F4Bu);
      }
LABEL_198:
      ++*((_DWORD *)TxfData + 4);
      goto LABEL_496;
    }
    if ( MarshallingArea != 1075445772 )
    {
      v99 = v135;
      if ( (*(_DWORD *)(v135 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v95, &txfcallbacks_c28497, "TxfStartRm", v7, v7 + 672);
      }
      MarshallingArea = -1072103418;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286F5Au);
      goto LABEL_497;
    }
    plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
    memset(v170, 0, 0x54uLL);
    LOWORD(v170[0]) = 1;
    DWORD1(v170[0]) = 24;
    LODWORD(v170[4]) = 84;
    rgWriteEntries.Buffer = v170;
    rgWriteEntries.ByteLength = 84;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    MarshallingArea = ClfsReserveAndAppendLog(
                        *(PVOID *)(v7 + 512),
                        &rgWriteEntries,
                        1u,
                        &plsnUndoNext,
                        &plsnUndoNext,
                        0,
                        0LL,
                        0,
                        &plsn1);
    a1[1] &= ~0x200u;
    if ( MarshallingArea < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)MarshallingArea < 0xFFFFFFED
        && MarshallingArea != -1073741802
        && MarshallingArea != -1073741807
        && (unsigned int)(MarshallingArea + 2147483643) > 1
        && MarshallingArea != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, 0x286F80u);
      }
      if ( MarshallingArea != -1073741801
        && ((unsigned int)(MarshallingArea + 1073741697) > 0x22 || !_bittest64(&v96, MarshallingArea + 1073741697)) )
      {
        if ( MarshallingArea == -1072037845
          || MarshallingArea == -1073741202
          || MarshallingArea == -1073741435
          || MarshallingArea == -1073741496
          || (unsigned int)(MarshallingArea + 1073741667) <= 0x23 && _bittest64(&v97, MarshallingArea + 1073741667) )
        {
          goto LABEL_350;
        }
        v100 = MarshallingArea + 1073741811;
        if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15 )
          goto LABEL_348;
        goto LABEL_347;
      }
      goto LABEL_352;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    v101 = (volatile signed __int64 *)(v7 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
    {
      do
        v102 = _InterlockedCompareExchange64(v101, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v102 != _InterlockedCompareExchange64(v101, plsn1.ullOffset, v102) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
    v136 = 1;
    KtmResourceManagerObject = TxfTransMgrCheckpoint((int)a1, 0LL, 0, (__int64)&v136, 1, 0, 0);
    MarshallingArea = KtmResourceManagerObject;
    if ( KtmResourceManagerObject < 0 )
    {
LABEL_357:
      if ( MarshallingArea == -1073741801
        || (v104 = KtmResourceManagerObject + 1073741697, v104 <= 0x22) && _bittest64(&v96, (int)v104) )
      {
        if ( TxfBreakOnHardError )
          ++*((_DWORD *)TxfData + 3);
      }
      else if ( (MarshallingArea == -1072037845
              || MarshallingArea == -1073741202
              || MarshallingArea == -1073741435
              || MarshallingArea == -1073741496
              || (unsigned int)(MarshallingArea + 1073741667) <= 0x23 && _bittest64(&v97, MarshallingArea + 1073741667)
              || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v98, MarshallingArea + 1073741811)
              || MarshallingArea == -2147483626
              || MarshallingArea == -1072037841)
             && TxfBreakOnHardError )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      goto LABEL_496;
    }
    TxfUpdateHighestFlushedLsn(v7, &plsn1);
LABEL_467:
    v124 = 2LL;
    if ( (*(_DWORD *)(v7 + 128) & 2) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
    }
    else
    {
      KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((__int64)a1, v7);
      MarshallingArea = KtmResourceManagerObject;
      if ( KtmResourceManagerObject < 0 )
        goto LABEL_357;
      KtmResourceManagerObject = TxfScanForHighestTxfFileId((_DWORD)a1);
      MarshallingArea = KtmResourceManagerObject;
      if ( KtmResourceManagerObject < 0 )
        goto LABEL_357;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
      MarshallingArea = TxfMakeRmLive((int)a1);
      if ( MarshallingArea < 0 )
        goto LABEL_496;
    }
    *(_DWORD *)(v7 + 128) |= 0x20000u;
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v124, &txfcallbacks_c28877, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = 0;
    goto LABEL_496;
  }
  pcbInfoBuffer = 120;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsReadRestartArea(
                      *(PVOID *)(v7 + 512),
                      &ppvRestartBuffer,
                      &pcbRestartBuffer,
                      &plsn,
                      (PVOID *)(v7 + 520));
  a1[1] &= ~0x200u;
  if ( MarshallingArea == 1075445772 )
  {
    if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v105, &txfcallbacks_c28619, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v62 = 2650068;
    goto LABEL_139;
  }
  if ( MarshallingArea < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)MarshallingArea < 0xFFFFFFED
      && MarshallingArea != -1073741802
      && MarshallingArea != -1073741807
      && (unsigned int)(MarshallingArea + 2147483643) > 1
      && MarshallingArea != -1073741608 )
    {
      v109 = 2650110;
      goto LABEL_430;
    }
LABEL_431:
    if ( MarshallingArea != -1073741801 )
    {
      v110 = (unsigned int)(MarshallingArea + 1073741697);
      if ( (unsigned int)v110 > 0x22 || (v111 = 0x408000001LL, !_bittest64(&v111, v110)) )
      {
        switch ( MarshallingArea )
        {
          case -1072037845:
            goto LABEL_350;
          case -1073741202:
            goto LABEL_350;
          case -1073741435:
            goto LABEL_350;
          case -1073741496:
            goto LABEL_350;
        }
        v112 = (unsigned int)(MarshallingArea + 1073741667);
        if ( (unsigned int)v112 <= 0x23 )
        {
          v113 = 0x800000041LL;
          if ( _bittest64(&v113, v112) )
            goto LABEL_350;
        }
        v100 = MarshallingArea + 1073741811;
        if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15 )
        {
LABEL_348:
          if ( MarshallingArea != -2147483626 && MarshallingArea != -1072037841 )
            goto LABEL_496;
LABEL_350:
          v99 = v135;
          if ( TxfBreakOnHardError )
            ++*((_DWORD *)TxfData + 4);
          goto LABEL_497;
        }
        v98 = 2097219;
LABEL_347:
        if ( _bittest(&v98, v100) )
          goto LABEL_350;
        goto LABEL_348;
      }
    }
LABEL_352:
    v99 = v135;
    if ( TxfBreakOnHardError )
      ++*((_DWORD *)TxfData + 3);
    goto LABEL_497;
  }
  if ( *((_DWORD *)ppvRestartBuffer + 26) != 44 )
  {
    MarshallingArea = -1072037879;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v24 = 2650083;
    goto LABEL_31;
  }
  if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v7 + 672), 0x10uLL) != 16 )
  {
    if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(
        v106,
        &txfcallbacks_c28654,
        "TxfStartRm",
        v7,
        v7 + 672,
        (char *)ppvRestartBuffer + 88);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_496;
    v62 = 2650104;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v62);
    goto LABEL_496;
  }
  v107 = pinfoBuffer;
  if ( !pinfoBuffer )
  {
    v107 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 0x77667854u);
    pinfoBuffer = v107;
  }
  memset(v107, 0, sizeof(CLFS_INFORMATION));
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v7 + 496), v107, &pcbInfoBuffer);
  a1[1] &= ~0x200u;
  if ( MarshallingArea )
  {
    if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpj_EtwWriteTransfer(v108, v18, v20, MarshallingArea, v7, v7 + 672);
    }
    if ( NtfsStatusDebugFlags
      && (((MarshallingArea - 294) & 0xFFFFFFFA) != 0 || MarshallingArea == 295)
      && (unsigned int)MarshallingArea < 0xFFFFFFED
      && MarshallingArea != -1073741608
      && MarshallingArea != -1073741802
      && MarshallingArea != -1073741807
      && (unsigned int)(MarshallingArea + 2147483643) > 1
      && MarshallingArea != 259 )
    {
      v109 = 2650144;
LABEL_430:
      NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v109);
      goto LABEL_431;
    }
    goto LABEL_431;
  }
  v114 = pinfoBuffer;
  p_BaseLsn = &pinfoBuffer->BaseLsn;
  if ( ClfsLsnGreater(&pinfoBuffer->BaseLsn, (const CLFS_LSN *)(v7 + 408))
    && ClfsLsnGreater(&pinfoBuffer->MinArchiveTailLsn, (const CLFS_LSN *)(v7 + 408)) )
  {
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v116, &txfcallbacks_c28720, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_450;
    v117 = 2650169;
    goto LABEL_449;
  }
  if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432)) || !ClfsLsnLess(&pinfoBuffer->LastLsn, (const CLFS_LSN *)(v7 + 432)) )
  {
    *(CLFS_LSN *)(v7 + 416) = *p_BaseLsn;
    if ( ClfsLsnGreater(p_BaseLsn, (const CLFS_LSN *)(v7 + 408)) )
      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
    *(_QWORD *)(v7 + 424) = pinfoBuffer->MinArchiveTailLsn.ullOffset;
    *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
    v119 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
    v120 = *(struct _FAST_MUTEX **)(v7 + 472);
    v121 = (volatile signed __int64 *)(v7 + 464);
    if ( v119 )
    {
      ExAcquireFastMutex(v120);
      if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
      {
        do
          v123 = _InterlockedCompareExchange64(v121, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v123 != _InterlockedCompareExchange64(v121, *(_QWORD *)(v7 + 408), v123) );
      }
    }
    else
    {
      ExAcquireFastMutex(v120);
      if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
      {
        do
          v122 = _InterlockedCompareExchange64(v121, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v122 != _InterlockedCompareExchange64(v121, *(_QWORD *)(v7 + 432), v122) );
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    ExFreePoolWithTag(pinfoBuffer, 0);
    pinfoBuffer = 0LL;
    v98 = 2097219;
    v96 = 0x408000001LL;
    v97 = 0x800000041LL;
    goto LABEL_467;
  }
  if ( (a1[4] & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v118, &txfcallbacks_c28742, "TxfStartRm", v7, v7 + 672);
  }
  MarshallingArea = -1072103418;
  if ( NtfsStatusDebugFlags )
  {
    v117 = 2650191;
LABEL_449:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v117);
  }
LABEL_450:
  v99 = v135;
LABEL_498:
  v125 = v149;
  if ( *v149 )
  {
    NtfsReleaseVcb((__int64)a1, v99);
    *v125 = 0;
  }
  v126 = puszLogFileName;
  Buffer = puszLogFileName->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    v126->Buffer = 0LL;
  }
  if ( v114 )
    ExFreePoolWithTag(v114, 0);
  if ( RegistrationData )
    ExFreePoolWithTag(RegistrationData, 0);
  if ( Policy )
    ExFreePoolWithTag(Policy, 0);
  if ( Source )
    ExFreePoolWithTag((PVOID)Source, 0);
  if ( Uuid )
    ExFreePoolWithTag(Uuid, 0);
  if ( Source1 )
    ExFreePoolWithTag(Source1, 0);
  if ( MarshallingArea < 0 && v138 )
  {
    if ( MarshallingArea != -1073741608
      && MarshallingArea != -1073741432
      && (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      fCreateDisposition[0] = MarshallingArea;
      McTemplateU0spjds_EtwWriteTransfer(
        (__int64)byte_140065850,
        v18,
        v20,
        v7,
        v7 + 672,
        *(_QWORD *)fCreateDisposition,
        byte_140065850);
    }
    _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x8000u);
    if ( TxfMarkRmForShutdown(v7) )
    {
      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 4u);
      TxfQueueDelayedRmWorkItem(v7);
    }
  }
  if ( *(_QWORD *)(v7 + 520) )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(v7 + 520));
    *(_QWORD *)(v7 + 520) = 0LL;
    a1[1] &= ~0x200u;
  }
  return (unsigned int)MarshallingArea;
}
