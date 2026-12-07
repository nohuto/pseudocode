/*
 * XREFs of IoGetDumpStack
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopLoadCrashdumpDriver
 */

__int64 __fastcall IoGetDumpStack(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int CrashdumpDriver; // eax
  unsigned int v7; // ebx
  int v8; // eax

  CrashdumpDriver = IopLoadCrashdumpDriver();
  v7 = CrashdumpDriver;
  if ( CrashdumpDriver >= 0 )
  {
    v8 = guard_dispatch_icall_no_overrides((__int64)L"hiber_", a2, 2LL, a4, 0LL);
    v7 = v8;
    if ( v8 < 0 )
    {
      IopDumpTraceLoadDumpStackFailure(v8);
    }
  }
  else
  {
    IopDumpTraceLoadCrashDumpDriverFailure(CrashdumpDriver);
  }
  return v7;
}
