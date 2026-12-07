/*
 * XREFs of RtlDecodePointer
 * Callers:
 *     LdrpFatalExceptionFilter
 *     LdrpLogFatalUserCallbackException
 *     RtlpCallVectoredHandlers
 *     RtlpNotOwnerCriticalSection
 *     RtlpPossibleDeadlock
 *     RtlUserThreadStart
 *     TppExceptionFilter
 * Callees:
 *     NtQueryInformationProcess
 *     RtlRaiseStatus
 */

PVOID RtlDecodePointer(PVOID Ptr)
{
  __int64 v1; // rax
  int v4; // eax
  unsigned int ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  v1 = (unsigned int)`RtlpGetCookieValue'::`2'::CookieValue;
  ProcessInformation = 0;
  if ( !`RtlpGetCookieValue'::`2'::CookieValue )
  {
    v4 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
    if ( v4 < 0 )
    {
      RtlRaiseStatus(v4);
    }
    v1 = ProcessInformation;
    `RtlpGetCookieValue'::`2'::CookieValue = ProcessInformation;
  }
  return (PVOID)(__ROR8__(Ptr, 64 - ((unsigned __int8)v1 & 0x3Fu)) ^ v1);
}
