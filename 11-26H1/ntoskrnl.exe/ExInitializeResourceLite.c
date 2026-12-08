/*
 * XREFs of ExInitializeResourceLite
 * Callers:
 *     _PnpCtxOpenMachine
 *     AdtpObjsInitialize
 *     CmpInitCmRM
 *     DrvDbCreateDatabaseNode
 *     DrvDbOpenContext
 *     FsRtlInitializeDedupChange
 *     FsRtlInitializeTieringHeat
 *     IopInitializeBootLogging
 *     MUIInitializeResourceLock
 *     PfSnPrefetchCacheCtxInitialize
 *     PiDmObjectManagerInit
 *     PiDqObjectManagerInit
 *     PiDrvDbCreateNode
 *     PiPnpRtlInit
 *     PnpInitializeNotifyEntry
 *     SepDuplicateToken
 *     SepFilterToken
 *     TtmiCreateEventQueue
 *     TtmiInitTerminals
 *     TtmInit
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

NTSTATUS __stdcall ExInitializeResourceLite(PERESOURCE Resource)
{
  ULONG_PTR v2; // rax
  KSPIN_LOCK *v4; // rsi
  unsigned __int16 *v5; // rax
  __int64 v6; // rbp
  int RecordedStackTraceIndex; // eax
  unsigned __int16 v8; // di
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int64)Resource < 0xFFFF800000000000uLL || MmDeterminePoolType((unsigned __int64)Resource) == 256 )
  {
    ExpTraceLogBadResourceAddress((__int64)Resource, retaddr);
  }
  v2 = 0LL;
  Resource->SystemResourcesList = 0LL;
  *(_OWORD *)&Resource->OwnerTable = 0LL;
  *(_OWORD *)&Resource->SharedWaiters = 0LL;
  Resource->OwnerEntry = 0LL;
  *(_OWORD *)&Resource->ActiveEntries = 0LL;
  *(_OWORD *)&Resource->Reserved2 = 0LL;
  Resource->SystemResourcesList.Blink = &Resource->SystemResourcesList;
  Resource->SystemResourcesList.Flink = &Resource->SystemResourcesList;
  Resource->SharedWaiters = 0LL;
  Resource->ExclusiveWaiters = 0LL;
  Resource->SpinLock = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v4 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v5 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v6 = (__int64)v5;
      if ( v5 )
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
      v2 = v8;
    }
    else
    {
      v2 = 0LL;
    }
  }
  Resource->CreatorBackTraceIndex = v2;
  HIDWORD(Resource->Reserved2) = -1;
  ExpAddResourceToSystemResourceList(Resource);
  __incgsdword(0x9118u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(0x10008u, (__int64)Resource, 0, 0);
  }
  return 0;
}
