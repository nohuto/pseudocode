/*
 * XREFs of SepAdtAuditThisEventWithContext
 * Callers:
 *     ObpCheckObjectReference
 *     SeAuditingAnyFileEventsWithContextEx
 *     SeAuditingFileEventsWithContextEx
 *     SeAuditingFileOrGlobalEvents
 *     SeAuditingHardLinkEventsWithContext
 *     SeOpenObjectAuditAlarmForNonObObject
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditPrivilegeUseWithContext
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepCommonAccessCheckEx
 *     SeReportSecurityEventWithSubCategory
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditFailed
 *     SepAuditingEnabledForSubcategory
 *     SeReleaseSubjectContext
 */

char __fastcall SepAdtAuditThisEventWithContext(
        unsigned int a1,
        char a2,
        char a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4)
{
  char result; // al
  int v8; // r10d
  __int64 v9; // r14
  char v10; // bl
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r15
  __int64 ClientToken; // r9
  int v13; // edx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-38h] BYREF
  char v15; // [rsp+70h] [rbp+8h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a1 <= 8 )
  {
    v13 = a2 != 0;
    if ( a3 )
    {
      v13 = (a2 != 0) + 16;
    }
    return SepAdtAuditThisEventByCategoryWithContext(a1, v13, a4);
  }
  else
  {
    result = SepAuditingEnabledForSubcategory(a1, a2, a3);
    v15 = result;
    v9 = (unsigned int)(v8 - 100);
    v10 = result;
    if ( SepTokenPolicyCounter[v9] )
    {
      if ( a4 )
      {
        p_SubjectContext = a4;
      }
      else
      {
        p_SubjectContext = &SubjectContext;
        SeCaptureSubjectContext(&SubjectContext);
      }
      ClientToken = (__int64)p_SubjectContext->ClientToken;
      if ( p_SubjectContext->ClientToken || (ClientToken = (__int64)p_SubjectContext->PrimaryToken) != 0 )
      {
        SepAdtIncorporatePerUserPolicy(v9, a2, a3, ClientToken, &v15);
        v10 = v15;
      }
      else
      {
        SepAuditFailed(-1073741700);
      }
      if ( !a4 )
      {
        SeReleaseSubjectContext(p_SubjectContext);
      }
      return v10;
    }
  }
  return result;
}
