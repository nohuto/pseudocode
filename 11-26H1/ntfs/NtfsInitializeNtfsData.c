/*
 * XREFs of NtfsInitializeNtfsData @ 0x1402DEFC4
 * Callers:
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsInitializeBlackbox @ 0x1402DD168 (NtfsInitializeBlackbox.c)
 */

LONG (*__fastcall NtfsInitializeNtfsData(struct _DRIVER_OBJECT *a1, __int64 a2, unsigned __int16 a3))()
{
  int v3; // r14d
  int v6; // ecx
  unsigned int i; // edi
  __int64 v8; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rsi
  ULONG v10; // eax
  unsigned __int8 *v11; // r14
  ULONG v12; // eax
  unsigned __int8 *v13; // r15
  ULONG v14; // ebx
  ACL *v15; // rdi
  NTSTATUS Acl; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  LONG (*result)(); // rax
  _OWORD SecurityDescriptor[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v20; // [rsp+90h] [rbp-58h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-50h] BYREF

  v3 = a3;
  qword_140099540 = (__int64)&qword_140099538;
  qword_140099538 = (__int64)&qword_140099538;
  KeInitializeSpinLock(&SpinLock);
  qword_140099A08 = (__int64)&Entry;
  Entry = &Entry;
  WorkItem.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsDiskFlushContextWorkItemProcessing;
  WorkItem.Parameter = 0LL;
  WorkItem.List.Flink = 0LL;
  KeInitializeGuardedMutex(&stru_140099A38);
  qword_140099A78 = (__int64)&qword_140099A70;
  qword_140099A70 = (__int64)&qword_140099A70;
  qword_140099A90 = 0LL;
  qword_140099A98 = 0LL;
  qword_140099A80 = 0LL;
  dword_140099AA4 = 8;
  DriverObject = a1;
  qword_140099530 = a2;
  ExInitializeResourceLite(&Resource);
  KeInitializeGuardedMutex(&Mutex);
  dword_1400995B0 = KeQueryTimeIncrement();
  ExInitializeResourceLite(&stru_1400995C0);
  KeInitializeTimer(&stru_140099658);
  KeInitializeDpc(&stru_140099698, (PKDEFERRED_ROUTINE)NtfsSpotVerifyTimerDpcRoutine, 0LL);
  stru_1400996F0.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpotVerifyExpiry;
  stru_1400996F0.Parameter = 0LL;
  stru_1400996F0.List.Flink = 0LL;
  dword_140099728 = 900000;
  if ( MmIsThisAnNtAsSystem() )
  {
    dword_14009973C = 64;
    dword_1400998B8 |= 0x4000000u;
    v6 = 64;
  }
  else
  {
    dword_14009973C = 16;
    v6 = 16;
  }
  dword_14009973C = v6 * v3;
  dword_140099260 = 3015426;
  word_140099264 = 46;
  NtfsIoContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)532,
                                          96LL * (unsigned int)NtfsNumberProcessors,
                                          0x4966744Eu);
  NtfsIrpContextLookasideList = (__int64)ExAllocatePoolWithTag(
                                           (POOL_TYPE)532,
                                           96LL * (unsigned int)NtfsNumberProcessors,
                                           0x6966744Eu);
  NtfsCompressCtxLookasideList = (__int64)ExAllocatePoolWithTag(
                                            (POOL_TYPE)532,
                                            96LL * (unsigned int)NtfsNumberProcessors,
                                            0x7066744Eu);
  for ( i = 0; i < NtfsNumberProcessors; ++i )
  {
    v8 = 96LL * i;
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsIoContextLookasideList),
      0LL,
      0LL,
      (POOL_TYPE)512,
      1u,
      0x68uLL,
      0x4966744Eu,
      0);
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsIrpContextLookasideList),
      0LL,
      0LL,
      (POOL_TYPE)512,
      0,
      0x298uLL,
      0x6966744Eu,
      0);
    ExInitializeLookasideListEx(
      (PLOOKASIDE_LIST_EX)(v8 + NtfsCompressCtxLookasideList),
      0LL,
      0LL,
      (POOL_TYPE)512,
      1u,
      0xC0uLL,
      0x7066744Eu,
      0);
  }
  ExInitializeLookasideListEx(
    &NtfsFcbNonpagedDataLookasideList,
    (PALLOCATE_FUNCTION_EX)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION_EX)NtfsFreeNonpagedDataFcb,
    (POOL_TYPE)512,
    0,
    0x188uLL,
    0x4678744Eu,
    0);
  ExInitializeLookasideListEx(
    &NtfsFcbNonpagedIndexLookasideList,
    (PALLOCATE_FUNCTION_EX)NtfsAllocateNonpagedFcb,
    (PFREE_FUNCTION_EX)NtfsFreeNonpagedIndexFcb,
    (POOL_TYPE)512,
    0,
    0x118uLL,
    0x4978744Eu,
    0);
  ExInitializeLookasideListEx(
    &NtfsFastMutexNonpagedLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    1u,
    0x38uLL,
    0x4D78744Eu,
    0);
  ExInitializeLookasideListEx(&NtfsKeventLookasideList, 0LL, 0LL, (POOL_TYPE)512, 1u, 0x18uLL, 0x4B66744Eu, 0);
  ExInitializeLookasideListEx(&NtfsScbNonpagedLookasideList, 0LL, 0LL, (POOL_TYPE)512, 1u, 0x48uLL, 0x6E66744Eu, 0);
  ExInitializeLookasideListEx(&NtfsScbSnapshotLookasideList, 0LL, 0LL, (POOL_TYPE)512, 1u, 0x68uLL, 0x5466744Eu, 0);
  ExInitializeLookasideListEx(
    &NtfsMarkUnusedContextLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    1u,
    0x48uLL,
    0x7566744Eu,
    0);
  ExInitializeLookasideListEx(
    &NtfsFileLevelTrimContextLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    0,
    0x40uLL,
    0x6354744Eu,
    0);
  ExInitializeLookasideListEx(&NtfsOffloadIoContextLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x50uLL, 0x694F744Eu, 0);
  ExInitializeLookasideListEx(&NtfsTPMapLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x30uLL, 0x6D54744Eu, 0);
  ExInitializeLookasideListEx(
    &NtfsDeviceManageDataSetAttributesLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    1u,
    0x400uLL,
    0x7054744Eu,
    0);
  ExInitializeLookasideListEx(&NtfsFileOffloadLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x1000uLL, 0x6F54744Eu, 0);
  ExInitializeLookasideListEx(&NtfsDiskFlushContextLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x58uLL, 0x6654744Eu, 0);
  ExInitializeLookasideListEx(&NtfsDelayedAllocationLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x60uLL, 0x6166744Eu, 0);
  ExInitializeLookasideListEx(
    &NtfsAlignedMdlContextLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    1u,
    0x30uLL,
    0x4166744Eu,
    0);
  ExInitializeLookasideListEx(
    &NtfsAsyncCachedReadCtxLookasideList,
    0LL,
    0LL,
    (POOL_TYPE)512,
    1u,
    0x48uLL,
    0x5241744Eu,
    0);
  ExInitializeLookasideListEx(&NtfsCcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xD0uLL, 0x4366744Eu, 0);
  ExInitializeLookasideListEx(&NtfsCcbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x88uLL, 0x6366744Eu, 0);
  ExInitializeLookasideListEx(&NtfsDeallocatedRecordsLookasideList, 0LL, 0LL, PoolType, 1u, 0xB0uLL, 0x4466744Eu, 0);
  ExInitializeLookasideListEx(&NtfsFcbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x570uLL, 0x6666744Eu, 0);
  ExInitializeLookasideListEx(&NtfsFcbIndexLookasideList, 0LL, 0LL, PoolType, 1u, 0x640uLL, 0x4666744Eu, 0);
  ExInitializeLookasideListEx(&NtfsIndexContextLookasideList, 0LL, 0LL, PoolType, 1u, 0x170uLL, 0x4566744Eu, 0);
  ExInitializeLookasideListEx(&NtfsLcbLookasideList, 0LL, 0LL, PoolType, 1u, 0xD8uLL, 0x6C66744Eu, 0);
  ExInitializeLookasideListEx(&NtfsFileRecordsToDeleteLookasideList, 0LL, 0LL, PoolType, 1u, 0x18uLL, 0x4E66744Eu, 0);
  ExInitializeLookasideListEx(&NtfsScbDataLookasideList, 0LL, 0LL, PoolType, 1u, 0x280uLL, 0x7366744Eu, 0);
  ExInitializeLookasideListEx(&NtfsRollbackStructLookasideList, 0LL, 0LL, PoolType, 1u, 0x88uLL, 0x7372744Eu, 0);
  ExInitializeLookasideListEx(&NtfsDeallocatedClustersLookasideList, 0LL, 0LL, PoolType, 0, 0x40uLL, 0x6466744Eu, 0);
  ExInitializeLookasideListEx(&NtfsMftViewReferenceLookasideList, 0LL, 0LL, PoolType, 1u, 0x2000uLL, 0x6D46744Eu, 0);
  ExInitializeLookasideListEx(&NtfsRangeTrackLocalStructLookasideList, 0LL, 0LL, PoolType, 0, 0x98uLL, 0x7472744Eu, 0);
  ExInitializeLookasideListEx(&NtfsCloseEntryLookasideList, 0LL, 0LL, PoolType, 0, 0x58uLL, 0x6563744Eu, 0);
  ExInitializeLookasideListEx(&NtfsNonPagedMcbEntryLookasideList, 0LL, 0LL, (POOL_TYPE)512, 0, 0x40uLL, 0x4D66744Eu, 0);
  ExInitializeLookasideListEx(&NtfsPagedMcbEntryLookasideList, 0LL, 0LL, PagedPool, 0, 0x40uLL, 0x4D66744Eu, 0);
  KeInitializeGuardedMutex(&stru_140099CE8);
  if ( qword_140099D20 )
    memset(qword_140099D20, 0, 0x228uLL);
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&qword_140099D20);
  dword_140099750 = 2621441;
  qword_140099758 = (__int64)NtfsAcquireScbForAsyncLazyWrite;
  qword_140099760 = (__int64)NtfsReleaseScbFromLazyWrite;
  qword_140099768 = (__int64)NtfsAcquireScbForReadAhead;
  qword_140099770 = (__int64)NtfsReleaseScbFromReadAhead;
  dword_140099CB0 = 10;
  dword_140099CC0 = 1000;
  word_140099CD0 = 256;
  NtfsMapLogfileInDaxMode = 0;
  qword_140099730 = (__int64)IoGetCurrentProcess();
  NtfsInitializeBlackbox();
  dword_140099DEC = 2;
  qword_140099E58 = 0x40000000LL;
  dword_140099E68 = KeGetRecommendedSharedDataAlignment();
  dword_140099E6C = 2;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v20 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                      (POOL_TYPE)(PoolType | 0x10),
                                                      0x20uLL,
                                                      0x4A66744Eu);
  SeCaptureSubjectContext(PoolWithTag);
  v10 = RtlLengthRequiredSid(2u);
  v11 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v10, 0x4A66744Eu);
  RtlInitializeSid(v11, &IdentifierAuthority, 2u);
  *RtlSubAuthoritySid(v11, 0) = 32;
  *RtlSubAuthoritySid(v11, 1u) = 544;
  v12 = RtlLengthRequiredSid(1u);
  v13 = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v12, 0x4A66744Eu);
  RtlInitializeSid(v13, &IdentifierAuthority, 1u);
  *RtlSubAuthoritySid(v13, 0) = 18;
  v14 = 4 * (v11[1] + v13[1]) + 56;
  v15 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x4A66744Eu);
  Acl = RtlCreateAcl(v15, v14, 2u);
  if ( Acl >= 0 )
  {
    Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v13);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v15, 2u, 0x10000000u, v11);
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v15, 0);
          if ( Acl >= 0 )
          {
            FileObjectGenericMapping = IoGetFileObjectGenericMapping();
            Acl = SeAssignSecurity(
                    0LL,
                    SecurityDescriptor,
                    &::SecurityDescriptor,
                    0,
                    PoolWithTag,
                    FileObjectGenericMapping,
                    PoolType);
            if ( Acl >= 0 )
              Length = RtlLengthSecurityDescriptor(::SecurityDescriptor);
            else
              ::SecurityDescriptor = 0LL;
          }
        }
      }
    }
  }
  SeReleaseSubjectContext(PoolWithTag);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v13, 0);
  if ( Acl < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Acl < 0xFFFFFFED
      && Acl != -1073741802
      && Acl != -1073741807
      && (unsigned int)(Acl + 2147483643) > 1
      && Acl != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Acl, 0x1A0C7Fu);
    }
    ExRaiseStatus(Acl);
  }
  NtfsData[0] = 157812480;
  xmmword_1400999C8 = 0LL;
  qword_1400999E0 = 0LL;
  qword_1400999D8 = 0LL;
  byte_1400999C0 = 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  result = NtfsLoadResourcesWorker;
  stru_140099E30.WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsLoadResourcesWorker;
  stru_140099E30.Parameter = 0LL;
  stru_140099E30.List.Flink = 0LL;
  return result;
}
