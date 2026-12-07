/*
 * XREFs of NtPrivilegeObjectAuditAlarm
 * Callers:
 *     DifNtPrivilegeObjectAuditAlarmWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtPrivilegeObjectAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PVOID HandleId,
        HANDLE ClientToken,
        ACCESS_MASK DesiredAccess,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  char PreviousMode; // bl
  NTSTATUS v10; // ebx
  ULONG *v11; // rdi
  PVOID v12; // rsi
  ULONG PrivilegeCount; // r15d
  unsigned int v14; // r12d
  ULONG *Pool2; // rax
  PVOID v16; // rbx
  signed int v18; // ecx
  PVOID P; // [rsp+58h] [rbp-70h] BYREF
  PVOID Object; // [rsp+60h] [rbp-68h] BYREF
  ULONG *v21; // [rsp+68h] [rbp-60h]
  __int64 v22; // [rsp+70h] [rbp-58h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-50h] BYREF

  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v10 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_19;
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Object, 0LL);
  if ( v10 < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    if ( v10 == STATUS_INVALID_HANDLE )
    {
      return v10;
    }
    v18 = v10;
LABEL_25:
    SepAuditFailed(v18);
    return v10;
  }
  v11 = 0LL;
  v21 = 0LL;
  v12 = Object;
  if ( *((_DWORD *)Object + 48) == 2 && *((int *)Object + 49) < 1 )
  {
    ObfDereferenceObject(Object);
    v10 = STATUS_BAD_IMPERSONATION_LEVEL;
LABEL_19:
    SeReleaseSubjectContext(&SubjectContext);
    return v10;
  }
  v10 = SepProbeAndCaptureString_U((unsigned int *)&SubsystemName->Length, (__int64)&P);
  if ( v10 >= 0 )
  {
    v22 = 1LL;
    ProbeForRead(Privileges, 1uLL, 4u);
    PrivilegeCount = Privileges->PrivilegeCount;
    if ( Privileges->PrivilegeCount >= 0x43 )
    {
      v10 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v14 = 12 * PrivilegeCount + 8;
      ProbeForRead(Privileges, v14, 4u);
      Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'rPeS');
      v11 = Pool2;
      v21 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, Privileges, v14);
        *v11 = PrivilegeCount;
      }
      else
      {
        v10 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  if ( v10 < 0 )
  {
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    SeReleaseSubjectContext(&SubjectContext);
    ObfDereferenceObject(v12);
    if ( v10 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v10;
    }
    v18 = -1073741670;
    goto LABEL_25;
  }
  v16 = P;
  SepAdtPrivilegeObjectAuditAlarm(
    (const int *)P,
    0LL,
    0LL,
    (unsigned __int64)HandleId,
    (__int64)v12,
    (__int64)SubjectContext.PrimaryToken,
    (__int64)SubjectContext.ProcessAuditId,
    DesiredAccess,
    v11,
    AccessGranted);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  ObfDereferenceObject(v12);
  return 0;
}
