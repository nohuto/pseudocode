/*
 * XREFs of NtOpenObjectAuditAlarm
 * Callers:
 *     DifNtOpenObjectAuditAlarmWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlReadUCharFromUser
 *     RtlWriteUCharToUser
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SeExamineSacl
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtOpenObjectAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        PUNICODE_STRING ObjectTypeName,
        PUNICODE_STRING ObjectName,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK GrantedAccess,
        PPRIVILEGE_SET Privileges,
        BOOLEAN ObjectCreation,
        BOOLEAN AccessGranted,
        PBOOLEAN GenerateOnClose)
{
  void *v12; // r12
  char PreviousMode; // si
  NTSTATUS v14; // edi
  _QWORD *v15; // r14
  _DWORD *v16; // r15
  unsigned int *v17; // rsi
  ULONG PrivilegeCount; // eax
  unsigned int v19; // r15d
  _DWORD *Pool2; // rax
  unsigned __int64 *v21; // rdi
  char UCharFromUser; // al
  unsigned __int16 *v24; // rdi
  BOOLEAN v25; // al
  signed int v26; // ecx
  NTSTATUS v27; // ebx
  __int16 v28; // ax
  __int64 v29; // rdx
  ACL *v30; // rdx
  ACL *v31; // rcx
  __int64 v32; // rax
  bool v33; // cf
  BOOLEAN v34; // [rsp+A0h] [rbp-C8h]
  BOOLEAN GenerateAudit; // [rsp+A1h] [rbp-C7h] BYREF
  char v36; // [rsp+A2h] [rbp-C6h]
  BOOLEAN GenerateAlarm; // [rsp+A3h] [rbp-C5h] BYREF
  _BYTE Object[36]; // [rsp+A4h] [rbp-C4h] BYREF
  void *v39; // [rsp+C8h] [rbp-A0h] BYREF
  volatile void *Address; // [rsp+D0h] [rbp-98h]
  PVOID P; // [rsp+D8h] [rbp-90h] BYREF
  unsigned __int64 v42; // [rsp+E0h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E8h] [rbp-80h] BYREF
  _DWORD *v44; // [rsp+108h] [rbp-60h]
  __int64 v45; // [rsp+110h] [rbp-58h]
  size_t Size; // [rsp+118h] [rbp-50h]
  __int64 v47; // [rsp+120h] [rbp-48h]
  __int64 v48; // [rsp+128h] [rbp-40h]

  Address = HandleId;
  v12 = 0LL;
  v39 = 0LL;
  *(_OWORD *)&Object[12] = 0uLL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  GenerateAudit = 0;
  GenerateAlarm = 0;
  v42 = 0LL;
  *(_WORD *)Object = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v36 = PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v27 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_56;
  }
  *(_QWORD *)&Object[28] = 0LL;
  v14 = ObReferenceObjectByHandle(
          ClientToken,
          8u,
          (POBJECT_TYPE)SeTokenObjectType,
          PreviousMode,
          (PVOID *)&Object[28],
          0LL);
  if ( v14 < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    if ( v14 == STATUS_INVALID_HANDLE )
    {
      return v14;
    }
    v26 = v14;
    goto LABEL_53;
  }
  v15 = *(_QWORD **)&Object[28];
  v48 = *(_QWORD *)&Object[28];
  if ( *(_DWORD *)(*(_QWORD *)&Object[28] + 192LL) == 2 && *(int *)(*(_QWORD *)&Object[28] + 196LL) < 1 )
  {
    ObfDereferenceObject(*(PVOID *)&Object[28]);
    v27 = STATUS_BAD_IMPERSONATION_LEVEL;
LABEL_56:
    SeReleaseSubjectContext(&SubjectContext);
    return v27;
  }
  if ( !SecurityDescriptor )
  {
    ObfDereferenceObject(*(PVOID *)&Object[28]);
    v27 = STATUS_INVALID_SECURITY_DESCR;
    goto LABEL_56;
  }
  v14 = SeCaptureSecurityDescriptor((unsigned __int16 *)SecurityDescriptor, PreviousMode, 1, 0, (unsigned __int16 **)&P);
  if ( v14 < 0 || (v16 = 0LL, v44 = 0LL, (v17 = (unsigned int *)P) == 0LL) )
  {
LABEL_51:
    ObfDereferenceObject(v15);
    SeReleaseSubjectContext(&SubjectContext);
    if ( v14 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v14;
    }
    v26 = -1073741670;
LABEL_53:
    SepAuditFailed(v26);
    return v14;
  }
  if ( AccessGranted && Privileges )
  {
    v45 = 1LL;
    ProbeForRead(Privileges, 1uLL, 4u);
    PrivilegeCount = Privileges->PrivilegeCount;
    *(_DWORD *)&Object[28] = PrivilegeCount;
    if ( PrivilegeCount >= 0x43 )
    {
      v14 = STATUS_INVALID_PARAMETER;
      *(_DWORD *)&Object[4] = -1073741811;
      goto LABEL_21;
    }
    v19 = 12 * PrivilegeCount + 8;
    Size = v19;
    ProbeForRead(Privileges, v19, 4u);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'rPeS');
    v16 = Pool2;
    v44 = Pool2;
    if ( !Pool2 )
    {
      SeReleaseSecurityDescriptor(v17, v36, 0);
      ObfDereferenceObject(v15);
      SeReleaseSubjectContext(&SubjectContext);
      *(_DWORD *)&Object[4] = -1073741670;
      SepAuditFailed(-1073741670);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    memmove(Pool2, Privileges, Size);
    *v16 = *(_DWORD *)&Object[28];
  }
  v21 = (unsigned __int64 *)Address;
  if ( Address )
  {
    v47 = 1LL;
    ProbeForRead(Address, 1uLL, 8u);
    v42 = *v21;
  }
  UCharFromUser = RtlReadUCharFromUser((__int64)GenerateOnClose);
  RtlWriteUCharToUser(GenerateOnClose, UCharFromUser);
  v14 = SepProbeAndCaptureString_U((unsigned int *)&SubsystemName->Length, (__int64)&Object[20]);
  *(_DWORD *)&Object[4] = v14;
  if ( v14 >= 0 )
  {
    v14 = SepProbeAndCaptureString_U((unsigned int *)&ObjectTypeName->Length, (__int64)&v39);
    *(_DWORD *)&Object[4] = v14;
    if ( v14 >= 0 )
    {
      v14 = SepProbeAndCaptureString_U((unsigned int *)&ObjectName->Length, (__int64)&Object[12]);
      *(_DWORD *)&Object[4] = v14;
    }
    v12 = v39;
  }
LABEL_21:
  if ( v14 < 0 )
  {
    if ( *(_QWORD *)&Object[20] )
    {
      ExFreePoolWithTag(*(PVOID *)&Object[20], 0);
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
    if ( *(_QWORD *)&Object[12] )
    {
      ExFreePoolWithTag(*(PVOID *)&Object[12], 0);
    }
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    SeReleaseSecurityDescriptor(v17, v36, 0);
    goto LABEL_51;
  }
  v34 = 0;
  if ( !SepAdtAuditObjectAccessWithContext(
          0LL,
          (unsigned __int16 *)v12,
          AccessGranted,
          AccessGranted == 0,
          &SubjectContext,
          0,
          (PSECURITY_SUBJECT_CONTEXT)Object) )
  {
    v24 = *(unsigned __int16 **)&Object[12];
LABEL_24:
    v25 = GenerateAudit;
    goto LABEL_25;
  }
  v28 = *((_WORD *)v17 + 1);
  if ( (v28 & 0x10) == 0 )
  {
    goto LABEL_70;
  }
  if ( v28 >= 0 )
  {
    v30 = (ACL *)*((_QWORD *)v17 + 3);
    goto LABEL_61;
  }
  v29 = v17[3];
  if ( (_DWORD)v29 )
  {
    v30 = (ACL *)((char *)v17 + v29);
  }
  else
  {
LABEL_70:
    v30 = 0LL;
  }
LABEL_61:
  if ( (v28 & 0x10) == 0 )
  {
    goto LABEL_62;
  }
  if ( v28 >= 0 )
  {
    v31 = (ACL *)*((_QWORD *)v17 + 3);
    goto LABEL_63;
  }
  v32 = v17[3];
  if ( (_DWORD)v32 )
  {
    v31 = (ACL *)((char *)v17 + v32);
  }
  else
  {
LABEL_62:
    v31 = 0LL;
  }
LABEL_63:
  SeExamineSacl(v31, v30, v15, GrantedAccess | DesiredAccess, AccessGranted, &GenerateAudit, &GenerateAlarm);
  v25 = GenerateAudit;
  if ( GenerateAudit || GenerateAlarm )
  {
    v33 = Address != 0LL;
    Address = (volatile void *)-(__int64)Address;
    v24 = *(unsigned __int16 **)&Object[12];
    v34 = SepAdtOpenObjectAuditAlarm(
            *(unsigned __int16 *)Object,
            *(const int **)&Object[20],
            (unsigned __int64 *)((unsigned __int64)&v42 & -(__int64)v33),
            (unsigned __int16 *)v12,
            *(unsigned __int16 **)&Object[12],
            (__int16 *)v17,
            v15,
            (_QWORD *)SubjectContext.PrimaryToken,
            DesiredAccess,
            GrantedAccess,
            v16,
            AccessGranted,
            (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
            2,
            0LL,
            0,
            0LL,
            0LL,
            0LL);
    goto LABEL_24;
  }
  v24 = *(unsigned __int16 **)&Object[12];
LABEL_25:
  if ( !v25 && Privileges && !GenerateAlarm && AccessGranted )
  {
    SepAdtPrivilegeObjectAuditAlarm(
      *(const int **)&Object[20],
      (unsigned __int16 *)v12,
      v24,
      v42,
      (__int64)v15,
      (__int64)SubjectContext.PrimaryToken,
      (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
      DesiredAccess,
      v16,
      AccessGranted);
    v34 = 0;
  }
  if ( v36 == 1 && v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  if ( *(_QWORD *)&Object[20] )
  {
    ExFreePoolWithTag(*(PVOID *)&Object[20], 0);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 0);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  ObfDereferenceObject(v15);
  SeReleaseSubjectContext(&SubjectContext);
  *GenerateOnClose = v34;
  return 0;
}
