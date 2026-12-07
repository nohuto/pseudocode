/*
 * XREFs of SeOpenObjectAuditAlarmWithTransaction
 * Callers:
 *     CmpCheckCreateAccess
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     IopParseDevice
 *     ObCheckObjectAccess
 *     ObpGrantAccess
 *     SeOpenObjectAuditAlarm
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlCompareUnicodeStrings
 *     RtlCopyUnicodeString
 *     SeExamineSacl
 *     SeMaximumAuditMask
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtCheckPrivilegeForSensitivity
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAuditFailed
 *     SepFilterPrivilegeAudits
 *     SepQueryNameString
 *     SepQueryTypeString
 */

void __stdcall SeOpenObjectAuditAlarmWithTransaction(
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
  BOOLEAN v10; // r14
  char v11; // r13
  PACCESS_TOKEN ClientToken; // rsi
  SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rax
  char *AuxData; // r15
  ACCESS_MASK OriginalDesiredAccess; // ecx
  char v16; // r8
  BOOLEAN v17; // r10
  unsigned __int8 i; // al
  char v19; // al
  __int64 *v20; // r12
  BOOLEAN v21; // si
  signed int NameString; // ebx
  PVOID v23; // r14
  PUNICODE_STRING v24; // r13
  void *v25; // r14
  wchar_t *Buffer; // rcx
  wchar_t *Pool2; // rax
  wchar_t *v28; // rcx
  wchar_t *v29; // rax
  int *v30; // rbx
  ACCESS_MASK v31; // r8d
  __int16 v32; // ax
  ACL *v33; // rdx
  ACL *v34; // rcx
  __int16 v35; // ax
  ACL *v36; // r13
  struct _KTHREAD *CurrentThread; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // al
  char v43; // r14
  __int16 v44; // ax
  __int16 v45; // cx
  __int64 v46; // rcx
  char *v47; // rcx
  UNICODE_STRING *v48; // r13
  int TypeString; // eax
  __int128 *v50; // rax
  __int64 v51; // rdx
  ACL *v52; // rcx
  BOOLEAN GenerateAlarm; // [rsp+A8h] [rbp-49h] BYREF
  BOOLEAN GenerateAudit[3]; // [rsp+A9h] [rbp-48h] BYREF
  _BYTE SubjectContext[36]; // [rsp+ACh] [rbp-45h] BYREF

  v10 = 0;
  v11 = 0;
  *(_QWORD *)&SubjectContext[28] = 0LL;
  *(_QWORD *)&SubjectContext[12] = 0LL;
  GenerateAudit[0] = 0;
  *(_WORD *)SubjectContext = 999;
  GenerateAlarm = 0;
  if ( !AccessMode )
  {
    return;
  }
  ClientToken = AccessState->SubjectSecurityContext.ClientToken;
  p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
  AuxData = (char *)AccessState->AuxData;
  if ( !ClientToken )
  {
    ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
  }
  if ( !SecurityDescriptor )
  {
    goto LABEL_44;
  }
  if ( SepAdtAuditObjectAccessWithContext(
         (__int64)Object,
         &ObjectTypeName->Length,
         AccessGranted,
         AccessGranted == 0,
         p_SubjectSecurityContext,
         1,
         (PSECURITY_SUBJECT_CONTEXT)SubjectContext) )
  {
    v31 = AccessState->RemainingDesiredAccess | AccessState->PreviouslyGrantedAccess;
    *(_DWORD *)&SubjectContext[4] = v31;
    v32 = *((_WORD *)SecurityDescriptor + 1);
    if ( (v32 & 0x10) != 0 )
    {
      if ( v32 >= 0 )
      {
        v33 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
      }
      else
      {
        v40 = *((unsigned int *)SecurityDescriptor + 3);
        if ( (_DWORD)v40 )
        {
          v33 = (ACL *)((char *)SecurityDescriptor + v40);
        }
        else
        {
          v33 = 0LL;
        }
      }
      if ( v32 >= 0 )
      {
        v34 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
      }
      else
      {
        v41 = *((unsigned int *)SecurityDescriptor + 3);
        if ( (_DWORD)v41 )
        {
          v34 = (ACL *)((char *)SecurityDescriptor + v41);
        }
        else
        {
          v34 = 0LL;
        }
      }
    }
    else
    {
      v33 = 0LL;
      v34 = 0LL;
    }
    SeExamineSacl(v34, v33, ClientToken, v31, AccessGranted, GenerateAudit, &GenerateAlarm);
    v35 = *((_WORD *)SecurityDescriptor + 1);
    if ( (v35 & 0x10) != 0 )
    {
      if ( v35 >= 0 )
      {
        v36 = (ACL *)*((_QWORD *)SecurityDescriptor + 3);
      }
      else
      {
        v39 = *((unsigned int *)SecurityDescriptor + 3);
        if ( (_DWORD)v39 )
        {
          v36 = (ACL *)((char *)SecurityDescriptor + v39);
        }
        else
        {
          v36 = 0LL;
        }
      }
    }
    else
    {
      v36 = 0LL;
    }
    v10 = GenerateAudit[0];
    if ( GenerateAudit[0] )
    {
      v11 = GenerateAlarm;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&SepRmGlobalSaclLock, 1u);
      v38 = SepRmGlobalSaclHead;
      *(_QWORD *)&SubjectContext[20] = SepRmGlobalSaclHead;
      if ( SepRmGlobalSaclHead )
      {
        while ( v38 )
        {
          if ( !RtlCompareUnicodeStrings(
                  ObjectTypeName->Buffer,
                  (unsigned __int64)ObjectTypeName->Length >> 1,
                  *(PCWCH *)(v38 + 16),
                  (unsigned __int64)*(unsigned __int16 *)(v38 + 8) >> 1,
                  0) )
          {
            v52 = *(ACL **)(*(_QWORD *)&SubjectContext[20] + 24LL);
            if ( !v52 )
            {
              break;
            }
            AccessMode = 0;
            GenerateAudit[0] = 0;
            SeExamineSacl(
              v52,
              v36,
              ClientToken,
              *(ACCESS_MASK *)&SubjectContext[4],
              AccessGranted,
              (PBOOLEAN)&AccessMode,
              GenerateAudit);
            v10 = AccessMode != 0;
            v11 = GenerateAlarm || GenerateAudit[0];
            goto LABEL_58;
          }
          v38 = **(_QWORD **)&SubjectContext[20];
          *(_QWORD *)&SubjectContext[20] = **(_QWORD **)&SubjectContext[20];
        }
      }
      v11 = GenerateAlarm;
LABEL_58:
      ExReleaseResourceLite(&SepRmGlobalSaclLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( !v10 )
      {
        goto LABEL_6;
      }
    }
    *GenerateOnClose = 1;
    if ( AccessGranted )
    {
      v45 = *((_WORD *)SecurityDescriptor + 1);
      if ( (v45 & 0x10) != 0 )
      {
        if ( v45 >= 0 )
        {
          v47 = (char *)*((_QWORD *)SecurityDescriptor + 3);
        }
        else
        {
          v46 = *((unsigned int *)SecurityDescriptor + 3);
          if ( (_DWORD)v46 )
          {
            v47 = (char *)SecurityDescriptor + v46;
          }
          else
          {
            v47 = 0LL;
          }
        }
      }
      else
      {
        v47 = 0LL;
      }
      SeMaximumAuditMask((__int64)v47, *(int *)&SubjectContext[4], (__int64)ClientToken, (_DWORD *)AuxData + 7);
      SeMaximumAuditMaskFromGlobalSacl(
        ObjectTypeName,
        *(ACCESS_MASK *)&SubjectContext[4],
        ClientToken,
        (PACCESS_MASK)AuxData + 7);
    }
  }
LABEL_6:
  OriginalDesiredAccess = AccessState->OriginalDesiredAccess;
  v16 = AccessGranted == 0;
  if ( (OriginalDesiredAccess & 0x2000000) != 0 )
  {
    v16 = 1;
  }
  v17 = 0;
  if ( (OriginalDesiredAccess & 0x2000000) == 0 )
  {
    v17 = AccessGranted;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x20u )
    {
      v19 = 0;
      v20 = (__int64 *)&AccessState->SubjectSecurityContext;
      goto LABEL_15;
    }
    if ( *((int *)AccessState->AuxData + i + 22) < 0 )
    {
      break;
    }
  }
  v20 = (__int64 *)&AccessState->SubjectSecurityContext;
  v19 = SepAdtAuditThisEventWithContext(0x82u, v17, v16, &AccessState->SubjectSecurityContext);
