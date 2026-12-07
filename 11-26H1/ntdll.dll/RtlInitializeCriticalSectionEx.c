/*
 * XREFs of RtlInitializeCriticalSectionEx
 * Callers:
 *     AVrfInitializeVerifier
 *     EtwpInitLoggerContext
 *     LdrpCreateSoftwareEnclave
 *     LdrpInitializeProcess
 *     LdrpInitMuiCrits
 *     LdrpInitParallelLoadingSupport
 *     LdrpSetThreadPreferredLangList
 *     RtlInitializeHeapManager
 *     RtlInitializeResource
 *     RtlpCreateHeap
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 *     RtlTraceDatabaseCreate
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 */

NTSTATUS RtlInitializeCriticalSectionEx(PRTL_CRITICAL_SECTION CriticalSection, ULONG SpinCount, ULONG Flags)
{
  unsigned __int8 *v5; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  _DWORD Fields[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]
  PRTL_CRITICAL_SECTION v14; // [rsp+48h] [rbp-20h]

  if ( (Flags & 0xE0000000) != 0 || (Flags & 0x11000000) == 0x11000000 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (SpinCount & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0x4000000) != 0 )
  {
    return 0;
  }
  CriticalSection->RecursionCount = 0;
  CriticalSection->OwningThread = 0LL;
  CriticalSection->LockSemaphore = 0LL;
  CriticalSection->LockCount = -1;
  if ( NtCurrentPeb()->NumberOfProcessors <= 1 )
  {
    v9 = 0LL;
  }
  else if ( (Flags & 0x2000000) != 0 || !SpinCount )
  {
    v9 = 33556432LL;
  }
  else
  {
    v9 = SpinCount & 0xFFFFFF;
  }
  CriticalSection->SpinCount = v9 | Flags & 0x9000000;
  if ( (Flags & 0x10000000) != 0 || RtlpForceCSDebugInfoCreation )
  {
    CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
    RtlpAddDebugInfoToCriticalSection((__int64)CriticalSection);
    if ( CriticalSection->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      CriticalSection->SpinCount |= 0x1000000uLL;
    }
  }
  else
  {
    CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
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
    v8 = CriticalSection->SpinCount;
    v11 = 0LL;
    v13 = v8;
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
