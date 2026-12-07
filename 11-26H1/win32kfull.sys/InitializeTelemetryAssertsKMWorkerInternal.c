/*
 * XREFs of InitializeTelemetryAssertsKMWorkerInternal
 * Callers:
 *     InitializeWin32kFullTelemetryAsserts
 * Callees:
 *     memmove
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UninitializeTelemetryAssertsLocks
 */

__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  _FAST_MUTEX *Pool2; // rax
  unsigned int v3; // ebx
  PVOID v4; // rax

  Pool2 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'trsA');
  v3 = 0;
  g_AssertFastMutex = Pool2;
  if ( Pool2 )
  {
    Pool2->Count = 1;
    Pool2->Owner = 0LL;
    Pool2->Contention = 0;
    KeInitializeEvent(&Pool2->Event, SynchronizationEvent, 0);
    v4 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 1LL, 'trsA');
    g_ModuleName = v4;
    if ( v4 )
    {
      memmove(v4, a1[1], *(unsigned __int16 *)a1);
      qword_1403B15D8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
      g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403E7040, 0LL, 0LL);
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403E7008, 0LL, 0LL);
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403E7078, 0LL, 0LL);
      _InterlockedIncrement(&g_AssertsOperational);
      return v3;
    }
    v3 = -1073741801;
  }
  else
  {
    v3 = -1073741801;
  }
  UninitializeTelemetryAssertsLocks();
  return v3;
}
