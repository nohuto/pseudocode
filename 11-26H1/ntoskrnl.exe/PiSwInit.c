/*
 * XREFs of PiSwInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     IoCreateDriver
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 PiSwInit()
{
  ULONG_PTR v0; // rax
  KSPIN_LOCK *v1; // rdi
  unsigned __int16 *v2; // rax
  __int64 v3; // rsi
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v5; // bx
  __int128 v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  DWORD1(v7) = 0;
  memset_0(&PiSwDeviceInstanceTable, 0, sizeof(PiSwDeviceInstanceTable));
  PiSwDeviceInstanceTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&PiSwDeviceInstanceTable;
  PiSwDeviceInstanceTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))PiSwDeviceCompareObjects;
  PiSwDeviceInstanceTable.TableContext = 0LL;
  PiSwDeviceInstanceTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&PiSwAllocateGenericTableEntry;
  PiSwDeviceInstanceTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))&PiSwFreeGenericTableEntry;
  memset_0(&PiSwBusRelationsTable, 0, sizeof(PiSwBusRelationsTable));
  PiSwBusRelationsTable.BalancedRoot.Parent = (_RTL_BALANCED_LINKS *)&PiSwBusRelationsTable;
  PiSwBusRelationsTable.CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))PiSwBusRelationsCompareInstancePath;
  PiSwBusRelationsTable.AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&PiSwAllocateGenericTableEntry;
  qword_140F83E18 = (__int64)&PiSwGlobalPdoAssociationList;
  PiSwGlobalPdoAssociationList = (__int64)&PiSwGlobalPdoAssociationList;
  PiSwBusRelationsTable.FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))&PiSwFreeGenericTableEntry;
  PiSwBusRelationsTable.TableContext = 0LL;
  if ( (unsigned __int64)&PiSwLockObj < 0xFFFF800000000000uLL
    || MmDeterminePoolType((unsigned __int64)&PiSwLockObj) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)&PiSwLockObj, retaddr);
  }
  memset_0(&PiSwLockObj.OwnerTable, 0, 0x50uLL);
  v0 = 0LL;
  PiSwLockObj.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PiSwLockObj;
  PiSwLockObj.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PiSwLockObj;
  PiSwLockObj.SharedWaiters = 0LL;
  PiSwLockObj.ExclusiveWaiters = 0LL;
  PiSwLockObj.SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v1 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase
      && (v2 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1), (v3 = (__int64)v2) != 0) )
    {
      RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v1, v2);
      v5 = RecordedStackTraceIndex;
      if ( !RecordedStackTraceIndex )
      {
        RtlStdReleaseStackTrace((__int64)v1, v3);
      }
    }
    else
    {
      v5 = 0;
    }
    v0 = v5;
  }
  PiSwLockObj.CreatorBackTraceIndex = v0;
  HIDWORD(PiSwLockObj.Reserved2) = -1;
  ExpAddResourceToSystemResourceList(&PiSwLockObj);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PiSwLockObj, 0, 0);
  }
  LODWORD(v7) = 3014700;
  *((_QWORD *)&v7 + 1) = L"\\Driver\\SoftwareDevice";
  return IoCreateDriver(&v7, PiSwPdoDriverEntry);
}
