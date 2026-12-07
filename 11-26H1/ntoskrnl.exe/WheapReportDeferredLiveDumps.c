/*
 * XREFs of WheapReportDeferredLiveDumps
 * Callers:
 *     WheaCrashDumpInitializationComplete
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     WheapReportLiveDump
 */

__int64 WheapReportDeferredLiveDumps()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax
  bool v2; // di
  unsigned int v3; // esi
  __int64 v4; // rax

  ExAcquireFastMutex(&WheapLiveDumpLock);
  v0 = WheapLiveDumpRecordList;
  if ( WheapLiveDumpRecordList == &WheapLiveDumpRecordList )
  {
    v0 = 0LL;
  }
  else
  {
    if ( (_QWORD **)WheapLiveDumpRecordList[1] != &WheapLiveDumpRecordList
      || (v1 = *WheapLiveDumpRecordList, *(_QWORD **)(*WheapLiveDumpRecordList + 8LL) != WheapLiveDumpRecordList) )
    {
LABEL_19:
      __fastfail(3u);
    }
    WheapLiveDumpRecordList = (_QWORD *)*WheapLiveDumpRecordList;
    *(_QWORD *)(v1 + 8) = &WheapLiveDumpRecordList;
  }
  KeReleaseGuardedMutex(&WheapLiveDumpLock);
  v2 = 0;
  v3 = 0;
  while ( v0 )
  {
    if ( !v2 )
    {
      v3 = WheapReportLiveDump((__int64)v0);
    }
    ExFreePoolWithTag(v0, 'aehW');
    if ( !v2 )
    {
      v2 = v3 != 0;
    }
    ExAcquireFastMutex(&WheapLiveDumpLock);
    v0 = WheapLiveDumpRecordList;
    if ( WheapLiveDumpRecordList == &WheapLiveDumpRecordList )
    {
      v0 = 0LL;
    }
    else
    {
      if ( (_QWORD **)WheapLiveDumpRecordList[1] != &WheapLiveDumpRecordList )
      {
        goto LABEL_19;
      }
      v4 = *WheapLiveDumpRecordList;
      if ( *(_QWORD **)(*WheapLiveDumpRecordList + 8LL) != WheapLiveDumpRecordList )
      {
        goto LABEL_19;
      }
      WheapLiveDumpRecordList = (_QWORD *)*WheapLiveDumpRecordList;
      *(_QWORD *)(v4 + 8) = &WheapLiveDumpRecordList;
    }
    KeReleaseGuardedMutex(&WheapLiveDumpLock);
  }
  return v3;
}
