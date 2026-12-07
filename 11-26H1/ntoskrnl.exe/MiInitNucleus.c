/*
 * XREFs of MiInitNucleus
 * Callers:
 *     MmInitSystem
 * Callees:
 *     ExAllocatePoolMm
 *     ExInitializeNPagedLookasideListInternal
 *     ExInitializePoolHeapManagement
 *     KeQueryPerformanceCounter
 *     MiBuildPagedPool
 *     MiBuildSystemDataViews
 *     MiCheckLargePageOk
 *     MiCountBootDriverRegions
 *     MiCreateHugeIoRanges
 *     MiCreatePfnDatabase
 *     MiCreateTopLevelUltraMappings
 *     MiEnumerateSlabAllocatorsEx
 *     MiExamineHalVa
 *     MiFillGapAddresses
 *     MiFreeUnusedPfnPages
 *     MiGetAnyMultiplexedVm
 *     MiInitializeBootDefaults
 *     MiInitializeChannelRangesPermanent
 *     MiInitializeChannelRangesTemporary
 *     MiInitializeCommitment
 *     MiInitializeDebuggerSupport
 *     MiInitializeDecayPfns
 *     MiInitializeDummyPages
 *     MiInitializeFunctionOverrides
 *     MiInitializeKasan
 *     MiInitializeKernelStacks
 *     MiInitializeNonCachedMappingRegion
 *     MiInitializeNonPagedPool
 *     MiInitializeNumaRangesPermanent
 *     MiInitializeNumaRangesTemporary
 *     MiInitializePageFaultResources
 *     MiInitializePartitions
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitializeSections
 *     MiInitializeSystemDefaults
 *     MiInitializeSystemPtes
 *     MiInitializeSystemWorkingSetList
 *     MiInitializeWsSwapping
 *     MiInitMachineDependent
 *     MiIssueFlushTbEntire
 *     MiMapDummyPages
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiMemoryLicense
 *     MiProtectSharedUserPage
 *     MiSystemVaTypeToVm
 *     MmInitializeProcessor
 *     MxConstructLoaderMemoryTree
 *     MxInitializePfnsForValidMappings
 *     MxInstallMoreMemory
 *     MxMarkValidMappings
 *     MxSwitchToPfns
 *     MxZeroBootMappings
 *     RtlRaiseStatus
 */

