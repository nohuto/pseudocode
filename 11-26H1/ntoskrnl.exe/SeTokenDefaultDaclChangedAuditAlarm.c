/*
 * XREFs of SeTokenDefaultDaclChangedAuditAlarm
 * Callers:
 *     NtSetInformationToken
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAuditFailed
 *     SepIsAclEqual
 *     SepQueryTypeString
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSubjectContext
 */

void __fastcall SeTokenDefaultDaclChangedAuditAlarm(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        _WORD *a5)
{
  PVOID v5; // rsi
  void *v6; // rdi
  void *v7; // r14
  _QWORD **PrimaryToken; // rcx
  _WORD *v11; // r12
  unsigned __int16 *v12; // r15
  signed int v13; // ebx
  int v14; // eax
  int v15; // eax
  PVOID v16; // [rsp+58h] [rbp-71h] BYREF
  __int64 v17; // [rsp+60h] [rbp-69h] BYREF
  __int128 Source; // [rsp+68h] [rbp-61h] BYREF
  __int128 v19; // [rsp+78h] [rbp-51h]
  unsigned __int16 *v20; // [rsp+88h] [rbp-41h]
  __int128 v21; // [rsp+90h] [rbp-39h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-29h]
  _WORD *v23; // [rsp+B0h] [rbp-19h]
  _QWORD **v24; // [rsp+B8h] [rbp-11h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+128h] [rbp+5Fh] BYREF
  unsigned __int64 v27; // [rsp+138h] [rbp+6Fh]

  v27 = a3;
  v5 = 0LL;
  v20 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v7 = 0LL;
  v23 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v26 = 0LL;
  v17 = 0LL;
  Source = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = (_QWORD **)SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = (_QWORD **)SubjectContext.ClientToken;
  }
  v24 = PrimaryToken;
  if ( PrimaryToken )
  {
    if ( !SepAdtAuditThisEventWithContext(0x8Eu, 1, 0, &SubjectContext) || (v11 = a5, SepIsAclEqual(a4, a5)) )
    {
LABEL_5:
      SeReleaseSubjectContext(&SubjectContext);
      return;
    }
    v12 = 0LL;
    if ( a2 )
    {
      v15 = SepQueryTypeString(a2, &v16);
      v5 = v16;
      v13 = v15;
      if ( v15 < 0 )
      {
LABEL_15:
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 0);
        }
        if ( v6 )
        {
          SeReleaseSecurityDescriptor(v6, 0, 1);
        }
        if ( v7 )
        {
          SeReleaseSecurityDescriptor(v7, 0, 1);
        }
        if ( v13 < 0 )
        {
          SepAuditFailed(v13);
        }
        goto LABEL_5;
      }
      if ( v16 )
      {
        v12 = (unsigned __int16 *)v16;
      }
    }
    v20 = 0LL;
    Source = 0LL;
    LOBYTE(Source) = 1;
    v19 = 0LL;
    if ( a4 )
    {
      v20 = a4;
    }
    WORD1(Source) = 4;
    v13 = SeCaptureSecurityDescriptor((unsigned __int16 *)&Source, 0, 1, 1, (unsigned __int16 **)&v26);
    if ( v13 < 0 )
    {
      goto LABEL_28;
    }
    v23 = 0LL;
    v21 = 0LL;
    LOBYTE(v21) = 1;
    v22 = 0LL;
    if ( v11 )
    {
      v23 = v11;
    }
    WORD1(v21) = 4;
    v14 = SeCaptureSecurityDescriptor((unsigned __int16 *)&v21, 0, 1, 1, (unsigned __int16 **)&v17);
    v7 = (void *)v17;
    v13 = v14;
    if ( v14 < 0 )
    {
LABEL_28:
      v6 = (void *)v26;
    }
    else
    {
      v6 = (void *)v26;
      SepAdtSecurityDescriptorChangedAuditAlarm(
        (__int64 *)&SubjectContext,
        (unsigned __int16 *)&SeSubsystemName,
        v12,
        0LL,
        v27,
        *v24[19],
        v26,
        4u,
        v17);
    }
    goto LABEL_15;
  }
  SepAuditFailed(-1073741700);
}
