/*
 * XREFs of PiAuIsLocalSystem
 * Callers:
 *     PiCMMandatoryFilterCallback
 * Callees:
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PiAuIsLocalSystem(PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext, BOOLEAN *a2)
{
  PSECURITY_DESCRIPTOR v2; // rsi
  KPROCESSOR_MODE AccessMode; // al
  PSECURITY_SUBJECT_CONTEXT p_SubjectContext; // rdx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS AccessStatus; // [rsp+88h] [rbp+10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+18h] BYREF

  v2 = PiAuLocalSystemSecurityObject;
  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *a2 = 0;
  if ( !v2 )
  {
    return 3221225485LL;
  }
  AccessMode = 1;
  if ( !SubjectSecurityContext )
  {
    SeCaptureSubjectContext(&SubjectContext);
    AccessMode = KeGetCurrentThread()->PreviousMode;
  }
  p_SubjectContext = &SubjectContext;
  if ( SubjectSecurityContext )
  {
    p_SubjectContext = SubjectSecurityContext;
  }
  *a2 = SeAccessCheck(
          v2,
          p_SubjectContext,
          0,
          0xF0000u,
          0,
          0LL,
          (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
          AccessMode,
          &GrantedAccess,
          &AccessStatus);
  if ( !SubjectSecurityContext )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( AccessStatus < 0 )
  {
    *a2 = 0;
  }
  return 0LL;
}
