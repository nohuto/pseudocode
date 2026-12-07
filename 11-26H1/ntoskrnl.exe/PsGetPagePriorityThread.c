/*
 * XREFs of PsGetPagePriorityThread
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     CcAsyncCopyRead
 *     CcCompleteAsyncRead
 *     CcInitializeCacheMapInternal
 *     CcPerformReadAhead
 *     CcScheduleReadAheadNuma
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 *     ExpWorkerThread
 *     NtQueryInformationThread
 *     PfFileInfoNotify
 *     PfLogFileDataAccess
 *     PfSnAsyncContextInitialize
 *     PfSnCheckActionsNeeded
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetPagePriorityThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  unsigned int v3; // ecx

  result = (*(_DWORD *)(a1 + 1440) >> 12) & 7;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 672LL);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 1092);
    if ( (unsigned int)result >= v3 )
    {
      return v3;
    }
  }
  return result;
}
