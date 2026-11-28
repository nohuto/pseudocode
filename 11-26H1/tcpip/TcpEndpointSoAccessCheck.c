/*
 * XREFs of TcpEndpointSoAccessCheck @ 0x1401368E8
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpEndpointSoAccessCheck(PEPROCESS Process)
{
  GENERIC_MAPPING *GenericMapping; // rax
  BOOLEAN v2; // bl
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-20h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp+18h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+20h] BYREF

  AccessStatus = 0;
  GrantedAccess = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContextEx(0LL, Process, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  GenericMapping = IoGetFileObjectGenericMapping();
  v2 = SeAccessCheck(
         &TcpEndpointSoSecurityDescriptor,
         &SubjectContext,
         1u,
         2u,
         0,
         0LL,
         GenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  result = (unsigned int)AccessStatus;
  if ( v2 )
    return 0LL;
  return result;
}
