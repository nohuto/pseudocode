/*
 * XREFs of NtCloseObjectAuditAlarm
 * Callers:
 *     DifNtCloseObjectAuditAlarmWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtCloseObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtCloseObjectAuditAlarm(PUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  struct _KTHREAD *CurrentThread; // rbx
  char PreviousMode; // bl
  NTSTATUS v8; // ebx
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
  if ( SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v8 = SepProbeAndCaptureString_U((unsigned int *)&SubsystemName->Length, (__int64)&P);
    if ( v8 >= 0 )
    {
      SepAdtCloseObjectAuditAlarm((unsigned __int16 *)P, (unsigned __int64)HandleId, &SubjectContext, 0LL, 0);
    }
  }
  else
  {
    v8 = STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  if ( v8 == STATUS_INSUFFICIENT_RESOURCES )
  {
    SepAuditFailed(-1073741670);
  }
  return v8;
}
