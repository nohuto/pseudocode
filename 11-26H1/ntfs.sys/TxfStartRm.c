/*
 * XREFs of TxfStartRm
 * Callers:
 *     TxfFsctlStartRm
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0sdpj_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjdd_EtwWriteTransfer
 *     McTemplateU0spjds_EtwWriteTransfer
 *     McTemplateU0spjj_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupIrpContext
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateKtmResourceManagerObject
 *     TxfCreateTmInstance
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfMakeRmLive
 *     TxfMarkRmForShutdown
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfQueueDelayedRmWorkItem
 *     TxfReadTxfDataAttribute
 *     TxfScanForHighestTxfFileId
 *     TxfShutdownRm
 *     TxfTransMgrCheckpoint
 *     TxfUpdateHighestFlushedLsn
 *     TxfUpdateTmInstanceSecurityDescriptor
 *     TxfUpdateTopsMetadataStream
 */

__int64 __fastcall TxfStartRm(_DWORD *a1, ULONGLONG a2, _DWORD *a3, char *a4)
{
  ULONGLONG Internal; // rbx
  __int64 v7; // rsi
  __int64 v8; // r13
  ULONGLONG v9; // rax
  unsigned int v10; // edi
  char *v11; // r15
  _CLFS_MGMT_CLIENT_REGISTRATION *PoolWithTag; // rax
  UNICODE_STRING *v14; // r15
  __int64 v15; // rax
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
  LARGE_INTEGER *v60; // rbx
  __int64 v61; // rcx
  unsigned int v62; // r8d
  char v63; // r9
  __int16 v64; // ax
  __int16 v65; // cx
  __int64 v66; // rax
  ULONG v67; // ebx
  __int64 v68; // rax
  bool v69; // zf
  void *v70; // rdx
  ULONG v71; // eax
  ULONG v72; // r8d
  unsigned int v73; // r8d
  unsigned __int64 v74; // rax
  __int64 v75; // r13
  unsigned __int64 v76; // rax
  __int64 v77; // r12
  int v78; // edi
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PCLFS_MGMT_CLIENT_REGISTRATION v80; // rbx
  int updated; // eax
  PCUNICODE_STRING v82; // rbx
  PCLFS_MGMT_POLICY v83; // rcx
  USHORT v84; // ax
  PCUNICODE_STRING v85; // rbx
  HANDLE *v86; // rdi
  unsigned __int32 v87; // eax
  unsigned __int64 v88; // rax
  __int64 v89; // r13
  unsigned __int64 v90; // rax
  __int64 v91; // r12
  int v92; // edi
  void *v93; // rcx
  UUID *v94; // rdi
  unsigned __int32 v95; // ebx
  __int64 v96; // rcx
  __int64 v97; // r13
  __int64 v98; // r12
  int v99; // edi
  __int64 v100; // rdi
  unsigned int v101; // eax
  volatile signed __int64 *v102; // rbx
  signed __int64 v103; // rdx
  int KtmResourceManagerObject; // eax
  unsigned int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // rcx
  CLFS_INFORMATION *v108; // rbx
  __int64 v109; // rcx
  unsigned int v110; // r8d
  unsigned __int64 v111; // rax
  __int64 v112; // r13
  unsigned __int64 v113; // rax
  __int64 v114; // r12
  PCLFS_INFORMATION v115; // r13
  const CLFS_LSN *p_BaseLsn; // rbx
  __int64 v117; // rcx
  unsigned int v118; // r8d
  __int64 v119; // rcx
  BOOLEAN v120; // al
  _FAST_MUTEX *v121; // rcx
  volatile signed __int64 *v122; // rbx
  signed __int64 v123; // rcx
  signed __int64 v124; // rdx
  __int64 v125; // rcx
  char *v126; // r15
  PUNICODE_STRING v127; // rdi
  PWCH Buffer; // rcx
  PSECURITY_DESCRIPTOR psdLogFile; // [rsp+20h] [rbp-258h]
  PSECURITY_DESCRIPTOR psdLogFilea; // [rsp+20h] [rbp-258h]
  ULONG fCreateDisposition[2]; // [rsp+28h] [rbp-250h]
  ULONG fCreateOptions[2]; // [rsp+30h] [rbp-248h]
  ULONG fLogOptionFlag[2]; // [rsp+40h] [rbp-238h]
  NTSTATUS VirtualDiskNestingLevel; // [rsp+90h] [rbp-1E8h]
  PCLFS_INFORMATION pinfoBuffer; // [rsp+98h] [rbp-1E0h]
  __int64 v136; // [rsp+A0h] [rbp-1D8h]
  char v137; // [rsp+A8h] [rbp-1D0h] BYREF
  char v138; // [rsp+A9h] [rbp-1CFh]
  char v139; // [rsp+AAh] [rbp-1CEh]
  char v140; // [rsp+ABh] [rbp-1CDh] BYREF
  ULONG pcbInfoBuffer; // [rsp+ACh] [rbp-1CCh] BYREF
  CLFS_LSN plsn1; // [rsp+B0h] [rbp-1C8h] BYREF
  ULONG v143; // [rsp+B8h] [rbp-1C0h]
  ULONG v144; // [rsp+BCh] [rbp-1BCh] BYREF
  ULONG NestingLevel; // [rsp+C0h] [rbp-1B8h] BYREF
  PCUNICODE_STRING Source; // [rsp+C8h] [rbp-1B0h]
  PUNICODE_STRING puszLogFileName; // [rsp+D0h] [rbp-1A8h]
  CLFS_LSN plsnUndoNext; // [rsp+D8h] [rbp-1A0h] BYREF
  PCLFS_MGMT_POLICY Policy; // [rsp+E0h] [rbp-198h]
  char *v150; // [rsp+E8h] [rbp-190h]
  ULONG pcbRestartBuffer; // [rsp+F0h] [rbp-188h] BYREF
  signed __int32 v152; // [rsp+F4h] [rbp-184h]
  PCLFS_MGMT_CLIENT_REGISTRATION RegistrationData; // [rsp+F8h] [rbp-180h]
  UUID *Uuid; // [rsp+100h] [rbp-178h]
  void *Source1; // [rsp+108h] [rbp-170h]
  PVOID ppvRestartBuffer; // [rsp+110h] [rbp-168h] BYREF
  int v157; // [rsp+118h] [rbp-160h]
  _DWORD *v158; // [rsp+120h] [rbp-158h]
  __int128 v159; // [rsp+130h] [rbp-148h]
  __int128 v160; // [rsp+140h] [rbp-138h]
  __int64 v161; // [rsp+150h] [rbp-128h] BYREF
  ULONGLONG ResultingSizeInContainers; // [rsp+158h] [rbp-120h] BYREF
  LARGE_INTEGER Interval; // [rsp+160h] [rbp-118h] BYREF
  CLFS_LSN plsn; // [rsp+168h] [rbp-110h] BYREF
  __int64 v165; // [rsp+170h] [rbp-108h]
  ULONGLONG NewSizeInContainers[3]; // [rsp+178h] [rbp-100h] BYREF
  CLFS_WRITE_ENTRY rgWriteEntries; // [rsp+190h] [rbp-E8h] BYREF
  __int128 v168; // [rsp+1A0h] [rbp-D8h]
  __int128 v169; // [rsp+1B0h] [rbp-C8h]
  __int128 TransactionManagerInformation; // [rsp+1C0h] [rbp-B8h] BYREF
  _OWORD v171[6]; // [rsp+1D0h] [rbp-A8h] BYREF

  plsn1.Internal = (ULONGLONG)a3;
  Internal = a2;
  plsnUndoNext.Internal = a2;
  v158 = a1;
  NewSizeInContainers[1] = a2;
  v7 = *(_QWORD *)(a2 + 320);
  v165 = v7;
  v8 = *(_QWORD *)(v7 + 16);
  v136 = v8;
  NewSizeInContainers[2] = v8;
  ppvRestartBuffer = 0LL;
  pcbRestartBuffer = 0;
  plsn.Internal = 0LL;
  v139 = 0;
  v140 = 0;
  v138 = 0;
  pinfoBuffer = 0LL;
  RegistrationData = 0LL;
  if ( (*a3 & 2) != 0 )
  {
    v9 = (unsigned int)a3[4];
  }
  else
  {
    v9 = 2LL;
  }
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
  v11 = &v140;
  if ( a4 )
  {
    v11 = a4;
  }
  v150 = v11;
  if ( *v11 )
  {
    NtfsReleaseVcb((__int64)a1, v8);
    *v11 = 0;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286AE4u);
    }
    return 3221225634LL;
  }
  PoolWithTag = (_CLFS_MGMT_CLIENT_REGISTRATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x38uLL, 'ufxT');
  RegistrationData = PoolWithTag;
  *(_OWORD *)&PoolWithTag->Version = 0LL;
  *(_OWORD *)&PoolWithTag->AdvanceTailCallbackData = 0LL;
  *(_OWORD *)&PoolWithTag->LogGrowthCompleteCallbackData = 0LL;
  PoolWithTag->LogUnpinnedCallbackData = 0LL;
  Source1 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  Uuid = (UUID *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, '0fxT');
  v14 = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, '0fxT');
  Source = v14;
  memset(v14, 0, 0x50uLL);
  puszLogFileName = v14 + 1;
  RtlInitUnicodeString(v14 + 3, L"%BLF%\\$TxfLogContainer");
  RtlInitUnicodeString(v14 + 4, L"\\??\\log:");
  v15 = (unsigned __int16)(v14[4].Length + 530);
  v16 = puszLogFileName;
  puszLogFileName->MaximumLength = v15;
  v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v15, '0fxT');
  v16->Buffer = v17;
  memset(v17, 0, v16->MaximumLength);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) == 3 )
  {
    MarshallingArea = TxfShutdownRm((__int64)a1, v7, 1, 0, 1, 0LL);
    if ( MarshallingArea < 0 )
    {
LABEL_496:
      v100 = v136;
LABEL_497:
      v115 = pinfoBuffer;
      goto LABEL_498;
    }
    Internal = plsnUndoNext.Internal;
  }
  NtfsAcquireSharedVcb((__int64)a1, v8, 1);
  *v150 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x286B2Du);
    }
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
        v157 = 0;
      }
      else
      {
        v157 = *(unsigned __int16 *)(v22 + 6);
      }
      *(_QWORD *)&v159 = (unsigned __int16)v23;
      *((_QWORD *)&v159 + 1) = v22 + 32;
      v168 = v159;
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
    {
      goto LABEL_496;
    }
    v24 = 2648896;
    goto LABEL_31;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v152 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 1, 0);
  if ( v152 )
  {
    MarshallingArea = 1075380277;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
    v24 = 2648916;
    goto LABEL_31;
  }
  v25 = *(_DWORD *)(v7 + 128);
  if ( (*a3 & 0x200) != 0 )
  {
    v26 = v25 | 0x2000;
  }
  else
  {
    v26 = v25 & 0xFFFFDFFF;
  }
  *(_DWORD *)(v7 + 128) = v26;
  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFBFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  ++*(_DWORD *)(v8 + 6432);
  KeResetEvent((PRKEVENT)(v8 + 6440));
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v139 = 1;
  NtfsAcquireSharedFcb((GUID *)a1, Internal, 0LL, 0);
  v138 = 1;
  memset(v171, 0, 56);
  if ( TxfReadTxfDataAttribute((__int64)a1, Internal, (__int64)v171) )
  {
    v10 = v171[3] & 0xFFF00000;
  }
  NtfsReleaseFcbEx((__int64)a1, Internal, 0);
  v138 = 0;
  NtfsReleaseVcb((__int64)a1, v8);
  *v150 = 0;
  if ( (v10 & 0x200000) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v27, &txfcallbacks_c27547, "TxfStartRm", v7, v7 + 672);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x286BA3u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, 0, 2648995LL);
  }
  if ( (*(_DWORD *)(v7 + 128) & 0x400) == 0 )
  {
    v28 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 6368) - *(_QWORD *)(v8 + 328);
    if ( v28 <= 0 )
    {
      v28 = 0LL;
    }
    if ( v28 <= (*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488) )
    {
      NtfsAllocateDiskFullContext((__int64)a1, 0x400000LL, 0x27F00286BC0LL);
      MarshallingArea = -1073741697;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_496;
      }
      v24 = 2649025;
      goto LABEL_31;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    v29 = *(_QWORD *)(v8 + 6368) + ((*(unsigned int *)(v8 + 480) + 0x400000LL) >> *(_BYTE *)(v8 + 488));
    *(_QWORD *)(v8 + 6368) = v29;
    if ( v29 > *(_QWORD *)(v8 + 8336) )
    {
      *(_QWORD *)(v8 + 8336) = v29;
    }
    v30 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328) - v29;
    if ( v30 <= 0 )
    {
      v30 = 0LL;
    }
    do
    {
      v31 = *(_QWORD *)(v8 + 8344);
      v32 = v31;
      if ( v30 < v31 )
      {
        v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v30, v31);
      }
    }
    while ( v32 != v31 );
    do
    {
      v33 = *(_QWORD *)(v8 + 8352);
      v34 = v33;
      if ( v30 > v33 )
      {
        v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v30, v33);
      }
    }
    while ( v34 != v33 );
    v35 = *(_QWORD *)(v8 + 6368);
    *(_QWORD *)(v8 + 6368) = v35;
    if ( v35 < *(_QWORD *)(v8 + 8328) )
    {
      *(_QWORD *)(v8 + 8328) = v35;
    }
    v36 = *(_QWORD *)(v8 + 304) - (*(__int64 *)(v8 + 328) >> 8) - *(_QWORD *)(v8 + 328) - v35;
    if ( v36 <= 0 )
    {
      v36 = 0LL;
    }
    do
    {
      v37 = *(_QWORD *)(v8 + 8344);
      v38 = v37;
      if ( v36 < v37 )
      {
        v38 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v36, v37);
      }
    }
    while ( v38 != v37 );
    do
    {
      v39 = *(_QWORD *)(v8 + 8352);
      v40 = v39;
      if ( v36 > v39 )
      {
        v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v36, v39);
      }
    }
    while ( v40 != v39 );
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
    *(_DWORD *)(v7 + 128) |= 0x400u;
  }
  v41 = (unsigned int *)plsn1.Internal;
  v42 = *(_WORD *)(plsn1.Internal + 40);
  v43 = (UNICODE_STRING *)Source;
  Source->MaximumLength = v42;
  v43->Length = v42;
  v43->Buffer = (PWCH)(v41 + 11);
  if ( v42 > 0x1FEu )
  {
    MarshallingArea = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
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
    {
      goto LABEL_496;
    }
    v24 = 2649075;
    goto LABEL_31;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v45 = 24;
  if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    v45 = 8;
  }
  v143 = v45;
  if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
    && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    v45 |= 0x1000000u;
    v143 = v45;
  }
  v46 = *(_QWORD *)(v7 + 16);
  v47 = v7 == *(_QWORD *)(v46 + 6248);
  if ( v7 == *(_QWORD *)(v46 + 6248) )
  {
    pvContext = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
  }
  else
  {
    pvContext = 0LL;
  }
  cbContext = 336;
  if ( !v47 )
  {
    cbContext = 0;
  }
  v50 = 3;
  if ( v47 )
  {
    v50 = 1;
  }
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
  if ( LogFile == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v137 = 1;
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
    v137 = 0;
  }
  NtfsAcquireExclusiveVcb((GUID *)a1, v8, 1);
  *v150 = 1;
  if ( (*(_DWORD *)(v8 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x286C58u);
    }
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
      {
        v59 = 0;
      }
      v152 = v59;
      *(_QWORD *)&v160 = (unsigned __int16)v59;
      *((_QWORD *)&v160 + 1) = v58 + 32;
      v169 = v160;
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
    {
      goto LABEL_496;
    }
    v24 = 2649201;
    goto LABEL_31;
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6256));
  v60 = (LARGE_INTEGER *)plsnUndoNext.Internal;
  TxfInitializeRootDirScb(a1, v7, (LARGE_INTEGER *)plsnUndoNext.Internal);
  TxfInitializeTxfDir((__int64)a1, (_QWORD *)v7, v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL), 1, v137);
  TxfInitializeTopsStream((__int64)a1, v7, v137);
  if ( (v60->HighPart & 0x40000) == 0 && v137 && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v60, 0LL, 0);
    TxfAddTxfDataAttribute(a1, v7, v60, 0LL, 1, 0, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  a1[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)a1, 0);
  NtfsReleaseVcb((__int64)a1, v8);
  *v150 = 0;
  if ( (v60->HighPart & 0x40000) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v61, &txfcallbacks_c27818, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
    v62 = 2649267;
    goto LABEL_139;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  MarshallingArea = TxfMergeTopsDefaultSettingsWithSpecifiedSettings((__int64)a1, v60[40].QuadPart, (__int64)v41, v63);
  if ( MarshallingArea )
  {
    goto LABEL_496;
  }
  v64 = *((_WORD *)v41 + 19) & 2;
  v65 = *((_WORD *)v41 + 19) & 1;
  if ( !v65 )
  {
    if ( !v64 )
    {
      goto LABEL_483;
    }
    goto LABEL_146;
  }
  if ( v64 )
  {
LABEL_146:
    if ( !v65 )
    {
      *(_DWORD *)(v7 + 128) |= 0x10u;
      goto LABEL_148;
    }
LABEL_483:
    MarshallingArea = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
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
    {
      goto LABEL_496;
    }
    v24 = 2649353;
    goto LABEL_31;
  }
  v66 = *(_QWORD *)(v7 + 16);
  if ( v7 == *(_QWORD *)(v66 + 6248)
    && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 248) + 16LL) + 48LL) & 0x100) != 0
     || (dword_1400998B8 & 0x100000) == 0) )
  {
    if ( (v20 & 0x2000) == 0 )
    {
      MarshallingArea = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_496;
      }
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
  {
LABEL_161:
    *(_DWORD *)(v7 + 128) = v18 | 0x40000;
  }
  if ( v137 )
  {
    *(_QWORD *)(v7 + 416) = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(v7 + 424) = CLFS_LSN_NULL_EXT;
    *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
    NtfsPurgeFileRecordCache((__int64)a1);
    a1[1] |= 0x200u;
    v67 = 24;
    if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    {
      v67 = 8;
    }
    v143 = v67;
    if ( (unsigned int)Feature_CLFS_Signing__private_IsEnabledDeviceUsageNoInline()
      && v7 == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
    {
      v67 |= 0x1000000u;
      v143 = v67;
    }
    v68 = *(_QWORD *)(v7 + 16);
    v69 = v7 == *(_QWORD *)(v68 + 6248);
    if ( v7 == *(_QWORD *)(v68 + 6248) )
    {
      v70 = *(void **)(*(_QWORD *)(v8 + 248) + 8LL);
    }
    else
    {
      v70 = 0LL;
    }
    v71 = 336;
    if ( !v69 )
    {
      v71 = 0;
    }
    v72 = 3;
    if ( v69 )
    {
      v72 = 1;
    }
    MarshallingArea = ClfsCreateLogFile(
                        (PPLOG_FILE_OBJECT)(v7 + 496),
                        puszLogFileName,
                        0xC0000000,
                        v72,
                        0LL,
                        2u,
                        0,
                        0,
                        v67,
                        v70,
                        v71);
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
      v73 = 2649445;
      goto LABEL_183;
    }
  }
  if ( v7 != *(_QWORD *)(*(_QWORD *)(v7 + 16) + 6248LL) )
  {
    v161 = 0LL;
    NestingLevel = 0;
    v144 = 0;
    ClfsPrivGetBaseLogFileFromFileObjectPointer(*(_QWORD *)(v7 + 496), (__int64)&v161);
    if ( v161 )
    {
      AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v161 + 8));
      VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(AttachedDeviceReference, &NestingLevel, 0LL);
      ObfDereferenceObject(AttachedDeviceReference);
      if ( VirtualDiskNestingLevel >= 0
        && FsRtlGetVirtualDiskNestingLevel(*(PDEVICE_OBJECT *)(*(_QWORD *)(v8 + 248) + 16LL), &v144, 0LL) >= 0
        && NestingLevel > v144 )
      {
        MarshallingArea = -1073740761;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000427, 0x286D8Eu);
        }
        if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          fCreateOptions[0] = v144;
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
      v41 = (unsigned int *)plsn1.Internal;
    }
  }
  v80 = RegistrationData;
  RegistrationData->Version = 1;
  v80->AdvanceTailCallback = (PCLFS_CLIENT_ADVANCE_TAIL_CALLBACK)TxfAdvanceBaseLsnRequiredNotification;
  v80->AdvanceTailCallbackData = (PVOID)v7;
  v80->LogGrowthCompleteCallback = (PCLFS_CLIENT_LFF_HANDLER_COMPLETE_CALLBACK)TxfLogFullHandlerCompletionNotification;
  v80->LogGrowthCompleteCallbackData = (PVOID)v7;
  v80->LogUnpinnedCallback = (PCLFS_CLIENT_LOG_UNPINNED_CALLBACK)TxfLogUnpinnedNotification;
  v80->LogUnpinnedCallbackData = (PVOID)v7;
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsMgmtRegisterManagedClient(*(PLOG_FILE_OBJECT *)(v7 + 496), v80, (PCLFS_MGMT_CLIENT)(v7 + 560));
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
    v73 = 2649532;
    goto LABEL_183;
  }
  *(_BYTE *)(v7 + 572) = 1;
  updated = TxfConvertRmPoliciesToClfsPolicies((__int64)a1, v7, (int *)v41);
  MarshallingArea = updated;
  if ( updated < 0 )
  {
LABEL_220:
    if ( MarshallingArea == -1073741801 )
    {
      goto LABEL_397;
    }
    v74 = (unsigned int)(updated + 1073741697);
    goto LABEL_186;
  }
  v82 = Source;
  Policy = (PCLFS_MGMT_POLICY)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Source[3].Length + 24LL, '0fxT');
  memset(Policy, 0, v82[3].Length + 24LL);
  v83 = Policy;
  Policy->Version = 1;
  v83->LengthInBytes = v82[3].Length + 24;
  v83->PolicyFlags |= 1u;
  v83->PolicyType = ClfsMgmtPolicyNewContainerPrefix;
  v83->PolicyParameters.NewContainerPrefix.PrefixLengthInBytes = v82[3].Length;
  memmove((char *)&v83->PolicyParameters + 2, v82[3].Buffer, v82[3].Length);
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v7 + 496), Policy, v82[3].Length + 24);
  a1[1] &= ~0x200u;
  if ( MarshallingArea == -1072037865 )
  {
    MarshallingArea = 0;
  }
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
    v73 = 2649595;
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
  {
    MarshallingArea = 0;
  }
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
    v73 = 2649634;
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
    v73 = 2649666;
    goto LABEL_183;
  }
  _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFBFFFF);
  v84 = *((_WORD *)v41 + 18);
  v85 = Source;
  Source[2].MaximumLength = v84;
  v85[2].Length = v84;
  v85[2].Buffer = (PWCH)((char *)v41 + v41[8]);
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v86 = (HANDLE *)(v7 + 664);
  MarshallingArea = TxfCreateTmInstance(v7, (UNICODE_STRING *)&v85[2], (HANDLE *)(v7 + 664));
  a1[1] &= ~0x200u;
  if ( MarshallingArea )
  {
    goto LABEL_184;
  }
  updated = TxfUpdateTmInstanceSecurityDescriptor(v7);
  MarshallingArea = updated;
  if ( updated )
  {
    goto LABEL_220;
  }
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  v87 = ZwRecoverTransactionManager(*v86);
  v18 = v87;
  a1[1] &= ~0x200u;
  if ( v87 )
  {
    if ( v87 == -1073741801
      || (v88 = v87 + 1073741697, (unsigned int)v88 <= 0x22) && (v89 = 0x408000001LL, _bittest64(&v89, v88)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( (_DWORD)v18 == -1072037845
           || (_DWORD)v18 == -1073741202
           || (_DWORD)v18 == -1073741435
           || (_DWORD)v18 == -1073741496
           || (v90 = (unsigned int)(v18 + 1073741667), (unsigned int)v90 <= 0x23)
           && (v91 = 0x800000041LL, _bittest64(&v91, v90))
           || (unsigned int)(v18 + 1073741811) <= 0x15 && (v92 = 2097219, _bittest(&v92, v18 + 1073741811))
           || (_DWORD)v18 == -2147483626
           || (_DWORD)v18 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    MarshallingArea = -1072103420;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
    v24 = 2649741;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v24);
    goto LABEL_496;
  }
  pinfoBuffer = (PCLFS_INFORMATION)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'vfxT');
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
    v73 = 2649772;
    goto LABEL_183;
  }
  MarshallingArea = ZwQueryInformationTransactionManager(
                      *v86,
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
    v73 = 2649789;
LABEL_183:
    NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v73);