LABEL_15:
  AuxData[216] = v19;
  if ( v10 )
  {
    v21 = AccessGranted;
LABEL_17:
    AccessState->GenerateAudit = 1;
    goto LABEL_18;
  }
  p_SubjectSecurityContext = &AccessState->SubjectSecurityContext;
LABEL_44:
  if ( !AccessGranted || (v30 = *(int **)AuxData) == 0LL )
  {
    v21 = AccessGranted;
    goto LABEL_47;
  }
  v21 = AccessGranted;
  if ( !*v30 )
  {
LABEL_47:
    v20 = (__int64 *)&AccessState->SubjectSecurityContext;
    goto LABEL_48;
  }
  GenerateAlarm = 0;
  GenerateAudit[0] = 0;
  v20 = (__int64 *)&AccessState->SubjectSecurityContext;
  AccessMode = SepAdtAuditThisEventWithContext(0x83u, AccessGranted, 0, p_SubjectSecurityContext);
  v42 = SepAdtAuditThisEventWithContext(0x84u, AccessGranted, 0, &AccessState->SubjectSecurityContext);
  v43 = v42;
  if ( !AccessMode && !v42 || !SepFilterPrivilegeAudits(0, (unsigned int *)v30) )
  {
    goto LABEL_48;
  }
  if ( AccessMode && v43 )
  {
    if ( *v30 )
    {
      goto LABEL_119;
    }
    SepAdtCheckPrivilegeForSensitivity((unsigned int *)v30, (char *)&GenerateAlarm, GenerateAudit);
LABEL_75:
    if ( !GenerateAlarm )
    {
      goto LABEL_76;
    }
LABEL_119:
    v44 = 131;
    goto LABEL_120;
  }
  SepAdtCheckPrivilegeForSensitivity((unsigned int *)v30, (char *)&GenerateAlarm, GenerateAudit);
  if ( AccessMode )
  {
    goto LABEL_75;
  }
