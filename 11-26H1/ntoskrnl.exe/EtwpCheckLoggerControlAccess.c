/*
 * XREFs of EtwpCheckLoggerControlAccess
 * Callers:
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCheckSystemTraceAccess
 *     EtwpFlushTrace
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpQueryTrace
 *     EtwpRealtimeConnect
 *     EtwpRegisterUMProvider
 *     EtwpSetSoftRestartInformation
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateEnableMask
 *     EtwpUpdateTrace
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwTraceRaw
 * Callees:
 *     EtwpReferenceLoggerSecurityDescriptor
 *     ObDereferenceSecurityDescriptor
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall EtwpCheckLoggerControlAccess(ACCESS_MASK DesiredAccess, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+18h] BYREF

  v4 = EtwpReferenceLoggerSecurityDescriptor(a2);
  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v5 = v4;
  SeCaptureSubjectContext(&SubjectContext);
  SeAccessCheck(
    (PSECURITY_DESCRIPTOR)v5,
    &SubjectContext,
    0,
    DesiredAccess,
    0,
    0LL,
    (PGENERIC_MAPPING)&EtwpGenericMapping,
    1,
    &GrantedAccess,
    &AccessStatus);
  SeReleaseSubjectContext(&SubjectContext);
  v6 = AccessStatus;
  _m_prefetchw((const void *)(a2 + 784));
  v7 = *(_QWORD *)(a2 + 784);
  while ( (v5 ^ (unsigned __int64)v7) < 0xF )
  {
    v8 = v7;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 784), v7 + 1, v7);
    if ( v8 == v7 )
    {
      return v6;
    }
  }
  ObDereferenceSecurityDescriptor(v5, 1u);
  return v6;
}
