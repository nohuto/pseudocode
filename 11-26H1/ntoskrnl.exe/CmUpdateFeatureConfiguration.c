/*
 * XREFs of CmUpdateFeatureConfiguration
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmpAllocatePoolWithQuota
 *     CmSiFreeMemory
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlULongLongToULong
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmUpdateFeatureConfiguration(volatile void *Source, size_t Length, KPROCESSOR_MODE AccessMode)
{
  SIZE_T v4; // r14
  unsigned int *v6; // rdi
  struct _PRIVILEGE_SET *v7; // rsi
  BOOLEAN v8; // bl
  unsigned int v9; // ebx
  unsigned int *PoolWithQuota; // rax
  __int64 v11; // rcx
  SIZE_T v12; // rdx
  struct _PRIVILEGE_SET *v13; // rax
  size_t v14; // r8
  volatile void *v15; // rdx
  unsigned int updated; // eax
  unsigned int v17; // r10d
  ULONG pulResult; // [rsp+54h] [rbp-74h] BYREF
  struct _PRIVILEGE_SET *v20; // [rsp+58h] [rbp-70h]
  ACCESS_MASK GrantedAccess[4]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int *v22; // [rsp+70h] [rbp-58h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+80h] [rbp-48h] BYREF
  NTSTATUS AccessStatus; // [rsp+E8h] [rbp+20h] BYREF

  v4 = (unsigned int)Length;
  pulResult = 0;
  AccessStatus = 0;
  GrantedAccess[0] = 0;
  memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
  v6 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  SeCaptureSubjectContext(&SubjectSecurityContext);
  v8 = SeAccessCheck(
         CmFcFeatureConfigSecurityDescriptor,
         &SubjectSecurityContext,
         0,
         1u,
         0,
         0LL,
         &CmFcFeatureConfigMapping,
         AccessMode,
         GrantedAccess,
         &AccessStatus);
  SeReleaseSubjectContext(&SubjectSecurityContext);
  if ( !v8 )
  {
    v9 = AccessStatus;
    goto LABEL_30;
  }
  if ( (unsigned int)v4 < 4 )
  {
    goto LABEL_4;
  }
  PoolWithQuota = (unsigned int *)CmpAllocatePoolWithQuota(256LL, v4, 0x63466D43u);
  v6 = PoolWithQuota;
  v22 = PoolWithQuota;
  if ( !PoolWithQuota )
  {
    goto LABEL_6;
  }
  if ( AccessMode )
  {
    RtlCopyFromUser(PoolWithQuota, Source, v4);
  }
  else
  {
    RtlCopyVolatileMemory(PoolWithQuota, Source, v4);
  }
  v11 = *v6;
  if ( (_DWORD)v11 )
  {
    if ( (_DWORD)v11 != 1 )
    {
      goto LABEL_24;
    }
    if ( (_DWORD)v4 == 40 )
    {
      if ( v6[4] == 1 )
      {
        if ( AccessMode )
        {
          ProbeForRead(*((volatile void **)v6 + 4), *((_QWORD *)v6 + 3), 4u);
        }
        v12 = *((_QWORD *)v6 + 3);
        if ( v12 )
        {
          v13 = (struct _PRIVILEGE_SET *)CmpAllocatePoolWithQuota(256LL, v12, 0x63466D43u);
          v7 = v13;
          v20 = v13;
          if ( !v13 )
          {
LABEL_6:
            v9 = -1073741670;
            goto LABEL_30;
          }
          v14 = *((_QWORD *)v6 + 3);
          v15 = (volatile void *)*((_QWORD *)v6 + 4);
          if ( AccessMode )
          {
            RtlCopyFromUser(v13, v15, v14);
          }
          else
          {
            RtlCopyVolatileMemory(v13, v15, v14);
          }
        }
        updated = CmFcManagerOverwriteFeatureConfigurationSection(
                    v11,
                    *((_QWORD *)v6 + 1),
                    v6[4],
                    &v7->PrivilegeCount,
                    *((_QWORD *)v6 + 3));
        goto LABEL_29;
      }
LABEL_24:
      v9 = -1073741811;
      goto LABEL_30;
    }
LABEL_4:
    v9 = -1073741820;
    goto LABEL_30;
  }
  if ( (unsigned int)v4 < 0x18 )
  {
    goto LABEL_4;
  }
  if ( RtlULongLongToULong(32LL * v6[5], &pulResult) < 0 || pulResult + 24 < pulResult )
  {
    goto LABEL_24;
  }
  if ( pulResult + 24 != (_DWORD)v4 )
  {
    goto LABEL_4;
  }
  if ( v6[4] != 1 )
  {
    goto LABEL_24;
  }
  updated = CmFcManagerUpdateFeatureConfigurations(pulResult, *((_QWORD *)v6 + 1), 1, v6 + 6, v17);
LABEL_29:
  v9 = updated;
LABEL_30:
  if ( v6 )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)v6);
  }
  if ( v7 )
  {
    CmSiFreeMemory(v7);
  }
  return v9;
}