__int64 __fastcall MiInitNucleus(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  char *v4; // rax
  __int64 i; // rcx
  __int64 v6; // rax
  struct _LIST_ENTRY **v7; // rax
  int v8; // eax
  int v9; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v11; // r10d
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // r9d
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  unsigned __int64 v21; // rcx
  int v22; // r8d
  unsigned __int64 v23; // rdx
  __int64 v24; // rbx
  _QWORD *PoolMm; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  char *AnyMultiplexedVm; // rax
  __int64 *v30; // rcx

  if ( dword_140E2F188 )
  {
    KeBugCheckEx(0x1Au, 0x300uLL, dword_140E2F188, 0LL, 0LL);
  }
  MiInitializeSystemDefaults(BugCheckParameter2);
  MiInitMachineDependent();
  MiLowHalVa = MiExamineHalVa();
  MiInitializeBootDefaults(BugCheckParameter2);
  if ( ((unsigned __int8)&stru_140E34D80 & 0xF) != 0 )
  {
    goto LABEL_54;
  }
  v2 = 0LL;
  stru_140E34D80 = 0LL;
  do
  {
    v3 = 16 * v2++;
    v4 = (char *)&MiState + v3 + 45872;
    *(_QWORD *)((char *)&MiState + v3 + 45880) = v4;
    *(_QWORD *)((char *)&MiState + v3 + 45872) = v4;
  }
  while ( v2 != 16 );
  for ( i = 0LL; i != 2; ++i )
  {
    v6 = i;
    *((_QWORD *)&MiState + 8 * v6 + 4888) = 0LL;
  }
  LOWORD(stru_140E38B58.Header.Lock) = 0;
  stru_140E38B58.Header.WaitListHead.Blink = &stru_140E38B58.Header.WaitListHead;
  xmmword_140E36280 = 0LL;
  stru_140E38B58.Header.WaitListHead.Flink = &stru_140E38B58.Header.WaitListHead;
  stru_140E38B58.Header.Size = 6;
  stru_140E38B58.Header.SignalState = 0;
  qword_140E37DE0 = MiCountBootDriverRegions();
  v7 = MiSystemVaTypeToVm(11);
  *((_BYTE *)v7 + 184) = (_DWORD)v7[23] & 0xF0 | 3;
  MiInitializeNumaRangesTemporary();
  MiInitializeChannelRangesTemporary();
  v8 = dword_140FC022C;
  if ( dword_140FC022C == 6881367 )
  {
    v9 = 1;
    dword_140FC022C = 0;
  }
  else
  {
    dword_140FC022C = 1;
    v9 = (v8 != 6357068) + 2;
  }
  *(_DWORD *)(MmWriteableSharedUserData + 612) = v9;
  MiMemoryLicense();
  qword_140FFD950 = KeQueryPerformanceCounter(0LL).QuadPart;
  MxConstructLoaderMemoryTree(BugCheckParameter2);
  qword_140FFD948 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_140E2DB50 = -1LL;
  MiCheckLargePageOk(BugCheckParameter2);
  xmmword_140E2EE60 = 0LL;
  xmmword_140E2EE50 = 0LL;
  xmmword_140E2EE40 = 0LL;
  *((_QWORD *)&xmmword_140E2EE50 + 1) = 1LL;
  LODWORD(xmmword_140E2EE60) = 4587522;
  *((_QWORD *)&xmmword_140E2EE60 + 1) = 0x40010000000000LL;
  xmmword_140E2EE70 = (__int128)_mm_load_si128((const __m128i *)&xmmword_140E2EE40);
  xmmword_140E2EE80 = (__int128)_mm_load_si128((const __m128i *)&xmmword_140E2EE50);
  xmmword_140E2EE90 = (__int128)_mm_load_si128((const __m128i *)&xmmword_140E2EE60);
  *((_QWORD *)&xmmword_140E2EE80 + 1) &= 0xC000000000000000uLL;
  LODWORD(xmmword_140E2EE90) = xmmword_140E2EE90 & 0xFFF80000 | 0x50000;
  MxMarkValidMappings((_QWORD *)0xFFFFF6FB7DBED800LL, 0xFFFFF6FB7DBEDFF8uLL, 3, BugCheckParameter2);
  qword_140FFD960 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiCreatePfnDatabase(BugCheckParameter2);
  qword_140FFD968 = KeQueryPerformanceCounter(0LL).QuadPart;
  MxInitializePfnsForValidMappings(BugCheckParameter2);
  qword_140FFD970 = KeQueryPerformanceCounter(0LL).QuadPart;
  MxSwitchToPfns(BugCheckParameter2);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v11 = (unsigned __int16)KeNumberNodes;
  qword_140FFD978 = PerformanceCounter.QuadPart;
  v12 = 0LL;
  for ( byte_140E2DB58 = 0; (unsigned int)v12 < v11; *(_DWORD *)(v13 + 180) = 2 )
  {
    v13 = qword_140E2DA78 + 384 * v12;
    v14 = 0;
    do
    {
      v15 = v14;
      v16 = v14++;
      v16 *= 2LL;
      *(_DWORD *)(v13 + 8 * v16 + 120) = v15;
      *(_DWORD *)(v13 + 8 * v16 + 124) = v15;
      *(_DWORD *)(v13 + 8 * v16 + 128) = v15;
      *(_DWORD *)(v13 + 8 * v16 + 132) = v15;
    }
    while ( v14 < 3 );
    v17 = 0LL;
    do
    {
      *(_DWORD *)(v13 + 4 * v17 + 168) = v17;
      v17 = (unsigned int)(v17 + 1);
    }
    while ( (unsigned int)v17 < 3 );
    v12 = (unsigned int)(v12 + 1);
  }
  MiInitializeSections((__int64)&MiSystemPartition);
  MiInitializeCommitment((__int64)&MiSystemPartition);
  MiInitializeDummyPages();
  if ( !(unsigned int)MiInitializeSystemPtes() )
  {
    MxInstallMoreMemory(1);
  }
  MiInitializeDebuggerSupport();
  MiProtectSharedUserPage();
  if ( !(unsigned int)MiInitializeNonPagedPool() )
  {
    MxInstallMoreMemory(5);
  }
  MiMapDummyPages();
  MiInitializeKasan(BugCheckParameter2);
  qword_140FFD980 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( ExInitializePoolHeapManagement((((unsigned __int64)MiFlags >> 17) & 1) << 10) < 0 )
  {
    MxInstallMoreMemory(11);
  }
  if ( !MiInitializePartitions(1, v18, v19, v20) )
  {
    MxInstallMoreMemory(40);
  }
  MiInitializePhysicalMemoryBlocks(BugCheckParameter2);
  v21 = 0xFFFFF68000000000uLL;
  v22 = 3;
  v23 = 0xFFFFF6C000000000uLL;
  do
  {
    v21 = (((v21 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v23 = (((v23 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    --v22;
  }
  while ( v22 );
  MxZeroBootMappings(v21, v23, 3);
  MiIssueFlushTbEntire(1, -1);
  MiInitializeFunctionOverrides(BugCheckParameter2);
  MiInitializeDecayPfns();
  if ( ((unsigned __int8)&stru_140E34CB0 & 0xF) != 0 )
  {
LABEL_54:
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  v24 = 0LL;
  stru_140E34CB0 = 0LL;
  while ( (unsigned int)v24 < (unsigned __int16)KeNumberNodes )
  {
    PoolMm = ExAllocatePoolMm(64LL, 960LL, 1867082061LL, (unsigned int)v24 | 0x80000000);
    if ( !PoolMm )
    {
      MxInstallMoreMemory(12);
    }
    v26 = 0LL;
    do
    {
      v27 = v26++;
      v27 *= 32LL;
      *(_QWORD *)((char *)PoolMm + v27 + 728) = 0LL;
      *(_QWORD *)((char *)PoolMm + v27 + 712) = 0x3FFFFFFFFFLL;
      *(_QWORD *)((char *)PoolMm + v27 + 720) = 0x3FFFFFFFFFLL;
    }
    while ( v26 != 4 );
    PoolMm[107] = 0LL;
    PoolMm[105] = 0x3FFFFFFFFFLL;
    PoolMm[106] = 0x3FFFFFFFFFLL;
    v28 = 384 * v24;
    v24 = (unsigned int)(v24 + 1);
    *(_QWORD *)(v28 + qword_140E2DA78 + 376) = PoolMm;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v30 = &qword_140E37BC0;
  if ( (*((_DWORD *)AnyMultiplexedVm + 46) & 0xF) != 1 )
  {
    v30 = (__int64 *)(AnyMultiplexedVm + 192);
  }
  *v30 = (__int64)&stru_140E2D510.IoSelfBoostsEntry;
  if ( (int)MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)AnyMultiplexedVm, 3, 0LL) < 0 )
  {
    MxInstallMoreMemory(16);
  }
  MiInitializeSystemWorkingSetList(&MiSystemPartition, (__int64)&unk_140E37A80, 9, 0LL);
  if ( !(unsigned int)MiInitializeKernelStacks() )
  {
    MxInstallMoreMemory(13);
  }
  if ( !MiInitializeNonCachedMappingRegion() )
  {
    MxInstallMoreMemory(48);
  }
  if ( !(unsigned int)MiCreateTopLevelUltraMappings() )
  {
    MxInstallMoreMemory(14);
  }
  if ( !(unsigned int)MmInitializeProcessor((__int64)KeGetCurrentPrcb()) )
  {
    MxInstallMoreMemory(15);
  }
  if ( !MiBuildSystemDataViews() )
  {
    MxInstallMoreMemory(51);
  }
  MiFillGapAddresses(0xFFFFDE0000000000uLL, 48 * qword_140E2DB60 - 0x21FFFFFFFFD1LL);
  MiFlags |= 0x80000000uLL;
  qword_140FFD988 = KeQueryPerformanceCounter(0LL).QuadPart;
  MiFreeUnusedPfnPages(0LL);
  qword_140FFD990 = KeQueryPerformanceCounter(0LL).QuadPart;
  if ( !(unsigned int)MiInitializePageFaultResources() )
  {
    MxInstallMoreMemory(20);
  }
  if ( !(unsigned int)MiBuildPagedPool() )
  {
    MxInstallMoreMemory(21);
  }
  MiCreateHugeIoRanges(BugCheckParameter2);
  MiInitializeWsSwapping(&MiSystemPartition);
  MiInitializeNumaRangesPermanent();
  MiInitializeChannelRangesPermanent();
  ExInitializeNPagedLookasideListInternal((unsigned __int64)&Lookaside, 0LL, 0LL, 512, 192, 1800170829, 0, 0);
  MiMeasureDemandCoalesceTimeBounds();
  MiFlags |= 0x1000000000uLL;
  return MiEnumerateSlabAllocatorsEx((__int64)&MiSystemPartition, (__int64)MiInitialSlabPopulate, 0LL, 0xFFFFFFFF, 9u);
}
