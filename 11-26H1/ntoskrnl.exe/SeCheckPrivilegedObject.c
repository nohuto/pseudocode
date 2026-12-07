/*
 * XREFs of SeCheckPrivilegedObject
 * Callers:
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspAssignPrimaryToken
 *     PspSetProcessPriorityClass
 * Callees:
 *     __security_check_cookie
 *     SeCaptureSubjectContext
 *     SepPrivilegeCheck
 *     SePrivilegeObjectAuditAlarm
 *     SeReleaseSubjectContext
 */

char __fastcall SeCheckPrivilegedObject(__int64 a1, unsigned __int64 a2, unsigned int a3, char a4)
{
  char v4; // bl
  PACCESS_TOKEN ClientToken; // rcx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+54h] [rbp-1Ch]
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+60h] [rbp-10h]

  v13 = a1;
  v4 = 1;
  v14 = 0;
  v11 = 1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v12 = 1;
  SeCaptureSubjectContext(&SubjectContext);
  if ( a4 )
  {
    ClientToken = SubjectContext.ClientToken;
    if ( SubjectContext.ClientToken )
    {
      if ( SubjectContext.ImpersonationLevel < SecurityImpersonation )
      {
        v4 = 0;
        goto LABEL_5;
      }
    }
    else
    {
      ClientToken = SubjectContext.PrimaryToken;
    }
    v4 = SepPrivilegeCheck((__int64)ClientToken, (__int64)&v13, v11, v12, a4);
LABEL_5:
    SePrivilegeObjectAuditAlarm(a2, (__int64 *)&SubjectContext, a3, &v11, v4, a4);
  }
  SeReleaseSubjectContext(&SubjectContext);
  return v4;
}
