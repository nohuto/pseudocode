/*
 * XREFs of SeIsAppContainerOrIdentifyLevelContext
 * Callers:
 *     IopParseDevice
 *     NtPowerInformation
 *     PfpPrivSourceEnum
 *     PopPowerInformationInternal
 *     PopPowerRequestActionInfo
 * Callees:
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SeIsAppContainerOrIdentifyLevelContext(struct _SECURITY_SUBJECT_CONTEXT *a1, _BYTE *a2)
{
  unsigned int v2; // edi
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rbx
  char v5; // si
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+50h] [rbp-38h] BYREF
  NTSTATUS AccessStatus; // [rsp+90h] [rbp+8h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+98h] [rbp+10h] BYREF

  AccessStatus = 0;
  v2 = 0;
  GrantedAccess = 0;
  *a2 = 1;
  p_SubjectSecurityContext = a1;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  if ( a1 )
  {
    v5 = 0;
  }
  else
  {
    SeCaptureSubjectContext(&SubjectSecurityContext);
    p_SubjectSecurityContext = &SubjectSecurityContext;
    v5 = 1;
  }
  if ( SeAccessCheck(
         SeNullDaclSd,
         p_SubjectSecurityContext,
         0,
         1u,
         0,
         0LL,
         (PGENERIC_MAPPING)&SystemContextGenericMapping,
         1,
         &GrantedAccess,
         &AccessStatus) )
  {
    *a2 = 0;
  }
  if ( AccessStatus != STATUS_ACCESS_DENIED )
  {
    v2 = AccessStatus;
  }
  if ( v5 )
  {
    SeReleaseSubjectContext(p_SubjectSecurityContext);
  }
  return v2;
}
