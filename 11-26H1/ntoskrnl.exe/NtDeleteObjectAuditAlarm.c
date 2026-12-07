/*
 * XREFs of NtDeleteObjectAuditAlarm
 * Callers:
 *     DifNtDeleteObjectAuditAlarmWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtDeleteObjectAuditAlarm(PUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  struct _KTHREAD *CurrentThread; // rbx
  char PreviousMode; // bl
  NTSTATUS v8; // ebx
  signed int v9; // ecx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( !GenerateOnClose )
  {
    return 0;
  }
  PreviousMode = CurrentThread->PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( SubjectContext.PrimaryToken )
  {
    if ( SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
    {
      v8 = SepProbeAndCaptureString_U((unsigned int *)&SubsystemName->Length, (__int64)&P);
      if ( v8 >= 0 )
      {
        SepAdtDeleteObjectAuditAlarm(
          (unsigned __int16 *)P,
          (unsigned __int64)HandleId,
          (__int64 *)&SubjectContext,
          0LL,
          0LL,
          0);
      }
    }
    else
    {
      v8 = STATUS_PRIVILEGE_NOT_HELD;
    }
    SeReleaseSubjectContext(&SubjectContext);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v9 = -1073741670;
    if ( v8 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v8;
    }
  }
  else
  {
    v8 = STATUS_NO_TOKEN;
    v9 = -1073741700;
  }
  SepAuditFailed(v9);
  return v8;
}
