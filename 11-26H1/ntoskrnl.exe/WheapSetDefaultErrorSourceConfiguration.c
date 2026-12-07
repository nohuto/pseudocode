/*
 * XREFs of WheapSetDefaultErrorSourceConfiguration
 * Callers:
 *     WheaInitializeServices
 * Callees:
 *     <none>
 */

__int64 WheapSetDefaultErrorSourceConfiguration()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 result; // rax

  v0 = 0LL;
  do
  {
    v1 = v0++;
    result = v1 << 6;
    *(__int64 *)((char *)WheapSourceConfiguration + result) = 0LL;
    *(__int64 *)((char *)WheapSourceConfigOverride + result) = 0LL;
    *(_QWORD *)((char *)&unk_140EEF530 + result) = HalSystemVectorDispatchEntry;
    *(_QWORD *)((char *)&unk_140EEF538 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEF540 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEF548 + result) = HalSystemVectorDispatchEntry;
    *(_QWORD *)((char *)&unk_140EEF550 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEF558 + result) = 0LL;
    *(_QWORD *)((char *)&unk_140EEFA20 + result) = HalSystemVectorDispatchEntry;
    *(_QWORD *)((char *)&unk_140EEFA28 + result) = xHalPciEarlyRestore;
    *(_QWORD *)((char *)&unk_140EEFA30 + result) = WheapDefaultErrSrcCreateRecord;
    *(_QWORD *)((char *)&unk_140EEFA38 + result) = HalSystemVectorDispatchEntry;
    *(_QWORD *)((char *)&unk_140EEFA40 + result) = xHalTimerWatchdogStop;
    *(_QWORD *)((char *)&unk_140EEFA48 + result) = 0LL;
  }
  while ( v0 != 19 );
  WheapConfigTableLock = 0LL;
  return result;
}
