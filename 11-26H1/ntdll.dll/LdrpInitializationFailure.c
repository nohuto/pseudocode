/*
 * XREFs of LdrpInitializationFailure
 * Callers:
 *     _LdrpInitialize
 *     LdrpInitializeShimDllDependencies
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpLogFatalLdrEtwEvent
 *     LdrpLogInternal
 *     NtRaiseHardError
 */

NTSTATUS __fastcall LdrpInitializationFailure(int a1)
{
  unsigned __int64 v1; // rbx
  NTSTATUS result; // eax
  ULONG Response; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 Parameters; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  Parameters = 0LL;
  Response = 0;
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrinit.c",
    2930LL,
    "LdrpInitializationFailure",
    0,
    "Process initialization failed with status 0x%08lx\n",
    a1);
  result = LdrpLogFatalLdrEtwEvent(
             &NtCurrentPeb()->ProcessParameters->ImagePathName.Length,
             (const EVENT_DESCRIPTOR *)"\a");
  if ( !LdrpFatalHardErrorCount )
  {
    Parameters = v1;
    return NtRaiseHardError(STATUS_APP_INIT_FAILURE, 1u, 0, &Parameters, 1u, &Response);
  }
  return result;
}
