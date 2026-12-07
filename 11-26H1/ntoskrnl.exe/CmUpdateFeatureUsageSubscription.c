/*
 * XREFs of CmUpdateFeatureUsageSubscription
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmpAllocatePoolWithQuota
 *     CmSiFreeMemory
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlULongLongToULong
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmUpdateFeatureUsageSubscription(volatile void *Source, size_t Length, KPROCESSOR_MODE AccessMode)
{
  SIZE_T v4; // r14
  struct _PRIVILEGE_SET *v6; // rdi
  BOOLEAN v7; // bl
  unsigned int updated; // ebx
  struct _PRIVILEGE_SET *PoolWithQuota; // rax
  unsigned int v10; // r9d
  ULONG pulResult; // [rsp+50h] [rbp-58h] BYREF
  ACCESS_MASK GrantedAccess[3]; // [rsp+54h] [rbp-54h] BYREF
  struct _PRIVILEGE_SET *v14; // [rsp+60h] [rbp-48h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+68h] [rbp-40h] BYREF
  NTSTATUS AccessStatus; // [rsp+C8h] [rbp+20h] BYREF

  v4 = (unsigned int)Length;
  pulResult = 0;
  AccessStatus = 0;
  GrantedAccess[0] = 0;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  v6 = 0LL;
  SeCaptureSubjectContext(&SubjectSecurityContext);
  v7 = SeAccessCheck(
         CmFcFeatureConfigSecurityDescriptor,
         &SubjectSecurityContext,
         0,
         2u,
         0,
         0LL,
         &CmFcFeatureConfigMapping,
         AccessMode,
         GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectSecurityContext);
  if ( !v7 )
  {
    updated = AccessStatus;
    goto LABEL_15;
  }
  if ( (unsigned int)v4 < 4 )
  {
    goto LABEL_4;
  }
  PoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocatePoolWithQuota(256LL, v4, 0x63466D43u);
  v6 = PoolWithQuota;
  v14 = PoolWithQuota;
  if ( PoolWithQuota )
  {
    if ( AccessMode )
    {
      RtlCopyFromUser(PoolWithQuota, Source, v4);
    }
    else
    {
      RtlCopyVolatileMemory(PoolWithQuota, Source, v4);
    }
    if ( RtlULongLongToULong(20LL * v6->PrivilegeCount, &pulResult) < 0 || pulResult + 4 < pulResult )
    {
      updated = -1073741811;
    }
    else
    {
      if ( pulResult + 4 != (_DWORD)v4 )
      {
LABEL_4:
        updated = -1073741820;
        goto LABEL_15;
      }
      updated = CmFcManagerUpdateFeatureUsageSubscriptions(pulResult, (__int64)&v6->Control, v10);
    }
  }
  else
  {
    updated = -1073741670;
  }
LABEL_15:
  if ( v6 )
  {
    CmSiFreeMemory(v6);
  }
  return updated;
}
