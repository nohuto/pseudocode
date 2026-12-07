/*
 * XREFs of InitializeTelemetryAssertsKMWorkerInternal
 * Callers:
 *     InitializeTelemetryAssertsKMByDriverObject
 * Callees:
 *     memmove
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall InitializeTelemetryAssertsKMWorkerInternal(const void **a1)
{
  PVOID Pool2; // rax
  unsigned int v3; // ebx

  KeInitializeSpinLock(&g_AssertSpinLock);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)a1 + 1LL, 'trsA');
  g_ModuleName = (__int64)Pool2;
  if ( Pool2 )
  {
    v3 = 0;
    memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
    qword_140231F68 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140259078, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_140259008, 0LL, 0LL);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140259040, 0LL, 0LL);
    _InterlockedIncrement(&g_AssertsOperational);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
