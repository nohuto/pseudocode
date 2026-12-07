/*
 * XREFs of CheckCallerMatchesSid
 * Callers:
 *     DxgkHandleCcdDatabaseRequests
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_ACL@@$$A6AXPEAU1@@_E$1?FreePoolWithTag@?$pool_helpers@PEAU_ACL@@$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SECURITY_SUBJECT_CONTEXT@@$$A6AXPEAU1@@Z$1?SeReleaseSubjectContext@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckCallerMatchesSid(PSID Sid)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx
  ULONG v4; // esi
  _ACL *Pool2; // rax
  _ACL *v6; // rbx
  NTSTATUS Acl; // eax
  NTSTATUS v8; // esi
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  _ACL *v12; // [rsp+50h] [rbp-49h] BYREF
  NTSTATUS AccessStatus; // [rsp+58h] [rbp-41h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+5Ch] [rbp-3Dh] BYREF
  _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // [rsp+60h] [rbp-39h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v17; // [rsp+88h] [rbp-11h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-9h] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+B0h] [rbp+17h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  p_SubjectContext = &SubjectContext;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v17 = 0LL;
  v2 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = RtlLengthSid(Sid) + 20;
    Pool2 = (_ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'KgxD');
    v12 = Pool2;
    v6 = Pool2;
    if ( !Pool2 )
    {
      v3 = -1073741670;
      WdLogSingleEntry1(2LL, -1073741670LL);
      WdLogGlobalForLineNumber = 2757;
LABEL_5:
      __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v12);
      goto LABEL_19;
    }
    Acl = RtlCreateAcl(Pool2, v4, 2u);
    v8 = Acl;
    if ( Acl >= 0 )
    {
      v9 = RtlAddAccessAllowedAce(v6, 2u, 0x1F0000u, Sid);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v10 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v6, 0);
        v3 = v10;
        if ( v10 >= 0 )
        {
          if ( !RtlValidSecurityDescriptor(SecurityDescriptor) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2764;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"RtlValidSecurityDescriptor(&SecurityDescriptor)",
              2764LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          GenericMapping.GenericAll = 2031616;
          GenericMapping.GenericRead = 0x20000;
          GenericMapping.GenericWrite = 0x20000;
          GenericMapping.GenericExecute = 0x20000;
          GrantedAccess = 0;
          AccessStatus = 0;
          if ( SeAccessCheck(
                 SecurityDescriptor,
                 &SubjectContext,
                 0,
                 0x1F0000u,
                 0,
                 0LL,
                 &GenericMapping,
                 1,
                 &GrantedAccess,
                 &AccessStatus)
            || g_OSTestSigningEnabled )
          {
            __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v12);
            v3 = 0;
            goto LABEL_19;
          }
          v3 = AccessStatus;
        }
        else
        {
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 2763;
        }
        goto LABEL_5;
      }
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 2762;
    }
    else
    {
      WdLogSingleEntry1(2LL, Acl);
      WdLogGlobalForLineNumber = 2761;
    }
    __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v12);
    v3 = v8;
    goto LABEL_19;
  }
  WdLogSingleEntry1(2LL, v2);
  WdLogGlobalForLineNumber = 2751;
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<_SECURITY_SUBJECT_CONTEXT *,void (_SECURITY_SUBJECT_CONTEXT *),&void SeReleaseSubjectContext(_SECURITY_SUBJECT_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SECURITY_SUBJECT_CONTEXT *,_SECURITY_SUBJECT_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SECURITY_SUBJECT_CONTEXT *,void (_SECURITY_SUBJECT_CONTEXT *),&void SeReleaseSubjectContext(_SECURITY_SUBJECT_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SECURITY_SUBJECT_CONTEXT *,_SECURITY_SUBJECT_CONTEXT *,0,std::nullptr_t>>(&p_SubjectContext);
  return v3;
}
