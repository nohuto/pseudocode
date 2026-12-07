/*
 * XREFs of RtlInitializeCriticalSectionAndSpinCount
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 */

NTSTATUS RtlInitializeCriticalSectionAndSpinCount(PRTL_CRITICAL_SECTION CriticalSection, ULONG SpinCount)
{
  ULONG v3; // edx
  unsigned __int64 v4; // rax
  unsigned __int8 *v5; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  unsigned __int64 v9; // rax
  _DWORD Fields[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]
  PRTL_CRITICAL_SECTION v14; // [rsp+48h] [rbp-20h]

  CriticalSection->LockCount = -1;
  CriticalSection->RecursionCount = 0;
  CriticalSection->OwningThread = 0LL;
  CriticalSection->LockSemaphore = 0LL;
  if ( NtCurrentPeb()->NumberOfProcessors <= 1 )
  {
    v4 = 0LL;
  }
  else
  {
    v3 = SpinCount & 0xFFFFFF;
    if ( v3 )
    {
      v4 = v3;
    }
    else
    {
      v4 = 33556432LL;
    }
  }
  CriticalSection->SpinCount = v4;
  CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
  if ( RtlpForceCSDebugInfoCreation )
  {
    RtlpAddDebugInfoToCriticalSection((__int64)CriticalSection);
    if ( CriticalSection->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      CriticalSection->SpinCount |= 0x1000000uLL;
    }
  }
  v5 = (_BYTE *)(&SharedUserData + 898);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 552;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 898);
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
  {
    v9 = CriticalSection->SpinCount;
    v11 = 0LL;
    v13 = v9;
    Fields[0] = 0;
    Fields[1] = 388169728;
    v12 = 0LL;
    v14 = CriticalSection;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
    }
    NtTraceEvent((HANDLE)*v5, 0x10402u, 0x10u, Fields);
  }
  return 0;
}
