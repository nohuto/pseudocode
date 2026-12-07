/*
 * XREFs of PpInitializeBootDDB
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PpBootDDBHelper
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall PpInitializeBootDDB(__int64 a1, int a2)
{
  ULONG_PTR v3; // rax
  KSPIN_LOCK *v4; // rdi
  unsigned __int16 *v5; // rax
  __int64 v6; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v8; // bx
  __int64 result; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    return 0LL;
  }
  PpDDBHandle = 0LL;
  PpBootDDB = 0LL;
  PpDDBPatchHandle = 0LL;
  PpBootDDBPatch = 0LL;
  if ( (unsigned __int64)&PiDDBLock < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)&PiDDBLock) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PiDDBLock, retaddr);
  }
  memset_0(&PiDDBLock.OwnerTable, 0, 0x50uLL);
  v3 = 0LL;
  PiDDBLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PiDDBLock;
  PiDDBLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PiDDBLock;
  PiDDBLock.SharedWaiters = 0LL;
  PiDDBLock.ExclusiveWaiters = 0LL;
  PiDDBLock.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v4 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v5 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v6 = (__int64)v5) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v4, v5);
      v8 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v4, v6);
      }
    }
    else
    {
      v8 = 0;
    }
    v3 = v8;
  }
  PiDDBLock.CreatorBackTraceIndex = v3;
  HIDWORD(PiDDBLock.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PiDDBLock);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PiDDBLock, 0, 0);
  }
  memset_0(&PiDDBCacheTable, 0, sizeof(PiDDBCacheTable));
  PiDDBCacheTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))PiCompareDDBCacheEntries;
  PiDDBCacheTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&PnpAllocateGenericTableEntry;
  PiDDBCacheTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))CMFFreeFn;
  qword_140FD90C0 = (__int64)&PiDDBCacheList;
  PiDDBCacheList = (__int64)&PiDDBCacheList;
  PiDDBCacheTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&PiDDBCacheTable;
  PiDDBCacheTable.TableContext = 0LL;
  if ( InitIsWinPEMode )
  {
    return 3221225473LL;
  }
  result = PpBootDDBHelper(
             *(void **)(*(_QWORD *)(a1 + 240) + 64LL),
             *(unsigned int *)(*(_QWORD *)(a1 + 240) + 72LL),
             &PpBootDDB,
             (char **)&PpDDBHandle);
  if ( (int)result >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 240);
    v11 = *(void **)(v10 + 80);
    if ( v11 )
    {
      PpBootDDBHelper(v11, *(unsigned int *)(v10 + 88), &PpBootDDBPatch, (char **)&PpDDBPatchHandle);
    }
    BYTE1(NlsMbCodePageTag) = 1;
    return 0LL;
  }
  return result;
}
