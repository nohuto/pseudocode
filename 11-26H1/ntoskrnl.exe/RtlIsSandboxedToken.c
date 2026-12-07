/*
 * XREFs of RtlIsSandboxedToken
 * Callers:
 *     CmpCheckCreateAccess
 *     CmSetValueKey
 *     EtwTiLogSyscallUsage
 *     IopCheckInitiatorHint
 *     IopXxxControlFile
 *     NtDuplicateToken
 *     NtSetInformationFile
 *     NtSetInformationProcess
 *     ObCreateSymbolicLink
 *     ObpCreateDirectoryObject
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     SepFilterToken
 * Callees:
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

BOOLEAN RtlIsSandboxedToken(PSECURITY_SUBJECT_CONTEXT Context, KPROCESSOR_MODE PreviousMode)
{
  PSECURITY_SUBJECT_CONTEXT p_SubjectContext; // rbx
  bool v3; // di
  PACCESS_TOKEN ClientToken; // rcx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-28h] BYREF
  PVOID TokenInformation; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(TokenInformation) = 0;
  p_SubjectContext = Context;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !PreviousMode )
  {
    return 0;
  }
  v3 = 0;
  if ( !Context )
  {
    p_SubjectContext = &SubjectContext;
    SeCaptureSubjectContext(&SubjectContext);
  }
  ClientToken = p_SubjectContext->ClientToken;
  if ( !p_SubjectContext->ClientToken )
  {
    ClientToken = p_SubjectContext->PrimaryToken;
  }
  if ( SeQueryInformationToken(ClientToken, TokenIsSandboxed, &TokenInformation) >= 0 )
  {
    v3 = (_BYTE)TokenInformation == 0;
  }
  if ( p_SubjectContext == &SubjectContext )
  {
    SeReleaseSubjectContext(p_SubjectContext);
  }
  return !v3;
}