LABEL_76:
  if ( v43 && GenerateAudit[0] )
  {
    v44 = 132;
LABEL_120:
    *(_WORD *)SubjectContext = v44;
    AccessState->AuditPrivileges = 1;
    goto LABEL_17;
  }
LABEL_48:
  if ( v11 )
  {
    goto LABEL_17;
  }
  AccessState->GenerateAudit = 0;
  if ( !AuxData[216] )
  {
    return;
  }
LABEL_18:
  NameString = 0;
  if ( AbsoluteObjectName && AbsoluteObjectName->Length )
  {
    v23 = Object;
  }
  else
  {
    v23 = Object;
    v48 = 0LL;
    AbsoluteObjectName = 0LL;
    if ( Object )
    {
      NameString = SepQueryNameString((volatile signed __int64 *)Object, (PVOID *)&SubjectContext[28]);
      if ( NameString < 0 )
      {
        v25 = *(void **)&SubjectContext[12];
        goto LABEL_37;
      }
      if ( *(_QWORD *)&SubjectContext[28] )
      {
        if ( *(_WORD *)(*(_QWORD *)&SubjectContext[28] + 2LL) )
        {
          v48 = *(UNICODE_STRING **)&SubjectContext[28];
        }
        AbsoluteObjectName = v48;
      }
    }
  }
  v24 = ObjectTypeName;
  if ( ObjectTypeName && ObjectTypeName->Length || (v24 = 0LL, !v23) )
  {
    v25 = *(void **)&SubjectContext[12];
LABEL_24:
    if ( v21 )
    {
      if ( AbsoluteObjectName )
      {
        Buffer = AccessState->ObjectName.Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
          *(_DWORD *)&AccessState->ObjectName.Length = 0;
        }
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, AbsoluteObjectName->MaximumLength, '  eS');
        AccessState->ObjectName.Buffer = Pool2;
        if ( Pool2 )
        {
          AccessState->ObjectName.MaximumLength = AbsoluteObjectName->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectName, AbsoluteObjectName);
        }
      }
      if ( v24 )
      {
        v28 = AccessState->ObjectTypeName.Buffer;
        if ( v28 )
        {
          ExFreePoolWithTag(v28, 0);
          *(_DWORD *)&AccessState->ObjectTypeName.Length = 0;
        }
        v29 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v24->MaximumLength, '  eS');
        AccessState->ObjectTypeName.Buffer = v29;
        if ( v29 )
        {
          AccessState->ObjectTypeName.MaximumLength = v24->MaximumLength;
          RtlCopyUnicodeString(&AccessState->ObjectTypeName, v24);
        }
      }
      if ( TransactionId )
      {
        *((GUID *)AuxData + 2) = *TransactionId;
      }
    }
    else
    {
      v50 = (__int128 *)TransactionId;
      if ( !TransactionId )
      {
        v50 = (__int128 *)(AuxData + 32);
      }
      SepAdtOpenObjectAuditAlarm(
        *(unsigned __int16 *)SubjectContext,
        &SeSubsystemName,
        0LL,
        &v24->Length,
        &AbsoluteObjectName->Length,
        (__int16 *)SecurityDescriptor,
        (_QWORD *)*v20,
        (_QWORD *)AccessState->SubjectSecurityContext.PrimaryToken,
        AccessState->OriginalDesiredAccess,
        AccessState->PreviouslyGrantedAccess,
        *(int **)AuxData,
        0,
        (__int64)AccessState->SubjectSecurityContext.ProcessAuditId,
        2,
        0LL,
        0,
        0LL,
        v50,
        (__int64)AccessState);
      SepAdtStagingEvent(
        *(__int16 *)SubjectContext,
        v51,
        0LL,
        (PCWCH *)v24,
        &AbsoluteObjectName->Length,
        *v20,
        (__int64)AccessState->SubjectSecurityContext.PrimaryToken,
        AccessState->OriginalDesiredAccess,
        AccessState->PreviouslyGrantedAccess,
        0,
        0LL,
        (__int64)AccessState);
    }
    goto LABEL_37;
  }
  TypeString = SepQueryTypeString((__int64)v23, (PVOID *)&SubjectContext[12]);
  v25 = *(void **)&SubjectContext[12];
  NameString = TypeString;
  if ( TypeString >= 0 )
  {
    if ( *(_QWORD *)&SubjectContext[12] )
    {
      v24 = *(PUNICODE_STRING *)&SubjectContext[12];
    }
    goto LABEL_24;
  }
LABEL_37:
  if ( *(_QWORD *)&SubjectContext[28] )
  {
    ExFreePoolWithTag(*(PVOID *)&SubjectContext[28], 0);
  }
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  if ( NameString < 0 )
  {
    SepAuditFailed(NameString);
  }
}
