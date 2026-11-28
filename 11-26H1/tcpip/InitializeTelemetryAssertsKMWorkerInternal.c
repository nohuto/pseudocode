/*
 * XREFs of InitializeTelemetryAssertsKMWorkerInternal @ 0x1401BC320
 * Callers:
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1401BC21C (InitializeTelemetryAssertsKMByDriverObject.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14025A5E0 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  void *Pool2; // rax
  unsigned int v3; // ebx

  KeInitializeSpinLock(&g_AssertSpinLock);
  Pool2 = (void *)ExAllocatePool2(64LL, *(unsigned __int16 *)a1 + 1LL, 1953657665LL);
  g_ModuleName = (__int64)Pool2;
  if ( Pool2 )
  {
    v3 = 0;
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_140231F68 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140259078);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&unk_140259008);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_140259040);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
