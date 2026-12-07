/*
 * XREFs of CmpReportAuditVirtualizationEvent
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     CmpConstructName
 *     CmpEffectiveTokenForSubject
 *     CmpFreeTransientPoolWithTag
 *     CmRealKCBToVirtualPath
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     memset_0
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     SeReportSecurityEventWithSubCategory
 *     SeSetAuditParameter
 */

__int64 __fastcall CmpReportAuditVirtualizationEvent(__int64 a1, __int64 a2)
{
  UNICODE_STRING *p_UnicodeString; // rsi
  UNICODE_STRING *v5; // rdi
  __int64 v6; // rdx
  int AllocatedFullProcessImageName; // ebx
  __int64 v8; // r8
  ULONG v9; // r12d
  __int64 v10; // r8
  ULONG v11; // r8d
  ULONG v12; // r14d
  _KPROCESS *CurrentThreadProcess; // rax
  ULONG v14; // r8d
  NTSTATUS v15; // eax
  UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  __int64 Data; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v20; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  _SE_ADT_PARAMETER_ARRAY AuditParameters; // [rsp+70h] [rbp-90h] BYREF

  memset_0(&AuditParameters, 0, sizeof(AuditParameters));
  p_UnicodeString = 0LL;
  v5 = 0LL;
  DestinationString = 0LL;
  P = 0LL;
  v20 = 0LL;
  Data = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Security");
  AuditParameters.AuditId = 5039;
  AuditParameters.Type = 8;
  AuditParameters.CategoryId = 3;
  AuditParameters.ParameterCount = 0;
  Data = *(_QWORD *)(CmpEffectiveTokenForSubject((__int64 *)a2, 0LL) + 24);
  AllocatedFullProcessImageName = SeSetAuditParameter(&AuditParameters, SeAdtParmTypeLogonId, 0, &Data);
  v9 = ++AuditParameters.ParameterCount;
  if ( AllocatedFullProcessImageName < 0 )
  {
    goto LABEL_18;
  }
  if ( CmpVEEnabled && (*(_DWORD *)(a1 + 184) & 0x1000000) != 0 )
  {
    v5 = (UNICODE_STRING *)CmpConstructName(a1, v6, v8);
    if ( !v5 )
    {
LABEL_5:
      AllocatedFullProcessImageName = -1073741670;
      goto LABEL_18;
    }
    AllocatedFullProcessImageName = CmVirtualKCBToRealPath(a1, &UnicodeString, v10);
    if ( AllocatedFullProcessImageName >= 0 )
    {
      p_UnicodeString = &UnicodeString;
LABEL_11:
      AllocatedFullProcessImageName = SeSetAuditParameter(&AuditParameters, SeAdtParmTypeString, v9, p_UnicodeString);
      v11 = ++AuditParameters.ParameterCount;
      if ( AllocatedFullProcessImageName >= 0 )
      {
        AllocatedFullProcessImageName = SeSetAuditParameter(&AuditParameters, SeAdtParmTypeString, v11, v5);
        v12 = ++AuditParameters.ParameterCount;
        if ( AllocatedFullProcessImageName >= 0 )
        {
          CurrentThreadProcess = PsGetCurrentThreadProcess();
          AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
          if ( AllocatedFullProcessImageName >= 0 )
          {
            AllocatedFullProcessImageName = SeSetAuditParameter(
                                              &AuditParameters,
                                              SeAdtParmTypePtr,
                                              v12,
                                              *(PVOID *)(a2 + 24));
            v14 = ++AuditParameters.ParameterCount;
            if ( AllocatedFullProcessImageName >= 0 )
            {
              v15 = SeSetAuditParameter(&AuditParameters, SeAdtParmTypeFileSpec, v14, P);
              ++AuditParameters.ParameterCount;
              AllocatedFullProcessImageName = v15;
              if ( v15 >= 0 )
              {
                AllocatedFullProcessImageName = SeReportSecurityEventWithSubCategory(
                                                  0,
                                                  &DestinationString,
                                                  0LL,
                                                  &AuditParameters,
                                                  0x76u);
                if ( AllocatedFullProcessImageName >= 0 )
                {
                  AllocatedFullProcessImageName = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    p_UnicodeString = (UNICODE_STRING *)CmpConstructName(a1, v6, v8);
    if ( !p_UnicodeString )
    {
      goto LABEL_5;
    }
    RtlInitUnicodeString(&v20, 0LL);
    AllocatedFullProcessImageName = CmRealKCBToVirtualPath(a1, &v20, (int *)a2, &UnicodeString);
    if ( AllocatedFullProcessImageName >= 0 )
    {
      v5 = &UnicodeString;
      goto LABEL_11;
    }
  }
LABEL_18:
  if ( P )
  {
    ExFreePoolWithTag(P, 'aPeS');
  }
  if ( p_UnicodeString == &UnicodeString )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  else if ( p_UnicodeString )
  {
    CmpFreeTransientPoolWithTag(p_UnicodeString, 0x624E4D43u);
  }
  if ( v5 == &UnicodeString )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  else if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  return (unsigned int)AllocatedFullProcessImageName;
}
