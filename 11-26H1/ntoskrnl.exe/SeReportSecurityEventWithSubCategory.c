/*
 * XREFs of SeReportSecurityEventWithSubCategory
 * Callers:
 *     CmpReportAuditVirtualizationEvent
 *     SeReportSecurityEvent
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     SeCaptureSubjectContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall SeReportSecurityEventWithSubCategory(
        ULONG Flags,
        PUNICODE_STRING SourceName,
        PSID UserSid,
        PSE_ADT_PARAMETER_ARRAY AuditParameters,
        ULONG AuditSubcategoryId)
{
  ULONG v8; // eax
  USHORT Type; // cx
  unsigned __int8 CurrentIrql; // r12
  char v11; // cl
  unsigned __int8 *v12; // rdi
  ULONG AuditId; // ecx
  int v14; // eax
  __int64 v15; // rax
  ULONG ParameterCount; // ebx
  int Length; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r9
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  __int16 v24; // [rsp+50h] [rbp-B0h]
  USHORT v25; // [rsp+52h] [rbp-AEh]
  int v26; // [rsp+54h] [rbp-ACh]
  _DWORD v27[6]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int8 *v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  const int *v31; // [rsp+90h] [rbp-70h]
  int v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+9Ch] [rbp-64h]
  PUNICODE_STRING v34; // [rsp+B0h] [rbp-50h]

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !Flags )
  {
    if ( SourceName )
    {
      if ( SourceName->Buffer )
      {
        if ( SourceName->Length )
        {
          if ( AuditParameters )
          {
            v8 = AuditSubcategoryId - 100;
            if ( AuditSubcategoryId - 100 <= 0x3B && AuditParameters->ParameterCount <= 0x1C )
            {
              Type = AuditParameters->Type;
              if ( (Type & 0x18) != 0 )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( CurrentIrql < 2u )
                {
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                  else
                  {
                    SeCaptureSubjectContext(&SubjectContext);
                    PrimaryToken = SubjectContext.PrimaryToken;
                    if ( SubjectContext.ClientToken )
                    {
                      PrimaryToken = SubjectContext.ClientToken;
                    }
                    v12 = (unsigned __int8 *)**((_QWORD **)PrimaryToken + 19);
                  }
                  p_SubjectContext = &SubjectContext;
                  if ( v12 == UserSid )
                  {
                    p_SubjectContext = 0LL;
                  }
                  if ( !SepAdtAuditThisEventWithContext(
                          AuditSubcategoryId,
                          AuditParameters->Type == 8,
                          AuditParameters->Type == 16,
                          p_SubjectContext,
                          SubjectContext.ClientToken,
                          *(_QWORD *)&SubjectContext.ImpersonationLevel) )
                  {
LABEL_30:
                    if ( v12 )
                    {
                      if ( v12 != UserSid )
                      {
                        SeReleaseSubjectContext(&SubjectContext);
                      }
                    }
                    return 0;
                  }
                }
                else
                {
                  if ( Type == 8 )
                  {
                    v11 = SeAuditingState[v8];
                  }
                  else
                  {
                    v11 = HIBYTE(SeAuditingState[v8]);
                  }
                  if ( !v11 )
                  {
                    return 0;
                  }
                  v12 = (unsigned __int8 *)SeLocalSystemSid;
                  if ( UserSid )
                  {
                    v12 = (unsigned __int8 *)UserSid;
                  }
                }
                memset_0(Src, 0, 0x418uLL);
                AuditId = AuditParameters->AuditId;
                Src[0] = AuditParameters->CategoryId;
                v25 = AuditParameters->Type;
                v14 = v12[1];
                Src[1] = AuditId;
                v24 = AuditSubcategoryId;
                v27[0] = 4;
                v28 = v12;
                v27[1] = 4 * v14 + 8;
                v31 = &SeSubsystemName;
                v29 = 1;
                v30 = 32;
                v23 = 2;
                if ( AuditSubcategoryId == 123 )
                {
                  Length = SourceName->Length;
                  v26 = 6;
                  v33 = Length + 16;
                  v15 = 3LL;
                  v23 = 3;
                  v32 = 1;
                  v34 = SourceName;
                }
                else
                {
                  v26 = 8;
                  v15 = 2LL;
                  if ( AuditId < 0x5FF )
                  {
                    v26 = 10;
                  }
                }
                ParameterCount = AuditParameters->ParameterCount;
                memmove(&v27[8 * v15], AuditParameters->Parameters, 32LL * ParameterCount);
                v23 += ParameterCount;
                SepAdtLogAuditRecord(Src);
                if ( CurrentIrql >= 2u )
                {
                  return 0;
                }
                goto LABEL_30;
              }
            }
          }
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
