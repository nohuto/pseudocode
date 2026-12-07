/*
 * XREFs of AdjustCcdDatabasePermissions
 * Callers:
 *     AdjustCcdDatabasePermissions
 *     DxgkHandleCcdDatabaseRequests
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_ACL@@$$A6AXPEAU1@@_E$1?FreePoolWithTag@?$pool_helpers@PEAU_ACL@@$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_KEY_BASIC_INFORMATION@@$$A6AXPEAU1@@_E$1?FreePoolWithTag@?$pool_helpers@PEAU_KEY_BASIC_INFORMATION@@$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_KEY_BASIC_INFORMATION@@$$A6AXPEAU1@@_E$1?FreePoolWithTag@?$pool_helpers@PEAU_KEY_BASIC_INFORMATION@@$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_KEY_BASIC_INFORMATION@@@Z
 *     _CcdOpenRegistrySubkey
 *     AdjustCcdDatabasePermissions
 *     DxgkLogInternalTriageEvent
 *     Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall AdjustCcdDatabasePermissions(void *a1, const WCHAR *a2, unsigned int a3, void *a4)
{
  ULONG v7; // r14d
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  ULONG v10; // eax
  PVOID Pool2; // rax
  PSECURITY_DESCRIPTOR v12; // rbx
  NTSTATUS v13; // eax
  int v14; // edi
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v16; // rcx
  ULONG v17; // edi
  NTSTATUS v18; // eax
  BOOLEAN v19; // al
  int AclSize; // ebx
  ULONG v21; // ebx
  _ACL *v22; // rax
  _ACL *v23; // rdi
  NTSTATUS Acl; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  NTSTATUS v28; // eax
  NTSTATUS v29; // eax
  NTSTATUS v30; // eax
  ULONG v31; // eax
  PVOID v32; // rax
  PSECURITY_DESCRIPTOR v33; // rbx
  NTSTATUS v34; // eax
  NTSTATUS v35; // edi
  NTSTATUS v36; // eax
  unsigned int *v37; // rbx
  unsigned int v38; // r15d
  PVOID v39; // rax
  NTSTATUS v40; // eax
  __int64 v41; // rdi
  unsigned int *v42; // [rsp+50h] [rbp-49h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor; // [rsp+60h] [rbp-39h] BYREF
  BOOLEAN DaclDefaulted[8]; // [rsp+68h] [rbp-31h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-29h] BYREF
  ULONG Length; // [rsp+78h] [rbp-21h] BYREF
  PACL Dacl; // [rsp+80h] [rbp-19h] BYREF
  ULONG AcesBufferSize; // [rsp+88h] [rbp-11h] BYREF
  ULONG Size; // [rsp+8Ch] [rbp-Dh] BYREF
  ULONG Size_4; // [rsp+90h] [rbp-9h] BYREF
  PVOID Ace; // [rsp+98h] [rbp-1h] BYREF
  PVOID AceList; // [rsp+A0h] [rbp+7h] BYREF
  _OWORD AbsoluteSecurityDescriptor[2]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v55; // [rsp+C8h] [rbp+2Fh]
  BOOLEAN DaclPresent; // [rsp+110h] [rbp+77h] BYREF

  if ( a3 > 5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2502;
    return 0LL;
  }
  v7 = 0;
  Size_4 = 2;
  Handle = 0LL;
  v8 = CcdOpenRegistrySubkey(&Handle, 0xF003Fu, a1, a2, &Size_4);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 2510;
LABEL_75:
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return v9;
  }
  v10 = 336;
  SecurityDescriptor = 0LL;
  for ( Length = 336; ; v10 = Length )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'KgxD');
    _reset___unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAAXPEAU_KEY_BASIC_INFORMATION___Z(
      (__int64 *)&SecurityDescriptor,
      (__int64)Pool2);
    v12 = SecurityDescriptor;
    if ( !SecurityDescriptor )
    {
      v14 = -1073741801;
      goto LABEL_77;
    }
    v13 = ZwQuerySecurityObject(Handle, 4u, SecurityDescriptor, Length, &Length);
    v14 = v13;
    if ( v13 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
  }
  if ( v13 < 0 )
  {
LABEL_77:
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 2532;
    __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
    return (unsigned int)v14;
  }
  DaclPresent = 0;
  DaclDefaulted[0] = 0;
  Dacl = 0LL;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v12, &DaclPresent, &Dacl, DaclDefaulted);
  v9 = DaclSecurityDescriptor;
  if ( DaclSecurityDescriptor < 0 )
  {
    WdLogSingleEntry1(2LL, DaclSecurityDescriptor);
    WdLogGlobalForLineNumber = 2539;
LABEL_74:
    __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
    goto LABEL_75;
  }
  if ( !DaclPresent || (v16 = Dacl) == 0LL )
  {
    v9 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2543;
    goto LABEL_74;
  }
  DaclPresent = 0;
  v17 = 0;
  if ( !Dacl->AceCount )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    Ace = 0LL;
    v18 = RtlGetAce(v16, v17, &Ace);
    v9 = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 2552;
      goto LABEL_74;
    }
    if ( !*(_BYTE *)Ace && (*((_DWORD *)Ace + 1) & 0x2001F) == 0x2001F && RtlEqualSid((char *)Ace + 8, a4) )
    {
      break;
    }
    v16 = Dacl;
    if ( ++v17 >= Dacl->AceCount )
    {
      v19 = DaclPresent;
      goto LABEL_22;
    }
  }
  v16 = Dacl;
  v19 = 1;
  DaclPresent = 1;
LABEL_22:
  if ( !v19 )
  {
LABEL_23:
    SelfRelativeSecurityDescriptor = 0LL;
    memset(AbsoluteSecurityDescriptor, 0, sizeof(AbsoluteSecurityDescriptor));
    v55 = 0LL;
    if ( v16->AclSize < 8u )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2578;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Dacl->AclSize >= sizeof(ACL)",
        2578LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v16 = Dacl;
    }
    AclSize = v16->AclSize;
    v21 = RtlLengthSid(a4) + 8 + AclSize;
    v22 = (_ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v21, 'KgxD');
    v42 = (unsigned int *)v22;
    v23 = v22;
    if ( !v22 )
    {
      v9 = -1073741670;
      WdLogSingleEntry1(2LL, -1073741670LL);
      WdLogGlobalForLineNumber = 2586;
      goto LABEL_27;
    }
    Acl = RtlCreateAcl(v22, v21, 2u);
    v9 = Acl;
    if ( Acl < 0 )
    {
      WdLogSingleEntry1(2LL, Acl);
      WdLogGlobalForLineNumber = 2589;
      goto LABEL_27;
    }
    AceList = 0LL;
    AcesBufferSize = 0;
    v25 = RtlGetAce(Dacl, 0, &AceList);
    v9 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(2LL, v25);
      WdLogGlobalForLineNumber = 2594;
      goto LABEL_27;
    }
    v26 = RtlGetAcesBufferSize(Dacl, &AcesBufferSize);
    v9 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 2595;
      goto LABEL_27;
    }
    v27 = RtlAddAce(v23, 2u, 0, AceList, AcesBufferSize);
    v9 = v27;
    if ( v27 < 0 )
    {
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 2596;
      goto LABEL_27;
    }
    v28 = RtlAddAccessAllowedAceEx(v23, 2u, 2u, 0x2001Fu, a4);
    v9 = v28;
    if ( v28 < 0 )
    {
      WdLogSingleEntry1(2LL, v28);
      WdLogGlobalForLineNumber = 2599;
      goto LABEL_27;
    }
    v29 = RtlCreateSecurityDescriptor(AbsoluteSecurityDescriptor, 1u);
    v9 = v29;
    if ( v29 < 0 )
    {
      WdLogSingleEntry1(2LL, v29);
      WdLogGlobalForLineNumber = 2602;
      goto LABEL_27;
    }
    v30 = RtlSetDaclSecurityDescriptor(AbsoluteSecurityDescriptor, 1u, v23, 0);
    v9 = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry1(2LL, v30);
      WdLogGlobalForLineNumber = 2605;
      goto LABEL_27;
    }
    if ( !RtlValidSecurityDescriptor(AbsoluteSecurityDescriptor) )
    {
      v9 = -1073741595;
      WdLogSingleEntry1(2LL, -1073741595LL);
      WdLogGlobalForLineNumber = 2609;
      goto LABEL_27;
    }
    v31 = RtlLengthSecurityDescriptor(AbsoluteSecurityDescriptor);
    Size = v31;
    if ( v31 < 0x28 )
    {
      v9 = -1073741595;
      WdLogSingleEntry1(2LL, -1073741595LL);
      WdLogGlobalForLineNumber = 2617;
      goto LABEL_27;
    }
    v32 = ExAllocatePool2(POOL_FLAG_PAGED, v31, 'KgxD');
    _reset___unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAAXPEAU_KEY_BASIC_INFORMATION___Z(
      (__int64 *)&SelfRelativeSecurityDescriptor,
      (__int64)v32);
    if ( ____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&SelfRelativeSecurityDescriptor) )
    {
      v9 = -1073741670;
      WdLogSingleEntry1(2LL, -1073741670LL);
      WdLogGlobalForLineNumber = 2624;
      goto LABEL_27;
    }
    v33 = SelfRelativeSecurityDescriptor;
    memset(SelfRelativeSecurityDescriptor, 0, Size);
    v34 = RtlAbsoluteToSelfRelativeSD(AbsoluteSecurityDescriptor, v33, &Size);
    v35 = v34;
    if ( v34 < 0 )
    {
      WdLogSingleEntry1(2LL, v34);
      WdLogGlobalForLineNumber = 2629;
      __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SelfRelativeSecurityDescriptor);
      __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v42);
      __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
      v9 = v35;
      goto LABEL_75;
    }
    v36 = ZwSetSecurityObject(Handle, 4u, v33);
    v9 = v36;
    if ( v36 < 0 )
    {
      WdLogSingleEntry1(2LL, v36);
      WdLogGlobalForLineNumber = 2634;
LABEL_27:
      __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SelfRelativeSecurityDescriptor);
      __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v42);
      goto LABEL_74;
    }
    __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SelfRelativeSecurityDescriptor);
    __1__unique_storage_U__resource_policy_PEAU_ACL____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_ACL___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((__int64 *)&v42);
  }
  v37 = 0LL;
  v38 = 544;
  v42 = 0LL;
  do
  {
LABEL_56:
    if ( !v37 )
    {
      v39 = ExAllocatePool2(POOL_FLAG_PAGED, v38, 'KgxD');
      _reset___unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAAXPEAU_KEY_BASIC_INFORMATION___Z(
        (__int64 *)&v42,
        (__int64)v39);
      v37 = v42;
      if ( !v42 )
      {
        v9 = -1073741670;
        WdLogSingleEntry1(2LL, -1073741670LL);
        WdLogGlobalForLineNumber = 2651;
        __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((void **)&v42);
        goto LABEL_74;
      }
    }
    LODWORD(SelfRelativeSecurityDescriptor) = 0;
    v40 = ZwEnumerateKey(Handle, v7, KeyBasicInformation, v37, v38 - 2, (PULONG)&SelfRelativeSecurityDescriptor);
    v41 = v40;
    if ( v40 != STATUS_BUFFER_OVERFLOW && v40 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    v38 = (_DWORD)SelfRelativeSecurityDescriptor + 2;
    _reset___unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAAXPEAU_KEY_BASIC_INFORMATION___Z(
      (__int64 *)&v42,
      0LL);
    v37 = v42;
  }
  while ( (_DWORD)v41 == -2147483643 || (_DWORD)v41 == -1073741789 );
  if ( (int)v41 >= 0 )
  {
    *((_WORD *)v37 + ((unsigned __int64)v37[3] >> 1) + 8) = 0;
    AdjustCcdDatabasePermissions(Handle, v37 + 4, a3 + 1, a4);
LABEL_68:
    ++v7;
    goto LABEL_56;
  }
  if ( (_DWORD)v41 == -2147483622 )
  {
    goto LABEL_72;
  }
  if ( (_DWORD)v41 != -1073741444 )
  {
    if ( (unsigned int)Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline() )
    {
      WdLogSingleEntry1(1LL, v41);
      WdLogGlobalForLineNumber = 2699;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed to enumerate key with status 0x%I64x",
        v41,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_72;
    }
    WdLogSingleEntry1(1LL, v41);
    WdLogGlobalForLineNumber = 2706;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Failed to enumerate key with status 0x%I64x",
      v41,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_68;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 2683;
LABEL_72:
  __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ((void **)&v42);
  __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
  return 0LL;
}
