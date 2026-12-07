/*
 * XREFs of NtfsPerformPrefetch
 * Callers:
 *     NtfsInitializeRecordAllocation
 *     NtfsIterateMft
 *     NtfsMountVolume
 *     NtfsPrefetchIndex
 *     NtfsReadUsnJournal
 *     NtfsScanEntireBitmap
 *     NtfsSetupUsnJournal
 *     NtfsStartCorruptLog
 *     ReadIndexBuffer
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPerformPrefetch(PFILE_OBJECT FileObject, __int64 a2, unsigned int a3)
{
  _QWORD *FsContext; // rax
  __int64 v5; // r9
  unsigned int v6; // r9d
  __int64 v7; // rbp
  ULONG v8; // edi
  unsigned __int32 v9; // ebx
  _READ_LIST *PoolWithTag; // rax
  __int64 v11; // rdx
  unsigned __int64 i; // rax
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-48h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-40h] BYREF

  FsContext = FileObject->FsContext;
  ReadLists = 0LL;
  v5 = FsContext[4];
  if ( a2 >= v5 )
  {
    return 0LL;
  }
  v6 = v5 - a2;
  if ( a3 >= v6 )
  {
    a3 = v6;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  v7 = a2 / 4096;
  v8 = (a2 - 1 + a3) / 4096 - a2 / 4096 + 1;
  v9 = IoRetrievePriorityInfo(0LL, FileObject, KeGetCurrentThread(), &PriorityInfo);
  if ( (v9 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && v9 + 2147483643 > 1
      && v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1C113Eu);
    }
  }
  else
  {
    PoolWithTag = (_READ_LIST *)ExAllocatePoolWithTag(PoolType, 8LL * v8 + 24, '0ftN');
    ReadLists = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag->FileObject = FileObject;
      ReadLists->IsImage = 0;
      ReadLists->NumberOfEntries = v8;
      v11 = PriorityInfo.PagePriority & 7 | 0x78u;
      ReadLists->List[0].Alignment = (unsigned __int64)(unsigned int)v7 << 12;
      ReadLists->List[0].Alignment |= v11;
      for ( i = 1LL; i < v8; ++i )
      {
        ReadLists->List[i].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + i) + 4096LL;
      }
      v9 = MmPrefetchPages(1u, &ReadLists);
      if ( NtfsStatusDebugFlags
        && v9
        && v9 != 294
        && v9 - 298 > 1
        && v9 < 0xFFFFFFED
        && v9 != -1073741608
        && v9 != -1073741802
        && v9 != -1073741807
        && v9 + 2147483643 > 1
        && v9 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1C1160u);
      }
    }
    else
    {
      v9 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C1146u);
      }
    }
  }
  if ( ReadLists )
  {
    ExFreePoolWithTag(ReadLists, 0);
  }
  return v9;
}
