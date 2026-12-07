/*
 * XREFs of SepVariableInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     ExAllocatePool2
 *     Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlDeriveCapabilitySidsFromName
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     SepInitializeSharedSidMap
 *     SepInitSystemDacls
 */

char SepVariableInitialization()
{
  int v0; // eax
  bool v1; // cl
  ULONG v2; // ebx
  _DWORD *Pool2; // rdi
  _DWORD *v4; // r12
  _DWORD *v5; // r13
  _DWORD *v6; // r15
  _DWORD *v7; // r14
  _DWORD *v8; // rsi
  ULONG v9; // eax
  ULONG v10; // esi
  ULONG v11; // edi
  ULONG v12; // ebx
  ULONG v13; // ebx
  _DWORD *v14; // r12
  _DWORD *v15; // r13
  _DWORD *v16; // r15
  _DWORD *v17; // rsi
  _DWORD *v18; // rdi
  PSID v19; // r14
  _DWORD *v20; // rbx
  _DWORD *v21; // r8
  _DWORD *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rbx
  _DWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  _DWORD *v35; // rax
  PSID v36; // r8
  PSID v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 i; // rdx
  __int64 v41; // rcx
  _DWORD *v43; // [rsp+20h] [rbp-E0h]
  _DWORD *v44; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+28h] [rbp-D8h] BYREF
  __int64 IdentifierAuthority; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h]
  PSID v50; // [rsp+50h] [rbp-B0h]
  PSID v51; // [rsp+58h] [rbp-A8h]
  PSID v52; // [rsp+60h] [rbp-A0h]
  PSID v53; // [rsp+68h] [rbp-98h]
  PSID v54; // [rsp+70h] [rbp-90h]
  PSID v55; // [rsp+78h] [rbp-88h]
  PSID v56; // [rsp+80h] [rbp-80h]
  PSID v57; // [rsp+88h] [rbp-78h]
  PSID v58; // [rsp+90h] [rbp-70h]
  PSID v59; // [rsp+98h] [rbp-68h]
  PSID v60; // [rsp+A0h] [rbp-60h]
  PSID v61; // [rsp+A8h] [rbp-58h]
  PSID v62; // [rsp+B0h] [rbp-50h]
  PSID v63; // [rsp+B8h] [rbp-48h]
  PSID v64; // [rsp+C0h] [rbp-40h]
  PSID v65; // [rsp+C8h] [rbp-38h]
  PSID v66; // [rsp+D0h] [rbp-30h]
  PSID v67; // [rsp+D8h] [rbp-28h]
  PSID v68; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING v69; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING v70; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING v71; // [rsp+108h] [rbp+8h] BYREF
  UNICODE_STRING v72; // [rsp+118h] [rbp+18h] BYREF
  UNICODE_STRING v73; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING v74; // [rsp+138h] [rbp+38h] BYREF
  UNICODE_STRING v75; // [rsp+148h] [rbp+48h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+158h] [rbp+58h] BYREF
  UNICODE_STRING v77; // [rsp+168h] [rbp+68h] BYREF
  UNICODE_STRING v78; // [rsp+178h] [rbp+78h] BYREF
  UNICODE_STRING v79; // [rsp+188h] [rbp+88h] BYREF
  UNICODE_STRING v80; // [rsp+198h] [rbp+98h] BYREF
  UNICODE_STRING v81; // [rsp+1A8h] [rbp+A8h] BYREF
  UNICODE_STRING v82; // [rsp+1B8h] [rbp+B8h] BYREF
  UNICODE_STRING v83; // [rsp+1C8h] [rbp+C8h] BYREF
  UNICODE_STRING v84; // [rsp+1D8h] [rbp+D8h] BYREF
  UNICODE_STRING v85; // [rsp+1E8h] [rbp+E8h] BYREF
  UNICODE_STRING v86; // [rsp+1F8h] [rbp+F8h] BYREF
  UNICODE_STRING v87; // [rsp+208h] [rbp+108h] BYREF
  UNICODE_STRING v88; // [rsp+218h] [rbp+118h] BYREF
  UNICODE_STRING v89; // [rsp+228h] [rbp+128h] BYREF
  UNICODE_STRING v90; // [rsp+238h] [rbp+138h] BYREF
  UNICODE_STRING v91; // [rsp+248h] [rbp+148h] BYREF
  UNICODE_STRING v92; // [rsp+258h] [rbp+158h] BYREF
  UNICODE_STRING v93; // [rsp+268h] [rbp+168h] BYREF
  UNICODE_STRING v94; // [rsp+278h] [rbp+178h] BYREF
  PSID v95; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  PSID v97; // [rsp+298h] [rbp+198h]
  PSID v98; // [rsp+2A0h] [rbp+1A0h]
  PSID v99; // [rsp+2A8h] [rbp+1A8h]
  PSID v100; // [rsp+2B0h] [rbp+1B0h]
  PSID v101; // [rsp+2B8h] [rbp+1B8h]
  PSID v102; // [rsp+2C0h] [rbp+1C0h]
  PSID v103; // [rsp+2C8h] [rbp+1C8h]
  PSID CapabilityGroupSid; // [rsp+2D0h] [rbp+1D0h]
  PSID v105; // [rsp+2D8h] [rbp+1D8h]
  __int64 v106; // [rsp+330h] [rbp+230h] BYREF
  __int64 v107; // [rsp+338h] [rbp+238h] BYREF
  __int64 v108; // [rsp+340h] [rbp+240h] BYREF
  __int64 v109; // [rsp+348h] [rbp+248h] BYREF

  *(_QWORD *)&UnicodeString.Length = 2359330LL;
  UnicodeString.Buffer = L"lpacAppExperience";
  *(_QWORD *)&v77.Length = 1048590LL;
  v77.Buffer = L"lpacCom";
  v75.Buffer = L"lpacCryptoServices";
  v78.Buffer = L"lpacIdentityServices";
  v79.Buffer = L"lpacInstrumentation";
  v80.Buffer = L"lpacEnterprisePolicyChangeNotifications";
  v81.Buffer = L"lpacMedia";
  v82.Buffer = L"lpacPnpNotifications";
  v83.Buffer = L"registryRead";
  v84.Buffer = L"lpacServicesManagement";
  v85.Buffer = L"lpacSessionManagement";
  v86.Buffer = L"lpacPrinting";
  v87.Buffer = L"lpacWebPlatform";
  v88.Buffer = L"lpacPayments";
  v89.Buffer = L"lpacClipboard";
  v90.Buffer = L"lpacIME";
  v91.Buffer = L"lpacPackageManagerOperation";
  v92.Buffer = L"lpacDeviceAccess";
  v71.Buffer = L"learningModeLogging";
  v72.Buffer = L"permissiveLearningMode";
  v74.Buffer = L"sessionImpersonation";
  v73.Buffer = L"constrainedImpersonation";
  v93.Buffer = L"isolatedWin32-volumeRootMinimal";
  v94.Buffer = L"isolatedWin32-profilesRootMinimal";
  v69.Buffer = L"isolatedWin32-promptForAccess";
  v70.Buffer = L"isolatedWin32-accessToPublisherDirectory";
  LODWORD(IdentifierAuthority) = 0;
  *(_QWORD *)&v75.Length = 2490404LL;
  *(_QWORD *)&v78.Length = 2752552LL;
  *(_QWORD *)&v79.Length = 2621478LL;
  *(_QWORD *)&v80.Length = 5242958LL;
  *(_QWORD *)&v81.Length = 1310738LL;
  *(_QWORD *)&v82.Length = 2752552LL;
  *(_QWORD *)&v83.Length = 1703960LL;
  *(_QWORD *)&v84.Length = 3014700LL;
  *(_QWORD *)&v85.Length = 2883626LL;
  *(_QWORD *)&v86.Length = 1703960LL;
  *(_QWORD *)&v87.Length = 2097182LL;
  *(_QWORD *)&v88.Length = 1703960LL;
  *(_QWORD *)&v89.Length = 1835034LL;
  *(_QWORD *)&v90.Length = 1048590LL;
  *(_QWORD *)&v91.Length = 3670070LL;
  *(_QWORD *)&v92.Length = 2228256LL;
  *(_QWORD *)&v71.Length = 2621478LL;
  *(_QWORD *)&v72.Length = 3014700LL;
  *(_QWORD *)&v74.Length = 2752552LL;
  *(_QWORD *)&v73.Length = 3276848LL;
  *(_QWORD *)&v93.Length = 4194366LL;
  *(_QWORD *)&v94.Length = 4456514LL;
  *(_QWORD *)&v69.Length = 3932218LL;
  *(_QWORD *)&v70.Length = 5374032LL;
  WORD2(IdentifierAuthority) = 0;
  LODWORD(v47) = 0;
  WORD2(v47) = 256;
  LODWORD(v48) = 0;
  WORD2(v48) = 512;
  LODWORD(v108) = 0;
  WORD2(v108) = 768;
  LODWORD(v106) = 0;
  WORD2(v106) = 1280;
  LODWORD(v109) = 0;
  WORD2(v109) = 4096;
  LODWORD(v45) = 0;
  WORD2(v45) = 3840;
  LODWORD(v107) = 0;
  WORD2(v107) = 4864;
  v0 = *(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 132LL);
  v1 = (v0 & 0x40) == 0
    && SharedUserData.NtProductType == NtProductWinNt
    && SharedUserData.FullNumberOfPhysicalPages <= 0x83400;
  SepTokenSidSharingEnabled = v1;
  SepTokenCapabilitySidSharingEnabled = v1;
  SepOsLoaderTpmDriverLoaded = (v0 & 0x80) != 0;
  v2 = RtlLengthRequiredSid(1u);
  SeNullSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeCreatorOwnerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorGroupSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorOwnerServerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorGroupServerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeWorldSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeLocalSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeOwnerRightsSid = Pool2;
  v43 = SeNullSid;
  if ( !SeNullSid )
  {
    return 0;
  }
  Sid = SeWorldSid;
  if ( !SeWorldSid )
  {
    return 0;
  }
  v4 = SeLocalSid;
  if ( !SeLocalSid )
  {
    return 0;
  }
  v5 = SeCreatorOwnerSid;
  if ( !SeCreatorOwnerSid )
  {
    return 0;
  }
  v6 = SeCreatorGroupSid;
  if ( !SeCreatorGroupSid )
  {
    return 0;
  }
  v7 = SeCreatorOwnerServerSid;
  if ( !SeCreatorOwnerServerSid )
  {
    return 0;
  }
  if ( !Pool2 )
  {
    return 0;
  }
  v8 = SeCreatorGroupServerSid;
  if ( !SeCreatorGroupServerSid )
  {
    return 0;
  }
  RtlInitializeSid(SeNullSid, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u);
  RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&v47, 1u);
  RtlInitializeSid(v4, (PSID_IDENTIFIER_AUTHORITY)&v48, 1u);
  RtlInitializeSid(v5, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v6, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v7, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v8, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  v43[2] = 0;
  *((_DWORD *)Sid + 2) = 0;
  v4[2] = 0;
  v5[2] = 0;
  v6[2] = 1;
  v7[2] = 2;
  v8[2] = 3;
  Pool2[2] = 4;
  v9 = RtlLengthRequiredSid(0);
  SeNtAuthoritySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v9, 'iSeS');
  SeDialupSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeNetworkSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeBatchSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeInteractiveSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SePrincipalSelfSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeLocalSystemSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeAuthenticatedUsersSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeRestrictedSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeAnonymousLogonSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeLocalServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeNetworkServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeIUserSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  v10 = RtlLengthRequiredSid(2u);
  SeAliasAdminsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasUsersSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasGuestsSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasPowerUsersSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasAccountOpsSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasSystemOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasPrintOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasBackupOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeUntrustedMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeLowMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeMediumMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeHighMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeSystemMandatorySid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SePackagePrefixSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCapabilityPrefixSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeAllAppPackagesSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeAllRestrictedAppPackagesSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  v11 = RtlLengthRequiredSid(0xAu);
  SeLpacAppExperienceCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacComCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacCryptoServicesCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacIdentityServicesCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacInstrumentationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacEnterprisePolicyChangeNotificationsCapabilitySid = ExAllocatePool2(
                                                             POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                             v11,
                                                             'iSeS');
  SeLpacMediaCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPnpNotificationsCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeRegistryReadCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacServicesManagementCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacSessionManagementCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPrintingCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacWebPlatformCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPaymentsCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacClipboardCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacImeCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPackageManagerOperationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacDeviceAccessCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  v12 = RtlLengthRequiredSid(6u);
  Size = v12;
  SeUserModeDriversSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v12, 'iSeS');
  SeTrustedInstallerSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v12, 'iSeS');
  SeProcTrustWinTcbSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustWinSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustAuthenticodeSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteAntimalwareSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteWinTcbSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteWinSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteAppSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustNoneSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeDefaultAccountAliasSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeLearningModeLoggingCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SePermissiveLearningModeCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  v13 = RtlLengthRequiredSid(9u);
  SeConstrainedImpersonationCapabilityGroupSid = ExAllocatePool2(
                                                   POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                   v13,
                                                   'iSeS');
  SeConstrainedImpersonationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeSessionImpersonationCapabilityGroupSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v13, 'iSeS');
  SeSessionImpersonationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeAppSiloVolumeRootMinimalCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloProfilesRootMinimalCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloPromptForAccessCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloAccessToPublisherDirectoryCapabilitySid = ExAllocatePool2(
                                                       POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                       v11,
                                                       'iSeS');
  if ( !SeNtAuthoritySid )
  {
    return 0;
  }
  v108 = SeDialupSid;
  if ( !SeDialupSid )
  {
    return 0;
  }
  Sid = (PSID)SeNetworkSid;
  if ( !SeNetworkSid )
  {
    return 0;
  }
  v62 = (PSID)SeBatchSid;
  if ( !SeBatchSid )
  {
    return 0;
  }
  v61 = (PSID)SeInteractiveSid;
  if ( !SeInteractiveSid )
  {
    return 0;
  }
  v60 = SeServiceSid;
  if ( !SeServiceSid )
  {
    return 0;
  }
  v59 = SePrincipalSelfSid;
  if ( !SePrincipalSelfSid )
  {
    return 0;
  }
  v58 = SeLocalSystemSid;
  if ( !SeLocalSystemSid )
  {
    return 0;
  }
  v57 = (PSID)SeAuthenticatedUsersSid;
  if ( !SeAuthenticatedUsersSid )
  {
    return 0;
  }
  v56 = SeRestrictedSid;
  if ( !SeRestrictedSid )
  {
    return 0;
  }
  v55 = SeAnonymousLogonSid;
  if ( !SeAnonymousLogonSid )
  {
    return 0;
  }
  v54 = SeLocalServiceSid;
  if ( !SeLocalServiceSid )
  {
    return 0;
  }
  v53 = SeNetworkServiceSid;
  if ( !SeNetworkServiceSid )
  {
    return 0;
  }
  v52 = SeIUserSid;
  if ( !SeIUserSid )
  {
    return 0;
  }
  v51 = SeAliasAdminsSid;
  if ( !SeAliasAdminsSid )
  {
    return 0;
  }
  v50 = SeAliasUsersSid;
  if ( !SeAliasUsersSid )
  {
    return 0;
  }
  v48 = SeAliasGuestsSid;
  if ( !SeAliasGuestsSid )
  {
    return 0;
  }
  v47 = SeAliasPowerUsersSid;
  if ( !SeAliasPowerUsersSid )
  {
    return 0;
  }
  IdentifierAuthority = SeAliasAccountOpsSid;
  if ( !SeAliasAccountOpsSid )
  {
    return 0;
  }
  v14 = SeAliasSystemOpsSid;
  if ( !SeAliasSystemOpsSid )
  {
    return 0;
  }
  v15 = SeAliasPrintOpsSid;
  if ( !SeAliasPrintOpsSid )
  {
    return 0;
  }
  v16 = SeAliasBackupOpsSid;
  if ( !SeAliasBackupOpsSid )
  {
    return 0;
  }
  v63 = SeUntrustedMandatorySid;
  if ( !SeUntrustedMandatorySid )
  {
    return 0;
  }
  v64 = SeLowMandatorySid;
  if ( !SeLowMandatorySid )
  {
    return 0;
  }
  v65 = SeMediumMandatorySid;
  if ( !SeMediumMandatorySid )
  {
    return 0;
  }
  v66 = SeHighMandatorySid;
  if ( !SeHighMandatorySid )
  {
    return 0;
  }
  v67 = (PSID)SeSystemMandatorySid;
  if ( !SeSystemMandatorySid )
  {
    return 0;
  }
  v68 = (PSID)SePackagePrefixSid;
  if ( !SePackagePrefixSid )
  {
    return 0;
  }
  v44 = (_DWORD *)SeCapabilityPrefixSid;
  if ( !SeCapabilityPrefixSid )
  {
    return 0;
  }
  v17 = SeAllAppPackagesSid;
  if ( !SeAllAppPackagesSid )
  {
    return 0;
  }
  v18 = SeAllRestrictedAppPackagesSid;
  if ( !SeAllRestrictedAppPackagesSid )
  {
    return 0;
  }
  if ( !SeLpacAppExperienceCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacComCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacCryptoServicesCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacIdentityServicesCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacInstrumentationCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacEnterprisePolicyChangeNotificationsCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacMediaCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPnpNotificationsCapabilitySid )
  {
    return 0;
  }
  if ( !SeRegistryReadCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacServicesManagementCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacSessionManagementCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPrintingCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacWebPlatformCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPaymentsCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacClipboardCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacImeCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPackageManagerOperationCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacDeviceAccessCapabilitySid )
  {
    return 0;
  }
  v19 = SeUserModeDriversSid;
  if ( !SeUserModeDriversSid )
  {
    return 0;
  }
  v98 = SeProcTrustWinTcbSid;
  if ( !SeProcTrustWinTcbSid )
  {
    return 0;
  }
  v99 = (PSID)SeProcTrustWinSid;
  if ( !SeProcTrustWinSid )
  {
    return 0;
  }
  v100 = (PSID)SeProcTrustAuthenticodeSid;
  if ( !SeProcTrustAuthenticodeSid )
  {
    return 0;
  }
  v102 = (PSID)SeProcTrustLiteAntimalwareSid;
  if ( !SeProcTrustLiteAntimalwareSid )
  {
    return 0;
  }
  v105 = (PSID)SeProcTrustLiteWinTcbSid;
  if ( !SeProcTrustLiteWinTcbSid )
  {
    return 0;
  }
  v101 = (PSID)SeProcTrustLiteWinSid;
  if ( !SeProcTrustLiteWinSid )
  {
    return 0;
  }
  v103 = (PSID)SeProcTrustLiteAppSid;
  if ( !SeProcTrustLiteAppSid )
  {
    return 0;
  }
  v97 = (PSID)SeProcTrustNoneSid;
  if ( !SeProcTrustNoneSid )
  {
    return 0;
  }
  v95 = (PSID)SeTrustedInstallerSid;
  if ( !SeTrustedInstallerSid )
  {
    return 0;
  }
  if ( !SeDefaultAccountAliasSid )
  {
    return 0;
  }
  if ( !SeLearningModeLoggingCapabilitySid )
  {
    return 0;
  }
  if ( !SePermissiveLearningModeCapabilitySid )
  {
    return 0;
  }
  if ( !SeConstrainedImpersonationCapabilitySid )
  {
    return 0;
  }
  CapabilityGroupSid = SeConstrainedImpersonationCapabilityGroupSid;
  if ( !SeConstrainedImpersonationCapabilityGroupSid )
  {
    return 0;
  }
  if ( !SeSessionImpersonationCapabilitySid )
  {
    return 0;
  }
  if ( !SeSessionImpersonationCapabilityGroupSid )
  {
    return 0;
  }
  v20 = SeAppSiloSid;
  if ( !SeAppSiloSid )
  {
    return 0;
  }
  if ( !SeAppSiloProfilesRootMinimalCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloVolumeRootMinimalCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloPromptForAccessCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloAccessToPublisherDirectoryCapabilitySid )
  {
    return 0;
  }
  RtlInitializeSid(SeNtAuthoritySid, (PSID_IDENTIFIER_AUTHORITY)&v106, 0);
  RtlInitializeSid((PSID)v108, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v62, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v61, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v60, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v59, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v58, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v57, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v56, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v55, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v54, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v53, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v52, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v51, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v50, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid((PSID)v48, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid((PSID)v47, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid((PSID)IdentifierAuthority, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v14, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v15, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v16, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v95, (PSID_IDENTIFIER_AUTHORITY)&v106, 6u);
  RtlInitializeSid(v63, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v64, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v65, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v66, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v67, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v68, (PSID_IDENTIFIER_AUTHORITY)&v45, 1u);
  RtlInitializeSid(v44, (PSID_IDENTIFIER_AUTHORITY)&v45, 1u);
  RtlInitializeSid(v17, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  RtlInitializeSid(v18, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  memset_0(v19, 0, Size);
  RtlInitializeSid(v19, (PSID_IDENTIFIER_AUTHORITY)&v106, 6u);
  RtlInitializeSid(v97, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v98, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v99, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v100, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v102, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v105, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v101, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v103, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v20, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  v21 = v50;
  v22 = v51;
  v23 = v48;
  *(_DWORD *)(v108 + 8) = 1;
  v24 = v47;
  *((_DWORD *)Sid + 2) = 2;
  *((_DWORD *)v62 + 2) = 3;
  *((_DWORD *)v61 + 2) = 4;
  *((_DWORD *)v60 + 2) = 6;
  *((_DWORD *)v59 + 2) = 10;
  *((_DWORD *)v58 + 2) = 18;
  *((_DWORD *)v57 + 2) = 11;
  *((_DWORD *)v56 + 2) = 12;
  *((_DWORD *)v55 + 2) = 7;
  *((_DWORD *)v54 + 2) = 19;
  *((_DWORD *)v53 + 2) = 20;
  *((_DWORD *)v52 + 2) = 17;
  v25 = IdentifierAuthority;
  v22[2] = 32;
  v21[2] = 32;
  *(_DWORD *)(v23 + 8) = 32;
  *(_DWORD *)(v24 + 8) = 32;
  *(_DWORD *)(v25 + 8) = 32;
  v14[2] = 32;
  v15[2] = 32;
  v16[2] = 32;
  v22[3] = 544;
  v21[3] = 545;
  *(_DWORD *)(v23 + 12) = 546;
  *(_DWORD *)(v24 + 12) = 547;
  *(_DWORD *)(v25 + 12) = 548;
  v26 = v63;
  v14[3] = 549;
  v15[3] = 550;
  v16[3] = 551;
  v26[2] = 0;
  *((_DWORD *)v64 + 2) = 4096;
  *((_DWORD *)v65 + 2) = 0x2000;
  *((_DWORD *)v66 + 2) = 12288;
  *((_DWORD *)v67 + 2) = 0x4000;
  *((_DWORD *)v68 + 2) = 2;
  v44[2] = 3;
  v17[2] = 2;
  v17[3] = 1;
  v18[2] = 2;
  v18[3] = 2;
  v20[2] = 3;
  v20[3] = 0x10000;
  if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, SeLpacAppExperienceCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v77, SeConstrainedImpersonationCapabilityGroupSid, SeLpacComCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v75,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacCryptoServicesCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v78,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacIdentityServicesCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v79,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacInstrumentationCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v80,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacEnterprisePolicyChangeNotificationsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v81, SeConstrainedImpersonationCapabilityGroupSid, SeLpacMediaCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v82,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacPnpNotificationsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v83, SeConstrainedImpersonationCapabilityGroupSid, SeRegistryReadCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v84,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacServicesManagementCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v85,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacSessionManagementCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v86, SeConstrainedImpersonationCapabilityGroupSid, SeLpacPrintingCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v87,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacWebPlatformCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v88, SeConstrainedImpersonationCapabilityGroupSid, SeLpacPaymentsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v89, SeConstrainedImpersonationCapabilityGroupSid, SeLpacClipboardCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v90, SeConstrainedImpersonationCapabilityGroupSid, SeLpacImeCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v91,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacPackageManagerOperationCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v92,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacDeviceAccessCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v93,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloVolumeRootMinimalCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v94,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloProfilesRootMinimalCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v69,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloPromptForAccessCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v70,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloAccessToPublisherDirectoryCapabilitySid) < 0 )
  {
    return 0;
  }
  v27 = SeDefaultAccountAliasSid;
  *((_DWORD *)SeUserModeDriversSid + 2) = 84;
  *(_QWORD *)(SeProcTrustNoneSid + 8) = 0LL;
  v28 = SeProcTrustWinTcbSid;
  *((_DWORD *)SeProcTrustWinTcbSid + 2) = 1024;
  v28[3] = 0x2000;
  v29 = SeProcTrustWinSid;
  *(_DWORD *)(SeProcTrustWinSid + 8) = 1024;
  *(_DWORD *)(v29 + 12) = 4096;
  v30 = SeProcTrustAuthenticodeSid;
  *(_DWORD *)(SeProcTrustAuthenticodeSid + 8) = 1024;
  *(_DWORD *)(v30 + 12) = 1024;
  v31 = SeProcTrustLiteAntimalwareSid;
  *(_DWORD *)(SeProcTrustLiteAntimalwareSid + 8) = 512;
  *(_DWORD *)(v31 + 12) = 1536;
  v32 = SeProcTrustLiteWinTcbSid;
  *(_DWORD *)(SeProcTrustLiteWinTcbSid + 8) = 512;
  *(_DWORD *)(v32 + 12) = 0x2000;
  v33 = SeProcTrustLiteWinSid;
  *(_DWORD *)(SeProcTrustLiteWinSid + 8) = 512;
  *(_DWORD *)(v33 + 12) = 4096;
  v34 = SeProcTrustLiteAppSid;
  *(_DWORD *)(SeProcTrustLiteAppSid + 8) = 512;
  *(_DWORD *)(v34 + 12) = 2048;
  v35 = (_DWORD *)SeTrustedInstallerSid;
  *(_DWORD *)(SeTrustedInstallerSid + 8) = 80;
  v35[3] = 956008885;
  v35[4] = -876444647;
  v35[5] = 1831038044;
  v35[6] = 1853292631;
  v35[7] = -2023488832;
  RtlInitializeSid(v27, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  v36 = SeLearningModeLoggingCapabilitySid;
  v37 = SeConstrainedImpersonationCapabilityGroupSid;
  v27[2] = 32;
  v27[3] = 581;
  if ( RtlDeriveCapabilitySidsFromName(&v71, v37, v36) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v72,
         SeConstrainedImpersonationCapabilityGroupSid,
         SePermissiveLearningModeCapabilitySid) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v73,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeConstrainedImpersonationCapabilitySid) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v74,
         SeSessionImpersonationCapabilityGroupSid,
         SeSessionImpersonationCapabilitySid) < 0 )
  {
    return 0;
  }
  SepInitSystemDacls();
  v107 = 3LL;
  SeCreateTokenPrivilege = (LUID)2LL;
  SeAssignPrimaryTokenPrivilege = (LUID)3LL;
  v108 = 4LL;
  SeLockMemoryPrivilege = (LUID)4LL;
  v109 = 5LL;
  SeIncreaseQuotaPrivilege = (LUID)5LL;
  v48 = 6LL;
  SeUnsolicitedInputPrivilege = 6LL;
  v47 = 7LL;
  SeTcbPrivilege = (LUID)7LL;
  IdentifierAuthority = 8LL;
  SeSecurityPrivilege = (LUID)8LL;
  v45 = 9LL;
  SeTakeOwnershipPrivilege = 9LL;
  v50 = (PSID)10;
  SeLoadDriverPrivilege = (LUID)10LL;
  v51 = (PSID)15;
  SeCreatePagefilePrivilege = (LUID)15LL;
  v52 = (PSID)14;
  SeIncreaseBasePriorityPrivilege = (LUID)14LL;
  v53 = (PSID)11;
  SeSystemProfilePrivilege = (LUID)11LL;
  v54 = (PSID)12;
  SeSystemtimePrivilege = (LUID)12LL;
  v55 = (PSID)13;
  SeProfileSingleProcessPrivilege = (LUID)13LL;
  v56 = (PSID)16;
  SeCreatePermanentPrivilege = (LUID)16LL;
  v57 = (PSID)17;
  SeBackupPrivilege = (LUID)17LL;
  v58 = (PSID)18;
  SeRestorePrivilege = (LUID)18LL;
  v59 = (PSID)19;
  SeShutdownPrivilege = (LUID)19LL;
  v60 = (PSID)20;
  SeDebugPrivilege = (LUID)20LL;
  v106 = 2LL;
  v61 = (PSID)21;
  v62 = (PSID)22;
  Sid = (PSID)23;
  SeAuditPrivilege = 21LL;
  SeSystemEnvironmentPrivilege = (LUID)22LL;
  SeChangeNotifyPrivilege = 23LL;
  SeRemoteShutdownPrivilege = 24LL;
  SeUndockPrivilege = 25LL;
  SeSyncAgentPrivilege = 26LL;
  SeEnableDelegationPrivilege = 27LL;
  qword_140FD91D8 = (__int64)SeNullSid;
  qword_140FD91E0 = (__int64)SeWorldSid;
  qword_140FD91E8 = (__int64)SeLocalSid;
  qword_140FD91F0 = (__int64)SeCreatorOwnerSid;
  qword_140FD91F8 = (__int64)SeCreatorGroupSid;
  qword_140FD9320 = (__int64)SeOwnerRightsSid;
  qword_140FD9200 = (__int64)SeNtAuthoritySid;
  qword_140FD9208 = SeDialupSid;
  qword_140FD9210 = SeNetworkSid;
  qword_140FD9218 = SeBatchSid;
  qword_140FD9220 = SeInteractiveSid;
  qword_140FD9228 = (__int64)SeLocalSystemSid;
  qword_140FD9270 = SeAuthenticatedUsersSid;
  qword_140FD9278 = (__int64)SeRestrictedSid;
  qword_140FD9280 = (__int64)SeAnonymousLogonSid;
  qword_140FD92A0 = (__int64)SeLocalServiceSid;
  qword_140FD92A8 = (__int64)SeNetworkServiceSid;
  qword_140FD92F0 = (__int64)SeIUserSid;
  qword_140FD9230 = (__int64)SeAliasAdminsSid;
  qword_140FD9238 = (__int64)SeAliasUsersSid;
  qword_140FD9240 = SeAliasGuestsSid;
  qword_140FD9248 = SeAliasPowerUsersSid;
  qword_140FD9250 = SeAliasAccountOpsSid;
  qword_140FD9258 = (__int64)SeAliasSystemOpsSid;
  qword_140FD9260 = (__int64)SeAliasPrintOpsSid;
  qword_140FD9268 = (__int64)SeAliasBackupOpsSid;
  qword_140FD92F8 = (__int64)SeUntrustedMandatorySid;
  qword_140FD9300 = (__int64)SeLowMandatorySid;
  SeManageVolumePrivilege = 28LL;
  SeImpersonatePrivilege = 29LL;
  SeCreateGlobalPrivilege = (LUID)30LL;
  SeTrustedCredManAccessPrivilege = 31LL;
  SeRelabelPrivilege = 32LL;
  SeIncreaseWorkingSetPrivilege = 33LL;
  SeTimeZonePrivilege = (LUID)34LL;
  SeCreateSymbolicLinkPrivilege = 35LL;
  SeDelegateSessionUserImpersonatePrivilege = 36LL;
  qword_140FD9308 = (__int64)SeMediumMandatorySid;
  qword_140FD9310 = (__int64)SeHighMandatorySid;
  qword_140FD9318 = SeSystemMandatorySid;
  qword_140FD9328 = (__int64)SeAllAppPackagesSid;
  qword_140FD9330 = (__int64)SeUserModeDriversSid;
  qword_140FD9338 = (__int64)SeProcTrustWinTcbSid;
  qword_140FD9340 = SeTrustedInstallerSid;
  qword_140FD9350 = (__int64)SeAppSiloSid;
  SepExports = 2LL;
  qword_140FD9128 = 3LL;
  qword_140FD9130 = 4LL;
  qword_140FD9138 = 5LL;
  qword_140FD9140 = 6LL;
  qword_140FD9148 = 7LL;
  qword_140FD9150 = 8LL;
  qword_140FD9158 = 9LL;
  qword_140FD9160 = 10LL;
  qword_140FD9168 = 15LL;
  qword_140FD9170 = 14LL;
  qword_140FD9178 = 11LL;
  qword_140FD9180 = 12LL;
  qword_140FD9188 = 13LL;
  qword_140FD9190 = 16LL;
  qword_140FD9198 = 17LL;
  qword_140FD91A0 = 18LL;
  qword_140FD91A8 = 19LL;
  qword_140FD9348 = 36LL;
  qword_140FD91B0 = 20LL;
  qword_140FD9358 = (__int64)SeAppSiloVolumeRootMinimalCapabilitySid;
  qword_140FD91B8 = 21LL;
  qword_140FD9360 = (__int64)SeAppSiloProfilesRootMinimalCapabilitySid;
  qword_140FD91C0 = 22LL;
  qword_140FD9368 = (__int64)SeAppSiloPromptForAccessCapabilitySid;
  qword_140FD91C8 = 23LL;
  qword_140FD91D0 = 24LL;
  qword_140FD9288 = 25LL;
  qword_140FD9290 = 26LL;
  qword_140FD9298 = 27LL;
  qword_140FD92B0 = 28LL;
  qword_140FD92B8 = 29LL;
  qword_140FD92C0 = 30LL;
  qword_140FD92C8 = 31LL;
  qword_140FD92D0 = 32LL;
  qword_140FD92D8 = 33LL;
  qword_140FD92E0 = 34LL;
  qword_140FD92E8 = 35LL;
  qword_140FD9370 = (__int64)SeAppSiloAccessToPublisherDirectoryCapabilitySid;
  if ( (unsigned int)Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline() )
  {
    qword_140FD9378 = (__int64)SeAllRestrictedAppPackagesSid;
  }
  v38 = 0LL;
  SeExports = (PSE_EXPORTS)&SepExports;
  do
  {
    v39 = 5 * v38++;
    byte_140F09900[8 * v39] = 0;
    qword_140F098F8[v39] = 0LL;
    g_SessionLowboxArray[v39] = 0LL;
  }
  while ( v38 != 5 );
  LowboxSessionMapLock = 0LL;
  g_SessionLowboxMap = 0LL;
  if ( (int)SepInitializeSharedSidMap() < 0 )
  {
    return 0;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = 0LL; i != 5; ++i )
    {
      v41 = 5 * i;
      g_SessionAntiTamperArray[v41] = 0LL;
    }
    AntiTamperSessionMapLock = 0LL;
    g_SessionAntiTamperMap = 0LL;
  }
  return 1;
}
