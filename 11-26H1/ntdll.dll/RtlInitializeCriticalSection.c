/*
 * XREFs of RtlInitializeCriticalSection
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 */

NTSTATUS RtlInitializeCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  unsigned __int64 v2; // rdx
  unsigned __int8 *v3; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v5; // rcx
  unsigned __int64 SpinCount; // rax
  _DWORD Fields[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+28h] [rbp-40h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  unsigned __int64 v11; // [rsp+40h] [rbp-28h]
  PRTL_CRITICAL_SECTION v12; // [rsp+48h] [rbp-20h]

  CriticalSection->LockCount = -1;
  CriticalSection->RecursionCount = 0;
  CriticalSection->OwningThread = 0LL;
  v2 = 33556432LL;
  CriticalSection->LockSemaphore = 0LL;
  if ( NtCurrentPeb()->NumberOfProcessors <= 1 )
  {
    v2 = 0LL;
  }
  CriticalSection->SpinCount = v2;
  CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
  if ( RtlpForceCSDebugInfoCreation )
  {
    RtlpAddDebugInfoToCriticalSection((__int64)CriticalSection);
    if ( CriticalSection->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      CriticalSection->SpinCount |= 0x1000000uLL;
    }
  }
  v3 = (_BYTE *)(&SharedUserData + 898);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 552;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 898);
  }
  if ( *v5 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
  {
    SpinCount = CriticalSection->SpinCount;
    v9 = 0LL;
    v11 = SpinCount;
    Fields[0] = 0;
    Fields[1] = 388169728;
    v10 = 0LL;
    v12 = CriticalSection;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
    }
    NtTraceEvent((HANDLE)*v3, 0x10402u, 0x10u, Fields);
  }
  return 0;
}