LABEL_184:
    if ( MarshallingArea == -1073741801 )
    {
      goto LABEL_397;
    }
    v74 = (unsigned int)(MarshallingArea + 1073741697);
LABEL_186:
    if ( (unsigned int)v74 > 0x22 || (v75 = 0x408000001LL, !_bittest64(&v75, v74)) )
    {
      if ( MarshallingArea != -1072037845
        && MarshallingArea != -1073741202
        && MarshallingArea != -1073741435
        && MarshallingArea != -1073741496 )
      {
        v76 = (unsigned int)(MarshallingArea + 1073741667);
        if ( (unsigned int)v76 > 0x23 || (v77 = 0x800000041LL, !_bittest64(&v77, v76)) )
        {
          if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15
            || (v78 = 2097219, !_bittest(&v78, MarshallingArea + 1073741811)) )
          {
            if ( MarshallingArea != -2147483626 && MarshallingArea != -1072037841 )
            {
              goto LABEL_496;
            }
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
  {
    *(_DWORD *)(v7 + 128) |= 0x80000000;
  }
  v93 = Source1;
  *(_OWORD *)Source1 = 0LL;
  if ( RtlCompareMemory(v93, (const void *)(v7 + 672), 0x10uLL) == 16 )
  {
    v94 = Uuid;
    while ( 1 )
    {
      v95 = ExUuidCreate(v94);
      if ( v95 != -1073741267 )
      {
        break;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( v95 && v95 != 1073872982 )
    {
      if ( NtfsStatusDebugFlags
        && (((v95 - 294) & 0xFFFFFFFA) != 0 || v95 == 295)
        && v95 < 0xFFFFFFED
        && v95 != -1073741608
        && v95 != -1073741802
        && v95 != -1073741807
        && v95 + 2147483643 > 1
        && v95 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v95, 0x286EF8u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v95, 0, 0, 2649848LL);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 288), 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v7 + 288),
      0LL,
      v94,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    *(UUID *)(v7 + 672) = *v94;
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v7 + 288) + 184LL), 0);
  }
  if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 408)) )
  {
    rgWriteEntries = 0LL;
    plsnUndoNext.Internal = 0LL;
    plsn1.Internal = 0LL;
    v137 = 0;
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
      || (v97 = 0x408000001LL, (unsigned int)(MarshallingArea + 1073741697) <= 0x22)
      && _bittest64(&v97, MarshallingArea + 1073741697) )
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
      || (v98 = 0x800000041LL, (unsigned int)(MarshallingArea + 1073741667) <= 0x23)
      && _bittest64(&v98, MarshallingArea + 1073741667)
      || (v99 = 2097219, (unsigned int)(MarshallingArea + 1073741811) <= 0x15)
      && _bittest(&v99, MarshallingArea + 1073741811)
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
      v100 = v136;
      if ( (*(_DWORD *)(v136 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v96, &txfcallbacks_c28497, "TxfStartRm", v7, v7 + 672);
      }
      MarshallingArea = -1072103418;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x286F5Au);
      }
      goto LABEL_497;
    }
    plsnUndoNext.Internal = CLFS_LSN_NULL_EXT;
    memset(v171, 0, 0x54uLL);
    LOWORD(v171[0]) = 1;
    DWORD1(v171[0]) = 24;
    LODWORD(v171[4]) = 84;
    rgWriteEntries.Buffer = v171;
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
        && ((unsigned int)(MarshallingArea + 1073741697) > 0x22 || !_bittest64(&v97, MarshallingArea + 1073741697)) )
      {
        if ( MarshallingArea == -1072037845
          || MarshallingArea == -1073741202
          || MarshallingArea == -1073741435
          || MarshallingArea == -1073741496
          || (unsigned int)(MarshallingArea + 1073741667) <= 0x23 && _bittest64(&v98, MarshallingArea + 1073741667) )
        {
          goto LABEL_350;
        }
        v101 = MarshallingArea + 1073741811;
        if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15 )
        {
          goto LABEL_348;
        }
        goto LABEL_347;
      }
      goto LABEL_352;
    }
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    v102 = (volatile signed __int64 *)(v7 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v7 + 464)) )
    {
      do
      {
        v103 = _InterlockedCompareExchange64(v102, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      }
      while ( v103 != _InterlockedCompareExchange64(v102, plsn1.Internal, v103) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    KeWaitForSingleObject(*(PVOID *)(v7 + 184), Executive, 0, 0, 0LL);
    v137 = 1;
    KtmResourceManagerObject = TxfTransMgrCheckpoint((__int64)a1, v7, &plsn1, &plsn1, 0LL, 0, &v137, 1, 0, 0);
    MarshallingArea = KtmResourceManagerObject;
    if ( KtmResourceManagerObject < 0 )
    {
LABEL_357:
      if ( MarshallingArea == -1073741801
        || (v105 = KtmResourceManagerObject + 1073741697, v105 <= 0x22) && _bittest64(&v97, (int)v105) )
      {
        if ( TxfBreakOnHardError )
        {
          ++*((_DWORD *)TxfData + 3);
        }
      }
      else if ( (MarshallingArea == -1072037845
              || MarshallingArea == -1073741202
              || MarshallingArea == -1073741435
              || MarshallingArea == -1073741496
              || (unsigned int)(MarshallingArea + 1073741667) <= 0x23 && _bittest64(&v98, MarshallingArea + 1073741667)
              || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v99, MarshallingArea + 1073741811)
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
    v125 = 2LL;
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
      {
        goto LABEL_357;
      }
      KtmResourceManagerObject = TxfScanForHighestTxfFileId(a1, v7);
      MarshallingArea = KtmResourceManagerObject;
      if ( KtmResourceManagerObject < 0 )
      {
        goto LABEL_357;
      }
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFFFDFFF);
      _InterlockedAnd((volatile signed __int32 *)(v7 + 136), 0xFFEFFFFF);
      MarshallingArea = TxfMakeRmLive(a1, v7);
      if ( MarshallingArea < 0 )
      {
        goto LABEL_496;
      }
    }
    *(_DWORD *)(v7 + 128) |= 0x20000u;
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v125, &txfcallbacks_c28877, "TxfStartRm", v7, v7 + 672);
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
      McTemplateU0spj_EtwWriteTransfer(v106, &txfcallbacks_c28619, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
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
      v110 = 2650110;
      goto LABEL_430;
    }
LABEL_431:
    if ( MarshallingArea != -1073741801 )
    {
      v111 = (unsigned int)(MarshallingArea + 1073741697);
      if ( (unsigned int)v111 > 0x22 || (v112 = 0x408000001LL, !_bittest64(&v112, v111)) )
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
        v113 = (unsigned int)(MarshallingArea + 1073741667);
        if ( (unsigned int)v113 <= 0x23 )
        {
          v114 = 0x800000041LL;
          if ( _bittest64(&v114, v113) )
          {
            goto LABEL_350;
          }
        }
        v101 = MarshallingArea + 1073741811;
        if ( (unsigned int)(MarshallingArea + 1073741811) > 0x15 )
        {
LABEL_348:
          if ( MarshallingArea != -2147483626 && MarshallingArea != -1072037841 )
          {
            goto LABEL_496;
          }
LABEL_350:
          v100 = v136;
          if ( TxfBreakOnHardError )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_497;
        }
        v99 = 2097219;
LABEL_347:
        if ( _bittest(&v99, v101) )
        {
          goto LABEL_350;
        }
        goto LABEL_348;
      }
    }
LABEL_352:
    v100 = v136;
    if ( TxfBreakOnHardError )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    goto LABEL_497;
  }
  if ( *((_DWORD *)ppvRestartBuffer + 26) != 44 )
  {
    MarshallingArea = -1072037879;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
    v24 = 2650083;
    goto LABEL_31;
  }
  if ( RtlCompareMemory((char *)ppvRestartBuffer + 88, (const void *)(v7 + 672), 0x10uLL) != 16 )
  {
    if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(
        v107,
        &txfcallbacks_c28654,
        "TxfStartRm",
        v7,
        v7 + 672,
        (char *)ppvRestartBuffer + 88);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_496;
    }
    v62 = 2650104;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v62);
    goto LABEL_496;
  }
  v108 = pinfoBuffer;
  if ( !pinfoBuffer )
  {
    v108 = (CLFS_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x78uLL, 'wfxT');
    pinfoBuffer = v108;
  }
  memset(v108, 0, sizeof(CLFS_INFORMATION));
  NtfsPurgeFileRecordCache((__int64)a1);
  a1[1] |= 0x200u;
  MarshallingArea = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v7 + 496), v108, &pcbInfoBuffer);
  a1[1] &= ~0x200u;
  if ( MarshallingArea )
  {
    if ( (*(_DWORD *)(v8 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpj_EtwWriteTransfer(v109, v18, v20, MarshallingArea, v7, v7 + 672);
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
      v110 = 2650144;
LABEL_430:
      NtfsStatusTraceAndDebugInternal(0LL, MarshallingArea, v110);
      goto LABEL_431;
    }
    goto LABEL_431;
  }
  v115 = pinfoBuffer;
  p_BaseLsn = &pinfoBuffer->BaseLsn;
  if ( ClfsLsnGreater(&pinfoBuffer->BaseLsn, (const CLFS_LSN *)(v7 + 408))
    && ClfsLsnGreater(&pinfoBuffer->MinArchiveTailLsn, (const CLFS_LSN *)(v7 + 408)) )
  {
    if ( (a1[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v117, &txfcallbacks_c28720, "TxfStartRm", v7, v7 + 672);
    }
    MarshallingArea = -1072103418;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_450;
    }
    v118 = 2650169;
    goto LABEL_449;
  }
  if ( ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432)) || !ClfsLsnLess(&pinfoBuffer->LastLsn, (const CLFS_LSN *)(v7 + 432)) )
  {
    *(CLFS_LSN *)(v7 + 416) = (CLFS_LSN)p_BaseLsn->Internal;
    if ( ClfsLsnGreater(p_BaseLsn, (const CLFS_LSN *)(v7 + 408)) )
    {
      _InterlockedOr((volatile signed __int32 *)(v7 + 136), 0x20000u);
    }
    *(_QWORD *)(v7 + 424) = pinfoBuffer->MinArchiveTailLsn.Internal;
    *(_QWORD *)(v7 + 448) = CLFS_LSN_NULL_EXT;
    v120 = ClfsLsnInvalid((const CLFS_LSN *)(v7 + 432));
    v121 = *(_FAST_MUTEX **)(v7 + 472);
    v122 = (volatile signed __int64 *)(v7 + 464);
    if ( v120 )
    {
      ExAcquireFastMutex(v121);
      if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 408), (const CLFS_LSN *)(v7 + 464)) )
      {
        do
        {
          v124 = _InterlockedCompareExchange64(v122, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        }
        while ( v124 != _InterlockedCompareExchange64(v122, *(_QWORD *)(v7 + 408), v124) );
      }
    }
    else
    {
      ExAcquireFastMutex(v121);
      if ( ClfsLsnGreater((const CLFS_LSN *)(v7 + 432), (const CLFS_LSN *)(v7 + 464)) )
      {
        do
        {
          v123 = _InterlockedCompareExchange64(v122, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        }
        while ( v123 != _InterlockedCompareExchange64(v122, *(_QWORD *)(v7 + 432), v123) );
      }
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v7 + 472));
    ExFreePoolWithTag(pinfoBuffer, 0);
    pinfoBuffer = 0LL;
    v99 = 2097219;
    v97 = 0x408000001LL;
    v98 = 0x800000041LL;
    goto LABEL_467;
  }
  if ( (a1[4] & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v119, &txfcallbacks_c28742, "TxfStartRm", v7, v7 + 672);
  }
  MarshallingArea = -1072103418;
  if ( NtfsStatusDebugFlags )
  {
    v118 = 2650191;
LABEL_449:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, v118);
  }
LABEL_450:
  v100 = v136;
LABEL_498:
  v126 = v150;
  if ( *v150 )
  {
    NtfsReleaseVcb((__int64)a1, v100);
    *v126 = 0;
  }
  v127 = puszLogFileName;
  Buffer = puszLogFileName->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    v127->Buffer = 0LL;
  }
  if ( v115 )
  {
    ExFreePoolWithTag(v115, 0);
  }
  if ( RegistrationData )
  {
    ExFreePoolWithTag(RegistrationData, 0);
  }
  if ( Policy )
  {
    ExFreePoolWithTag(Policy, 0);
  }
  if ( Source )
  {
    ExFreePoolWithTag((PVOID)Source, 0);
  }
  if ( Uuid )
  {
    ExFreePoolWithTag(Uuid, 0);
  }
  if ( Source1 )
  {
    ExFreePoolWithTag(Source1, 0);
  }
  if ( MarshallingArea < 0 && v139 )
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
