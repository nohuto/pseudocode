/*
 * XREFs of LdrpDoDebuggerBreak
 * Callers:
 *     _LdrpInitialize
 *     LdrpInitializeProcess
 * Callees:
 *     ZwQueryInformationThread
 */

NTSTATUS LdrpDoDebuggerBreak()
{
  NTSTATUS result; // eax
  char ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  ThreadInformation = 0;
  result = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadHideFromDebugger, &ThreadInformation, 1u, 0LL);
  if ( result >= 0 && !ThreadInformation )
  {
    __debugbreak();
  }
  return result;
}
