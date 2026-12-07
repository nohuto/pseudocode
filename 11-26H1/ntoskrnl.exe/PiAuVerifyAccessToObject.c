/*
 * XREFs of PiAuVerifyAccessToObject
 * Callers:
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiUEventApplyAdditionalFilters
 * Callees:
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall PiAuVerifyAccessToObject(
        ACCESS_MASK DesiredAccess,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PGENERIC_MAPPING GenericMapping,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        BOOLEAN *a5)
{
  BOOLEAN *v9; // rbx
  KPROCESSOR_MODE AccessMode; // al
  PSECURITY_SUBJECT_CONTEXT p_SubjectContext; // rdx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-68h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-60h] BYREF
  NTSTATUS AccessStatus; // [rsp+C8h] [rbp+10h] BYREF

  GrantedAccess = 0;
  AccessStatus = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !SecurityDescriptor )
  {
    return 3221225485LL;
  }
  v9 = a5;
  if ( !a5 )
  {
    return 3221225485LL;
  }
  *a5 = 0;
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
  *v9 = SeAccessCheck(
          SecurityDescriptor,
          p_SubjectContext,
          0,
          DesiredAccess,
          0,
          0LL,
          GenericMapping,
          AccessMode,
          &GrantedAccess,
          &AccessStatus);
  if ( !SubjectSecurityContext )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( AccessStatus < 0 )
  {
    *v9 = 0;
  }
  return 0LL;
}
