/*
 * XREFs of NtPrivilegedServiceAuditAlarm
 * Callers:
 *     DifNtPrivilegedServiceAuditAlarmWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtPrivilegedServiceAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PUNICODE_STRING ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  char PreviousMode; // bl
  NTSTATUS v10; // ebx
  ULONG *v11; // rdi
  PVOID v12; // rsi
  ULONG PrivilegeCount; // r14d
  unsigned int v14; // r12d
  ULONG *Pool2; // rax
  PVOID v16; // r14
  signed int v18; // ecx
  PVOID v19; // [rsp+48h] [rbp-80h] BYREF
  PVOID P; // [rsp+50h] [rbp-78h] BYREF
  PVOID Object; // [rsp+58h] [rbp-70h] BYREF
  ULONG *v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-58h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v19 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v10 = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_25;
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
LABEL_31:
    SepAuditFailed(v18);
    return v10;
  }
  v11 = 0LL;
  v22 = 0LL;
  v12 = Object;
  if ( *((_DWORD *)Object + 48) == 2 && *((int *)Object + 49) < 1 )
  {
    ObfDereferenceObject(Object);
    v10 = STATUS_BAD_IMPERSONATION_LEVEL;
LABEL_25:
    SeReleaseSubjectContext(&SubjectContext);
    return v10;
  }
  if ( !SubsystemName
    || (v10 = SepProbeAndCaptureString_U((unsigned int *)&SubsystemName->Length, (__int64)&P), v10 >= 0) )
  {
    if ( !ServiceName
      || (v10 = SepProbeAndCaptureString_U((unsigned int *)&ServiceName->Length, (__int64)&v19), v10 >= 0) )
    {
      v23 = 1LL;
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
        v22 = Pool2;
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
  }
  v16 = P;
  if ( v10 < 0 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    SeReleaseSubjectContext(&SubjectContext);
    ObfDereferenceObject(v12);
    if ( v10 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v10;
    }
    v18 = -1073741670;
    goto LABEL_31;
  }
  SepAdtPrivilegedServiceAuditAlarm(
    &SubjectContext,
    (const int *)P,
    (unsigned __int16 *)v19,
    (__int64)v12,
    (__int64)SubjectContext.PrimaryToken,
    v11,
    AccessGranted);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  ObfDereferenceObject(v12);
  SeReleaseSubjectContext(&SubjectContext);
  return 0;
}
