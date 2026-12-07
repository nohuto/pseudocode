/*
 * XREFs of SeOpenObjectForDeleteAuditAlarmWithTransaction
 * Callers:
 *     SeOpenObjectForDeleteAuditAlarm
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCopyUnicodeString
 *     SeExamineGlobalSacl
 *     SeExamineSacl
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtOpenObjectForDeleteAuditAlarm
 *     SepAuditFailed
 *     SepQueryNameString
 *     SepQueryTypeString
 */

void __stdcall SeOpenObjectForDeleteAuditAlarmWithTransaction(
        PUNICODE_STRING ObjectTypeName,
        PVOID Object,
        PUNICODE_STRING AbsoluteObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PACCESS_STATE AccessState,
        BOOLEAN ObjectCreated,
        BOOLEAN AccessGranted,
        KPROCESSOR_MODE AccessMode,
        GUID *TransactionId,
        PBOOLEAN GenerateOnClose)
{
  PUNICODE_STRING v11; // rax
  PUNICODE_STRING v12; // rdi
  PVOID v13; // r10
  BOOLEAN v14; // r15
  BOOLEAN v15; // r13
  void *v16; // r12
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rdx
  PUNICODE_STRING v18; // r14
  unsigned int *v19; // rcx
  int TypeString; // eax
  ACL *v21; // rdx
  ACCESS_MASK v22; // r8d
  __int16 v23; // ax
  ACL *v24; // rdx
  ACL *v25; // rcx
  void *v26; // r15
  BOOLEAN v27; // r13
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int128 *v32; // rax
  GUID *v33; // r15
  wchar_t *Buffer; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v36; // rcx
  wchar_t *v37; // rax
  int v38; // [rsp+40h] [rbp-91h]
  int v39; // [rsp+58h] [rbp-79h]
  BOOLEAN GenerateAudit; // [rsp+A8h] [rbp-29h] BYREF
  BOOLEAN GenerateAlarm[3]; // [rsp+A9h] [rbp-28h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext[2]; // [rsp+ACh] [rbp-25h] BYREF
  signed int AccessModea; // [rsp+150h] [rbp+7Fh]

  v11 = ObjectTypeName;
  v12 = AbsoluteObjectName;
  v13 = Object;
  v14 = 0;
  GenerateAudit = 0;
  v15 = 0;
  GenerateAlarm[0] = 0;
  v16 = 0LL;
  *(PACCESS_TOKEN *)((char *)&SubjectContext[0].PrimaryToken + 4) = 0LL;
  *(PACCESS_TOKEN *)((char *)&SubjectContext[0].ClientToken + 4) = 0LL;
  LOWORD(SubjectContext[0].ClientToken) = 999;
  if ( AccessMode )
  {
    AccessModea = 0;
    p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
    *(_QWORD *)(&SubjectContext[0].ImpersonationLevel + 1) = AccessState->AuxData;
    *(PVOID *)((char *)&SubjectContext[0].ProcessAuditId + 4) = AccessState->SubjectSecurityContext.ClientToken;
    if ( !*(PVOID *)((char *)&SubjectContext[0].ProcessAuditId + 4) )
    {
      *(PVOID *)((char *)&SubjectContext[0].ProcessAuditId + 4) = AccessState->SubjectSecurityContext.PrimaryToken;
    }
    if ( ObjectTypeName && ObjectTypeName->Length )
    {
      v18 = ObjectTypeName;
    }
    else
    {
      v18 = 0LL;
      if ( v13 )
      {
        TypeString = SepQueryTypeString((__int64)v13, (PVOID *)((char *)&SubjectContext[0].ClientToken + 4));
        v16 = *(PACCESS_TOKEN *)((char *)&SubjectContext[0].ClientToken + 4);
        AccessModea = TypeString;
        if ( TypeString < 0 )
        {
          goto LABEL_16;
        }
        v11 = ObjectTypeName;
        p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
        v13 = Object;
        if ( *(PACCESS_TOKEN *)((char *)&SubjectContext[0].ClientToken + 4) )
        {
          v18 = *(PUNICODE_STRING *)((char *)&SubjectContext[0].ClientToken + 4);
        }
      }
    }
    if ( !SecurityDescriptor
      || !SepAdtAuditObjectAccessWithContext(
            (__int64)v13,
            &v11->Length,
            AccessGranted,
            AccessGranted == 0,
            p_SubjectSecurityContext,
            1,
            SubjectContext) )
    {
      goto LABEL_8;
    }
    v22 = AccessState->RemainingDesiredAccess | AccessState->PreviouslyGrantedAccess;
    v23 = *((_WORD *)SecurityDescriptor + 1);
    HIDWORD(SubjectContext[0].ClientToken) = v22;
    if ( (v23 & 0x10) != 0 )
    {
      if ( v23 >= 0 )
      {
        v24 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
      }
      else
      {
        v30 = *((unsigned int *)SecurityDescriptor + 3);
        if ( (_DWORD)v30 )
        {
          v24 = (ACL *)((char *)SecurityDescriptor + v30);
        }
        else
        {
          v24 = 0LL;
        }
      }
      if ( v23 >= 0 )
      {
        v25 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
        goto LABEL_30;
      }
      v31 = *((unsigned int *)SecurityDescriptor + 3);
      if ( (_DWORD)v31 )
      {
        v25 = (ACL *)((char *)SecurityDescriptor + v31);
        goto LABEL_30;
      }
    }
    else
    {
      v24 = 0LL;
    }
    v25 = 0LL;
LABEL_30:
    v26 = *(PVOID *)((char *)&SubjectContext[0].ProcessAuditId + 4);
    v27 = AccessGranted;
    SeExamineSacl(
      v25,
      v24,
      *(PACCESS_TOKEN *)((char *)&SubjectContext[0].ProcessAuditId + 4),
      v22,
      AccessGranted,
      &GenerateAudit,
      GenerateAlarm);
    v28 = *((_WORD *)SecurityDescriptor + 1);
    if ( (v28 & 0x10) == 0 )
    {
      goto LABEL_23;
    }
    if ( v28 >= 0 )
    {
      v21 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
      goto LABEL_24;
    }
    v29 = *((unsigned int *)SecurityDescriptor + 3);
    if ( (_DWORD)v29 )
    {
      v21 = (ACL *)((char *)SecurityDescriptor + v29);
    }
    else
    {
LABEL_23:
      v21 = 0LL;
    }
LABEL_24:
    SeExamineGlobalSacl(
      ObjectTypeName,
      v21,
      v26,
      HIDWORD(SubjectContext[0].ClientToken),
      AccessGranted,
      &GenerateAudit,
      GenerateAlarm);
    v14 = GenerateAudit;
    if ( GenerateAudit )
    {
      *GenerateOnClose = 1;
LABEL_50:
      AccessState->GenerateAudit = 1;
      if ( v12 && v12->Length || (v12 = 0LL, !Object) )
      {
LABEL_56:
        if ( v27 )
        {
          v33 = *(GUID **)(&SubjectContext[0].ImpersonationLevel + 1);
          SepAdtOpenObjectForDeleteAuditAlarm(
            (__int16)SubjectContext[0].ClientToken,
            (__int64)p_SubjectSecurityContext,
            (__int64)AbsoluteObjectName,
            &v18->Length,
            &v12->Length,
            (__int64)AccessState->SubjectSecurityContext.ClientToken,
            (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
            v38,
            AccessState->PreviouslyGrantedAccess,
            **(_DWORD ***)(&SubjectContext[0].ImpersonationLevel + 1),
            v39,
            (__int64)AccessState->SubjectSecurityContext.ProcessAuditId,
            (__int128 *)TransactionId);
          if ( v12 )
          {
            Buffer = AccessState->ObjectName.Buffer;
            if ( Buffer )
            {
              ExFreePoolWithTag(Buffer, 0);
              *(_DWORD *)&AccessState->ObjectName.Length = 0;
            }
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12->MaximumLength, '  eS');
            AccessState->ObjectName.Buffer = Pool2;
            if ( Pool2 )
            {
              AccessState->ObjectName.MaximumLength = v12->MaximumLength;
              RtlCopyUnicodeString(&AccessState->ObjectName, v12);
            }
          }
          if ( v18 )
          {
            v36 = AccessState->ObjectTypeName.Buffer;
            if ( v36 )
            {
              ExFreePoolWithTag(v36, 0);
              *(_DWORD *)&AccessState->ObjectTypeName.Length = 0;
            }
            v37 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v18->MaximumLength, '  eS');
            AccessState->ObjectTypeName.Buffer = v37;
            if ( v37 )
            {
              AccessState->ObjectTypeName.MaximumLength = v18->MaximumLength;
              RtlCopyUnicodeString(&AccessState->ObjectTypeName, v18);
            }
          }
          if ( TransactionId )
          {
            v33[2] = *TransactionId;
          }
        }
        else
        {
          v32 = (__int128 *)TransactionId;
          if ( !TransactionId )
          {
            v32 = (__int128 *)(*(_QWORD *)(&SubjectContext[0].ImpersonationLevel + 1) + 32LL);
          }
          SepAdtOpenObjectAuditAlarm(
            (unsigned __int16)SubjectContext[0].ClientToken,
            &SeSubsystemName,
            0LL,
            &v18->Length,
            &v12->Length,
            (__int16 *)SecurityDescriptor,
            (_QWORD *)AccessState->SubjectSecurityContext.ClientToken,
            (_QWORD *)AccessState->SubjectSecurityContext.PrimaryToken,
            AccessState->OriginalDesiredAccess,
            AccessState->PreviouslyGrantedAccess,
            **(int ***)(&SubjectContext[0].ImpersonationLevel + 1),
            0,
            (__int64)AccessState->SubjectSecurityContext.ProcessAuditId,
            2,
            0LL,
            0,
            0LL,
            v32,
            (__int64)AccessState);
        }
        goto LABEL_16;
      }
      AccessModea = SepQueryNameString(
                      (volatile signed __int64 *)Object,
                      (PVOID *)((char *)&SubjectContext[0].PrimaryToken + 4));
      if ( AccessModea >= 0 )
      {
        if ( *(PACCESS_TOKEN *)((char *)&SubjectContext[0].PrimaryToken + 4) )
        {
          v12 = *(PUNICODE_STRING *)((char *)&SubjectContext[0].PrimaryToken + 4);
        }
        goto LABEL_56;
      }
LABEL_16:
      if ( *(PACCESS_TOKEN *)((char *)&SubjectContext[0].PrimaryToken + 4) )
      {
        ExFreePoolWithTag(*(PVOID *)((char *)&SubjectContext[0].PrimaryToken + 4), 0);
      }
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
LABEL_12:
      if ( AccessModea < 0 )
      {
        SepAuditFailed(AccessModea);
      }
      return;
    }
    v15 = GenerateAlarm[0];
LABEL_8:
    if ( AccessGranted )
    {
      v19 = **(unsigned int ***)(&SubjectContext[0].ImpersonationLevel + 1);
      if ( **(_QWORD **)(&SubjectContext[0].ImpersonationLevel + 1) )
      {
        if ( *v19
          && SepAdtAuditPrivilegeUseWithContext(
               v19,
               AccessGranted,
               0,
               &AccessState->SubjectSecurityContext,
               SubjectContext) )
        {
          v14 = 1;
          AccessState->AuditPrivileges = 1;
        }
      }
    }
    if ( !v14 && !v15 )
    {
      goto LABEL_12;
    }
    v27 = AccessGranted;
    goto LABEL_50;
  }
}
