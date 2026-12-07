/*
 * XREFs of AlpcpCheckConnectionSecurity
 * Callers:
 *     AlpcpCreateClientPort
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     SeAccessCheck
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall AlpcpCheckConnectionSecurity(__int64 a1, KPROCESSOR_MODE a2, void *a3, void *a4)
{
  _QWORD *v8; // rax
  ACCESS_MASK v9; // ecx
  unsigned int v10; // ebx
  ULONG_PTR v12; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 *v14; // rdx
  unsigned int v15; // eax
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-59h] BYREF
  ACCESS_MASK GrantedAccess[2]; // [rsp+58h] [rbp-51h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+60h] [rbp-49h] BYREF
  _BYTE Sid2[80]; // [rsp+80h] [rbp-29h] BYREF

  AccessStatus = 0;
  if ( a3 )
  {
    *(_QWORD *)GrantedAccess = 0LL;
    memset_0(Sid2, 0, 0x44uLL);
    v12 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
    AccessStatus = SeQueryInformationToken((PACCESS_TOKEN)v12, TokenIsAppContainer, (PVOID *)GrantedAccess);
    if ( AccessStatus >= 0 )
    {
      if ( *(_QWORD *)GrantedAccess )
      {
        AccessStatus = STATUS_SERVER_SID_MISMATCH;
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 48), 1u);
        v14 = **(unsigned __int8 ***)(v12 + 152);
        v15 = 4 * v14[1] + 8;
        if ( v15 <= 0x44 )
        {
          memmove(Sid2, v14, v15);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 48));
        KeLeaveCriticalRegion();
      }
    }
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), v12, 0x746C6644u);
    v10 = AccessStatus;
    if ( AccessStatus < 0 )
    {
      return v10;
    }
    if ( !RtlEqualSid(a3, Sid2) )
    {
      v10 = -1073741152;
      AccessStatus = STATUS_SERVER_SID_MISMATCH;
    }
    if ( (v10 & 0x80000000) != 0 )
    {
      return v10;
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  SubjectSecurityContext.ProcessAuditId = *(PVOID *)(a1 + 464);
  GrantedAccess[0] = 0;
  memset(&SubjectSecurityContext, 0, 24);
  v8 = (_QWORD *)PsReferencePrimaryTokenWithTag(a1, 0x75536553u);
  SubjectSecurityContext.PrimaryToken = v8;
  if ( SeTokenLeakTracking )
  {
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8[143] + 284LL));
      if ( SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
    if ( SubjectSecurityContext.ClientToken )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)SubjectSecurityContext.ClientToken + 143) + 284LL));
      if ( SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
      {
        __debugbreak();
      }
    }
  }
  SeAccessCheck(
    a4,
    &SubjectSecurityContext,
    0,
    0x2000000u,
    0,
    0LL,
    &AlpcPortObjectType->TypeInfo.GenericMapping,
    a2,
    GrantedAccess,
    &AccessStatus);
  v9 = GrantedAccess[0];
  if ( (GrantedAccess[0] & 0x80000000) != 0 )
  {
    v9 = AlpcPortObjectType->TypeInfo.GenericMapping.GenericRead | GrantedAccess[0];
  }
  if ( (v9 & 0x40000000) != 0 )
  {
    v9 |= AlpcPortObjectType->TypeInfo.GenericMapping.GenericWrite;
  }
  if ( (v9 & 0x20000000) != 0 )
  {
    v9 |= AlpcPortObjectType->TypeInfo.GenericMapping.GenericExecute;
  }
  if ( (v9 & 0x10000000) != 0 )
  {
    v9 |= AlpcPortObjectType->TypeInfo.GenericMapping.GenericAll;
  }
  GrantedAccess[0] = v9 & 0xFFFFFFF;
  if ( (v9 & 1) == 0 )
  {
    AccessStatus = STATUS_SERVER_SID_MISMATCH;
  }
  SeReleaseSubjectContext(&SubjectSecurityContext);
  v10 = AccessStatus;
  if ( AccessStatus < 0 )
  {
    return v10;
  }
  else
  {
    return 0LL;
  }
}
