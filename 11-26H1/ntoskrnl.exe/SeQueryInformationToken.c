/*
 * XREFs of SeQueryInformationToken
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpBuildAdminInformation
 *     CmpCreateRegistryProcessToken
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpIsSystemEntity
 *     EtwpAcquireTokenAccessInformation
 *     EtwpBuildProcessEvent
 *     EtwpPsProvTraceProcess
 *     EtwpTiQueryTokenIdentity
 *     EtwTiLogImpersonateClient
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     NtDuplicateToken
 *     ObpCaptureBoundaryDescriptor
 *     ObpGetIntegrityLevel
 *     ObpParseSymbolicLinkEx
 *     ObpVerifyCreatorAccessCheck
 *     PiDqOpenUserObjectRegKey
 *     PsIsProcessAppContainer
 *     PspAllocateNotificationChannel
 *     PspAllocateProcess
 *     RtlCheckTokenCapability
 *     RtlIsSandboxedToken
 *     RtlpIsAppContainer
 *     RtlpQueryLowBoxId
 *     SeCompareTokens
 *     SepCheckCapabilities
 *     SeQuerySigningPolicyWorker
 *     SeTokenIsElevated
 * Callees:
 *     AuthzBasepQueryClaimAttributesToken
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeHasTamperProtection
 *     SepCanTokenMatchAllPackageSid
 *     SepConvertTokenPrivileges
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenIntegrity
 *     SepCopyTokenLoggingInformation
 *     SepGetTokenAccessInformationBufferSize
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 *     SepGetTokenLoggingInformationBufferSize
 *     SepIsAppSuiteSid
 *     SepIsSandboxedToken
 *     SepSidInTokenSidHash
 *     SepTokenPrivilegeCount
 *     SeQuerySessionIdToken
 */

NTSTATUS __stdcall SeQueryInformationToken(
        PACCESS_TOKEN Token,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID *TokenInformation)
{
  struct _KTHREAD *v6; // rax
  unsigned int v7; // esi
  _SID_AND_ATTRIBUTES *v8; // rax
  _SID_AND_ATTRIBUTES *v9; // rbx
  NTSTATUS ClaimAttributesToken; // ebx
  ULONG *v11; // rdx
  void *v12; // r8
  struct _KTHREAD *v13; // rax
  _SID_AND_ATTRIBUTES *v14; // rax
  struct _KTHREAD *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // ebx
  _SID_AND_ATTRIBUTES *v18; // rax
  struct _KTHREAD *v19; // rax
  unsigned int v20; // r8d
  ULONG v21; // r15d
  unsigned int m; // edx
  __int64 v23; // rax
  char *v24; // rax
  void *v25; // r12
  struct _KTHREAD *v26; // rax
  ULONG v27; // r15d
  _SID_AND_ATTRIBUTES *v28; // rax
  struct _KTHREAD *v30; // rax
  __int64 v31; // rax
  SIZE_T v32; // rcx
  _SID_AND_ATTRIBUTES *v33; // rax
  ULONG *p_Attributes; // rcx
  unsigned __int16 *v35; // rdx
  size_t v36; // r8
  _SID_AND_ATTRIBUTES *v37; // rax
  struct _KTHREAD *v38; // rcx
  int v39; // ecx
  __int64 v40; // rax
  _OWORD *v41; // rax
  int v42; // ecx
  struct _KTHREAD *v43; // rax
  int v44; // ecx
  ULONG v45; // eax
  struct _KTHREAD *v46; // rax
  unsigned int TokenAccessInformationBufferSize; // esi
  _SID_AND_ATTRIBUTES *v48; // rax
  bool v49; // zf
  __int64 v50; // rax
  _DWORD *v51; // r15
  struct _KTHREAD *v52; // rcx
  int TokenElevation; // ebx
  int TokenElevationType; // eax
  _DWORD *v55; // rdx
  struct _KTHREAD *v56; // rax
  int v57; // eax
  unsigned int v58; // r8d
  int v59; // r10d
  unsigned int v60; // r12d
  unsigned int j; // edx
  __int64 v62; // rax
  unsigned int v63; // r8d
  unsigned int v64; // r13d
  unsigned int v65; // r15d
  unsigned int k; // edx
  __int64 v67; // rax
  char *v68; // rax
  char *v69; // rcx
  __int64 v70; // rdx
  bool IsSandboxedToken; // al
  struct _KTHREAD *v72; // rax
  __int64 v73; // rsi
  unsigned int *v74; // rax
  unsigned int *v75; // rsi
  unsigned int v76; // ebx
  _OWORD *v77; // rax
  void *v78; // r15
  struct _KTHREAD *v79; // rax
  int v80; // ebx
  __int64 v81; // rax
  struct _KTHREAD *v82; // rax
  char *v83; // rbx
  int v84; // eax
  unsigned int v85; // ecx
  int v86; // r15d
  char *v87; // rax
  char *v88; // rsi
  void *v89; // r8
  ULONG v90; // ecx
  struct _KTHREAD *v91; // rax
  unsigned int v92; // r8d
  ULONG v93; // ebx
  unsigned int i; // edx
  __int64 v95; // rax
  char *v96; // rax
  struct _KTHREAD *v97; // rax
  int *v98; // rax
  unsigned int v99; // r12d
  ULONG v100; // r15d
  __int64 v101; // r8
  unsigned int v102; // edx
  __int64 v103; // rax
  int v104; // esi
  struct _KTHREAD *v105; // rax
  __int64 v106; // rax
  SIZE_T v107; // rbx
  __int64 v108; // rdx
  struct _KTHREAD *v109; // rax
  int v110; // eax
  unsigned int v111; // ecx
  struct _KTHREAD *v112; // rax
  __int64 v113; // rcx
  unsigned int v114; // r15d
  struct _KTHREAD *v115; // rax
  __int64 v116; // rbx
  int v117; // eax
  unsigned int v118; // ecx
  struct _KTHREAD *v119; // rax
  char **v120; // rbx
  int v121; // eax
  unsigned int v122; // ecx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int TokenLoggingInformationBufferSize; // eax
  _SID_AND_ATTRIBUTES *Pool2; // rax
  __int64 v126; // r8
  int v127; // eax
  int v128; // [rsp+80h] [rbp-39h] BYREF
  int v129; // [rsp+84h] [rbp-35h] BYREF
  int v130; // [rsp+88h] [rbp-31h] BYREF
  int v131; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v132; // [rsp+90h] [rbp-29h] BYREF
  int v133; // [rsp+94h] [rbp-25h] BYREF
  int v134; // [rsp+98h] [rbp-21h] BYREF
  __int128 v135; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v136; // [rsp+B0h] [rbp-9h]
  __int128 v137; // [rsp+C0h] [rbp+7h] BYREF
  PSID Sid[8]; // [rsp+D0h] [rbp+17h] BYREF
  PSID RemainingSidArea; // [rsp+120h] [rbp+67h] BYREF
  SIZE_T NumberOfBytes; // [rsp+128h] [rbp+6Fh] BYREF
  int v141; // [rsp+138h] [rbp+7Fh] BYREF

  LODWORD(NumberOfBytes) = 0;
  v128 = 0;
  v135 = 0LL;
  v136 = 0LL;
  v137 = 0LL;
  if ( TokenInformationClass > TokenIsAppContainer )
  {
    if ( TokenInformationClass > TokenIsSandboxed )
    {
      switch ( TokenInformationClass )
      {
        case TokenIsAppSilo:
          goto LABEL_213;
        case TokenLoggingInformation:
          CurrentThread = KeGetCurrentThread();
          v128 = 0;
          v141 = 0;
          LODWORD(RemainingSidArea) = 0;
          --CurrentThread->KernelApcDisable;
          LODWORD(NumberOfBytes) = 0;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          TokenLoggingInformationBufferSize = SepGetTokenLoggingInformationBufferSize(
                                                (__int64)Token,
                                                &v128,
                                                &v141,
                                                (unsigned int *)&RemainingSidArea,
                                                (unsigned int *)&NumberOfBytes);
          Pool2 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, TokenLoggingInformationBufferSize, '  eS');
          v9 = Pool2;
          if ( Pool2 )
          {
            SepCopyTokenLoggingInformation(
              (__int64)Token,
              (__int64)Pool2,
              v126,
              v128,
              v141,
              (unsigned int)RemainingSidArea,
              NumberOfBytes);
            goto LABEL_16;
          }
          goto LABEL_30;
        case TokenLearningMode:
        case MaxTokenInfoClass:
        case TokenIsAppSilo|TokenOwner:
        case TokenLoggingInformation|TokenOwner:
LABEL_213:
          switch ( TokenInformationClass )
          {
            case TokenIsAppSilo:
              *(_DWORD *)TokenInformation = SepSidInTokenSidHash(
                                              (__int64)Token + 808,
                                              0LL,
                                              (unsigned __int8 *)SeAppSiloSid,
                                              0,
                                              1,
                                              0);
              return 0;
            case MaxTokenInfoClass:
              if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              LOBYTE(v127) = (*((_DWORD *)Token + 50) & 0x8000000) != 0;
              break;
            case TokenIsAppSilo|TokenOwner:
              if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
              v127 = *((_DWORD *)Token + 292) & 1;
              break;
            case TokenLoggingInformation|TokenOwner:
              if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
              {
                *(_DWORD *)TokenInformation = SeHasTamperProtection((__int64)Token);
                return 0;
              }
              return STATUS_INVALID_INFO_CLASS;
            default:
              LODWORD(v50) = (*((_DWORD *)Token + 50) & 0x3000000u) >> 24;
LABEL_229:
              *(_DWORD *)TokenInformation = v50;
              return 0;
          }
          *(_BYTE *)TokenInformation = v127;
          return 0;
        case TokenLearningMode|TokenOwner:
          if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v119 = KeGetCurrentThread();
          --v119->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v120 = (char **)*((_QWORD *)Token + 147);
          if ( v120 && *((_DWORD *)Token + 296) )
          {
            v83 = *v120;
            if ( v83 )
            {
              v121 = (unsigned __int8)v83[1];
              v122 = 4 * v121 + 16;
              v86 = 4 * v121 + 8;
            }
            else
            {
              v122 = 8;
              v86 = 0;
            }
            v87 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v122, '  eS');
            v88 = v87;
            if ( !v87 )
            {
              goto LABEL_13;
            }
            if ( !v83 )
            {
              goto LABEL_133;
            }
            v89 = (void *)**((_QWORD **)Token + 147);
            goto LABEL_131;
          }
          break;
        case MaxTokenInfoClass|TokenOwner:
          if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v115 = KeGetCurrentThread();
          --v115->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v116 = *((_QWORD *)Token + 147);
          if ( v116 && *((_DWORD *)Token + 296) >= 2u )
          {
            v83 = *(char **)(v116 + 16);
            if ( v83 )
            {
              v117 = (unsigned __int8)v83[1];
              v118 = 4 * v117 + 16;
              v86 = 4 * v117 + 8;
            }
            else
            {
              v118 = 8;
              v86 = 0;
            }
            v87 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v118, '  eS');
            v88 = v87;
            if ( !v87 )
            {
              goto LABEL_13;
            }
            if ( !v83 )
            {
              goto LABEL_133;
            }
            v89 = *(void **)(*((_QWORD *)Token + 147) + 16LL);
            goto LABEL_131;
          }
          break;
        default:
          if ( TokenInformationClass != (TokenIsAppSilo|TokenType)
            || !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v112 = KeGetCurrentThread();
          --v112->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v113 = *((_QWORD *)Token + 147);
          if ( v113 )
          {
            if ( *((_DWORD *)Token + 296) < 3u || !SepIsAppSuiteSid(*(_QWORD *)(v113 + 32)) )
            {
              v33 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, 8uLL, '  eS');
              v9 = v33;
              if ( !v33 )
              {
                goto LABEL_13;
              }
              goto LABEL_164;
            }
            v114 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 147) + 32LL) + 1LL) + 16;
            v87 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v114, '  eS');
            v88 = v87;
            if ( !v87 )
            {
              goto LABEL_13;
            }
            v90 = v114 - 8;
            v89 = *(void **)(*((_QWORD *)Token + 147) + 32LL);
            goto LABEL_132;
          }
          break;
      }
      ClaimAttributesToken = STATUS_INVALID_PARAMETER;
      goto LABEL_208;
    }
    if ( TokenInformationClass == TokenIsSandboxed )
    {
      IsSandboxedToken = SepIsSandboxedToken(Token, KeGetCurrentThread()->PreviousMode);
      goto LABEL_217;
    }
    if ( TokenInformationClass <= TokenDeviceGroups )
    {
      switch ( TokenInformationClass )
      {
        case TokenDeviceGroups:
          v97 = KeGetCurrentThread();
          --v97->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v98 = (int *)*((_QWORD *)Token + 137);
          if ( v98 && (v99 = *v98) != 0 )
          {
            v100 = (16 * v99) | 8;
            v101 = *((_QWORD *)v98 + 1);
            v102 = 0;
            do
            {
              v103 = v102++;
              v100 += 4 * *(unsigned __int8 *)(*(_QWORD *)(v101 + 16 * v103) + 1LL) + 8;
            }
            while ( v102 < v99 );
          }
          else
          {
            v99 = 0;
            v100 = 24;
          }
          v88 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v100, '  eS');
          if ( v88 )
          {
            *(_OWORD *)v88 = 0LL;
            *((_QWORD *)v88 + 2) = 0LL;
            *(_DWORD *)v88 = v99;
            if ( v99 )
            {
              RtlCopySidAndAttributesArray(
                **((_DWORD **)Token + 137),
                *(PSID_AND_ATTRIBUTES *)(*((_QWORD *)Token + 137) + 8LL),
                v100,
                (PSID_AND_ATTRIBUTES)(v88 + 8),
                &v88[16 * v99 + 8],
                &RemainingSidArea,
                (PULONG)&RemainingSidArea);
            }
            goto LABEL_134;
          }
          break;
        case TokenCapabilities:
          v91 = KeGetCurrentThread();
          --v91->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v92 = *((_DWORD *)Token + 200);
          v93 = 16 * v92 + 24;
          if ( v92 )
          {
            for ( i = 0; i < v92; ++i )
            {
              v95 = i;
              v93 += 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 99) + 16 * v95) + 1LL) + 8;
            }
          }
          v96 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v93, '  eS');
          v88 = v96;
          if ( v96 )
          {
            *(_DWORD *)v96 = *((_DWORD *)Token + 200);
            RtlCopySidAndAttributesArray(
              *((_DWORD *)Token + 200),
              *((PSID_AND_ATTRIBUTES *)Token + 99),
              v93,
              (PSID_AND_ATTRIBUTES)(v96 + 8),
              &v96[16 * *((_DWORD *)Token + 200) + 24],
              &RemainingSidArea,
              (PULONG)&RemainingSidArea);
            goto LABEL_134;
          }
          break;
        case TokenAppContainerSid:
          v82 = KeGetCurrentThread();
          --v82->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v83 = (char *)*((_QWORD *)Token + 98);
          if ( v83 )
          {
            v84 = (unsigned __int8)v83[1];
            v85 = 4 * v84 + 16;
            v86 = 4 * v84 + 8;
          }
          else
          {
            v85 = 8;
            v86 = 0;
          }
          v87 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v85, '  eS');
          v88 = v87;
          if ( !v87 )
          {
            goto LABEL_13;
          }
          if ( !v83 )
          {
            goto LABEL_133;
          }
          v89 = (void *)*((_QWORD *)Token + 98);
          goto LABEL_131;
        case TokenAppContainerNumber:
          v79 = KeGetCurrentThread();
          v80 = 0;
          --v79->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          v81 = *((_QWORD *)Token + 135);
          if ( v81 )
          {
            v80 = *(_DWORD *)(v81 + 40);
          }
          ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
          KeLeaveCriticalRegion();
          *(_DWORD *)TokenInformation = v80;
          return 0;
        default:
          if ( (unsigned int)(TokenInformationClass - 33) <= 1 )
          {
            *TokenInformation = 0LL;
            v72 = KeGetCurrentThread();
            --v72->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
            v73 = *((_QWORD *)Token + 137);
            if ( v73
              && ((v74 = *(unsigned int **)(v73 + 576)) != 0LL || TokenInformationClass != TokenUserClaimAttributes)
              && ((v75 = *(unsigned int **)(v73 + 584)) != 0LL || TokenInformationClass != TokenDeviceClaimAttributes) )
            {
              if ( TokenInformationClass == TokenUserClaimAttributes )
              {
                v75 = v74;
              }
              AuthzBasepQueryClaimAttributesToken(v75, 0LL, 0, (_RTL_ELEVATION_FLAGS *)&NumberOfBytes);
              v76 = NumberOfBytes;
            }
            else
            {
              LODWORD(v135) = 0;
              *(_QWORD *)&v136 = (char *)&v135 + 8;
              v75 = (unsigned int *)&v135;
              DWORD2(v136) = 0;
              *((_QWORD *)&v135 + 1) = (char *)&v135 + 8;
              v76 = 16;
              *((_QWORD *)&v137 + 1) = &v137;
              *(_QWORD *)&v137 = &v137;
            }
            v77 = ExAllocatePool2(POOL_FLAG_PAGED, v76, '  eS');
            v78 = v77;
            if ( v77 )
            {
              ClaimAttributesToken = AuthzBasepQueryClaimAttributesToken(
                                       v75,
                                       v77,
                                       v76,
                                       (_RTL_ELEVATION_FLAGS *)&NumberOfBytes);
              ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
              KeLeaveCriticalRegion();
              if ( ClaimAttributesToken >= 0 )
              {
                *TokenInformation = v78;
              }
              else
              {
                ExFreePoolWithTag(v78, 0);
              }
              return ClaimAttributesToken;
            }
            goto LABEL_13;
          }
          return STATUS_INVALID_INFO_CLASS;
      }
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      ClaimAttributesToken = STATUS_INSUFFICIENT_RESOURCES;
LABEL_209:
      KeLeaveCriticalRegion();
      return ClaimAttributesToken;
    }
    if ( TokenInformationClass != TokenProcessTrustLevel )
    {
      if ( TokenInformationClass != TokenPrivateNameSpace )
      {
        if ( TokenInformationClass != TokenBnoIsolation )
        {
          if ( TokenInformationClass == TokenIsLessPrivilegedAppContainer )
          {
            if ( (*((_DWORD *)Token + 50) & 0x4000) == 0 || (v104 = 1, SepCanTokenMatchAllPackageSid((__int64)Token)) )
            {
              v104 = 0;
            }
            *(_DWORD *)TokenInformation = v104;
            return 0;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        v105 = KeGetCurrentThread();
        --v105->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v106 = *((_QWORD *)Token + 144);
        v107 = 16LL;
        if ( v106 )
        {
          v107 = *(unsigned __int16 *)(v106 + 42) + 16LL;
        }
        v33 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v107, '  eS');
        v9 = v33;
        if ( !v33 )
        {
          goto LABEL_13;
        }
        if ( *((_QWORD *)Token + 144) )
        {
          LOBYTE(v33->Attributes) = 1;
          p_Attributes = (ULONG *)&v33[1];
          v33->Sid = &v33[1];
          v108 = *((_QWORD *)Token + 144);
          v36 = *(unsigned __int16 *)(v108 + 42);
          v35 = *(unsigned __int16 **)(v108 + 48);
          goto LABEL_38;
        }
        LOBYTE(v33->Attributes) = 0;
LABEL_164:
        v33->Sid = 0LL;
        goto LABEL_16;
      }
      v49 = (*((_DWORD *)Token + 50) & 0x10000) == 0;
      goto LABEL_75;
    }
    v109 = KeGetCurrentThread();
    --v109->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
    v83 = (char *)*((_QWORD *)Token + 138);
    if ( v83 )
    {
      v110 = (unsigned __int8)v83[1];
      v111 = 4 * v110 + 16;
      v86 = 4 * v110 + 8;
    }
    else
    {
      v111 = 8;
      v86 = 0;
    }
    v87 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v111, '  eS');
    v88 = v87;
    if ( !v87 )
    {
      goto LABEL_13;
    }
    if ( !v83 )
    {
      goto LABEL_133;
    }
    v89 = (void *)*((_QWORD *)Token + 138);
LABEL_131:
    v90 = v86;
LABEL_132:
    v83 = v87 + 8;
    RtlCopySid(v90, v87 + 8, v89);
LABEL_133:
    *(_QWORD *)v88 = v83;
LABEL_134:
    ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
    KeLeaveCriticalRegion();
    *TokenInformation = v88;
    return 0;
  }
  if ( TokenInformationClass == TokenIsAppContainer )
  {
LABEL_98:
    if ( TokenInformationClass == TokenIsAppContainer )
    {
      v49 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
      goto LABEL_75;
    }
    IsSandboxedToken = (*((_DWORD *)Token + 50) & 0x810) != 0;
LABEL_217:
    *(_BYTE *)TokenInformation = IsSandboxedToken;
    return 0;
  }
  if ( TokenInformationClass > TokenSessionId )
  {
    switch ( TokenInformationClass )
    {
      case TokenGroupsAndPrivileges:
        v56 = KeGetCurrentThread();
        --v56->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        v57 = SepTokenPrivilegeCount((__int64)Token);
        v58 = *((_DWORD *)Token + 31);
        LODWORD(RemainingSidArea) = v57;
        v59 = 12 * v57;
        v60 = 16 * v58;
        LODWORD(NumberOfBytes) = 12 * v57;
        v141 = 16 * v58;
        if ( v58 )
        {
          for ( j = 0; j < v58; ++j )
          {
            v62 = j;
            v60 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 19) + 16 * v62) + 1LL) + 12) & 0xFFFFFFF8;
          }
          v59 = NumberOfBytes;
        }
        v63 = *((_DWORD *)Token + 32);
        v64 = 16 * v63;
        v65 = 16 * v63;
        if ( v63 )
        {
          for ( k = 0; k < v63; ++k )
          {
            v67 = k;
            v65 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 20) + 16 * v67) + 1LL) + 12) & 0xFFFFFFF8;
          }
        }
        v68 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v59 + 56 + v65 + v60, '  eS');
        v9 = (_SID_AND_ATTRIBUTES *)v68;
        if ( v68 )
        {
          *((_QWORD *)v68 + 6) = *((_QWORD *)Token + 3);
          *((_DWORD *)v68 + 1) = v60;
          *(_DWORD *)v68 = *((_DWORD *)Token + 31);
          *((_QWORD *)v68 + 1) = v68 + 56;
          *((_DWORD *)v68 + 5) = v65;
          *((_DWORD *)v68 + 4) = *((_DWORD *)Token + 32);
          if ( *((_DWORD *)Token + 32) )
          {
            v69 = &v68[((v60 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 56];
          }
          else
          {
            v69 = 0LL;
          }
          *((_QWORD *)v68 + 3) = v69;
          *((_DWORD *)v68 + 9) = NumberOfBytes;
          *((_DWORD *)v68 + 8) = (_DWORD)RemainingSidArea;
          v70 = (unsigned int)v141;
          *((_QWORD *)v68 + 5) = &v68[v60 + 56 + v65];
          RtlCopySidAndAttributesArray(
            *((_DWORD *)Token + 31),
            *((PSID_AND_ATTRIBUTES *)Token + 19),
            v60 - v70,
            (PSID_AND_ATTRIBUTES)(v68 + 56),
            &v68[v70 + 56],
            &RemainingSidArea,
            (PULONG)&RemainingSidArea);
          if ( LODWORD(v9[1].Sid) )
          {
            RtlCopySidAndAttributesArray(
              *((_DWORD *)Token + 32),
              *((PSID_AND_ATTRIBUTES *)Token + 20),
              v65 - v64,
              *(PSID_AND_ATTRIBUTES *)&v9[1].Attributes,
              (PSID)(*(_QWORD *)&v9[1].Attributes + v64),
              &RemainingSidArea,
              (PULONG)&RemainingSidArea);
          }
          SepConvertTokenPrivilegesToLuidAndAttributes(Token, *(_QWORD *)&v9[2].Attributes);
          goto LABEL_16;
        }
        goto LABEL_30;
      case TokenElevationType:
        if ( ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS') )
        {
          TokenElevationType = SepGetTokenElevationType((__int64)Token);
          *v55 = TokenElevationType;
          *TokenInformation = v55;
          return 0;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
      case TokenElevation:
        v51 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
        if ( v51 )
        {
          v52 = KeGetCurrentThread();
          --v52->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          TokenElevation = SepGetTokenElevation((__int64)Token);
          ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
          KeLeaveCriticalRegion();
          *v51 = TokenElevation;
          *TokenInformation = v51;
          return 0;
        }
        return STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( TokenInformationClass != TokenHasRestrictions )
    {
      if ( TokenInformationClass == TokenAccessInformation )
      {
        v46 = KeGetCurrentThread();
        v134 = 0;
        v133 = 0;
        v132 = 0;
        --v46->KernelApcDisable;
        v131 = 0;
        v130 = 0;
        v129 = 0;
        v141 = 0;
        LODWORD(RemainingSidArea) = 0;
        LODWORD(NumberOfBytes) = 0;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
        TokenAccessInformationBufferSize = SepGetTokenAccessInformationBufferSize(
                                             (__int64)Token,
                                             0,
                                             0LL,
                                             &v128,
                                             &v134,
                                             &v133,
                                             &v132,
                                             &v131,
                                             (unsigned int *)&v130,
                                             &v129,
                                             &v141,
                                             (unsigned int *)&RemainingSidArea,
                                             (unsigned int *)&NumberOfBytes);
        v48 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, TokenAccessInformationBufferSize, '  eS');
        v9 = v48;
        if ( v48 )
        {
          SepCopyTokenAccessInformation(
            (__int64)Token,
            (__int64)v48,
            TokenAccessInformationBufferSize,
            v128,
            v134,
            v133,
            v132,
            v131,
            v130,
            v129,
            v141,
            (unsigned int)RemainingSidArea,
            NumberOfBytes,
            0,
            0LL);
          goto LABEL_16;
        }
        goto LABEL_30;
      }
      if ( TokenInformationClass != TokenVirtualizationAllowed && TokenInformationClass != TokenVirtualizationEnabled )
      {
        if ( TokenInformationClass == TokenIntegrityLevel )
        {
          v43 = KeGetCurrentThread();
          *(_OWORD *)Sid = 0LL;
          --v43->KernelApcDisable;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
          SepCopyTokenIntegrity((__int64)Token, (_SID_AND_ATTRIBUTES *)Sid);
          v44 = *RtlSubAuthorityCountSid(Sid[0]);
          if ( (_BYTE)v44 )
          {
            v45 = *RtlSubAuthoritySid(Sid[0], v44 - 1);
          }
          else
          {
            v45 = 0;
          }
          *(_DWORD *)TokenInformation = v45;
          ClaimAttributesToken = 0;
          goto LABEL_208;
        }
        if ( TokenInformationClass != TokenUIAccess )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
      }
    }
    switch ( TokenInformationClass )
    {
      case TokenVirtualizationAllowed:
        v49 = (*((_DWORD *)Token + 50) & 0x200) == 0;
LABEL_75:
        v50 = !v49;
        goto LABEL_229;
      case TokenVirtualizationEnabled:
        v49 = (*((_DWORD *)Token + 50) & 0x400) == 0;
        goto LABEL_75;
      case TokenUIAccess:
        v49 = (*((_DWORD *)Token + 50) & 0x1000) == 0;
        goto LABEL_75;
    }
    goto LABEL_98;
  }
  if ( TokenInformationClass == TokenSessionId )
  {
    SeQuerySessionIdToken(Token, (PULONG)TokenInformation);
    return 0;
  }
  if ( TokenInformationClass > TokenDefaultDacl )
  {
    if ( TokenInformationClass == TokenSource )
    {
      v41 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, '  eS');
      if ( !v41 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      *v41 = *(_OWORD *)Token;
    }
    else
    {
      switch ( TokenInformationClass )
      {
        case TokenType:
          v41 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
          if ( !v41 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          v42 = *((_DWORD *)Token + 48);
          break;
        case TokenImpersonationLevel:
          if ( *((_DWORD *)Token + 48) != 2 )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          v41 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, '  eS');
          if ( !v41 )
          {
            return STATUS_INSUFFICIENT_RESOURCES;
          }
          v42 = *((_DWORD *)Token + 49);
          break;
        case TokenStatistics:
          v37 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, '  eS');
          v9 = v37;
          if ( v37 )
          {
            v37->Sid = (PSID)*((_QWORD *)Token + 2);
            *(_QWORD *)&v37->Attributes = *((_QWORD *)Token + 3);
            v37[1].Attributes = *((_DWORD *)Token + 48);
            *(&v37[1].Attributes + 1) = *((_DWORD *)Token + 49);
            v37[1].Sid = (PSID)*((_QWORD *)Token + 5);
            v38 = KeGetCurrentThread();
            --v38->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
            LODWORD(v9[2].Sid) = *((_DWORD *)Token + 34);
            v39 = *((_DWORD *)Token + 34) - 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL) - 8;
            v40 = *((_QWORD *)Token + 23);
            if ( v40 )
            {
              v39 -= *(unsigned __int16 *)(v40 + 2);
            }
            HIDWORD(v9[2].Sid) = v39;
            HIDWORD(v9[2].Sid) = *((_DWORD *)Token + 35);
            v9[2].Attributes = *((_DWORD *)Token + 31) - 1;
            *(&v9[2].Attributes + 1) = SepTokenPrivilegeCount((__int64)Token);
            v9[3].Sid = (PSID)*((_QWORD *)Token + 7);
            goto LABEL_16;
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        default:
          return STATUS_INVALID_INFO_CLASS;
      }
      *(_DWORD *)v41 = v42;
    }
    *TokenInformation = v41;
    return 0;
  }
  switch ( TokenInformationClass )
  {
    case TokenDefaultDacl:
      v30 = KeGetCurrentThread();
      --v30->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v31 = *((_QWORD *)Token + 23);
      v32 = 8LL;
      if ( v31 )
      {
        v32 = *(unsigned __int16 *)(v31 + 2) + 8LL;
      }
      v33 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v32, '  eS');
      v9 = v33;
      if ( !v33 )
      {
        goto LABEL_13;
      }
      if ( *((_QWORD *)Token + 23) )
      {
        p_Attributes = &v33->Attributes;
        v33->Sid = &v33->Attributes;
        v35 = (unsigned __int16 *)*((_QWORD *)Token + 23);
        v36 = v35[1];
LABEL_38:
        memmove(p_Attributes, v35, v36);
        goto LABEL_16;
      }
      goto LABEL_164;
    case TokenUser:
      v26 = KeGetCurrentThread();
      --v26->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v27 = 4 * *(unsigned __int8 *)(**((_QWORD **)Token + 19) + 1LL) + 24;
      v28 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v27, '  eS');
      v9 = v28;
      if ( v28 )
      {
        RtlCopySidAndAttributesArray(
          1u,
          *((PSID_AND_ATTRIBUTES *)Token + 19),
          v27,
          v28,
          &v28[1],
          &RemainingSidArea,
          (PULONG)&RemainingSidArea);
        goto LABEL_16;
      }
      goto LABEL_30;
    case TokenGroups:
      v19 = KeGetCurrentThread();
      --v19->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v20 = *((_DWORD *)Token + 31);
      v21 = 16 * v20 - 8;
      if ( v20 > 1 )
      {
        for ( m = 1; m < v20; ++m )
        {
          v23 = m;
          v21 += 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 19) + 16 * v23) + 1LL) + 8;
        }
      }
      v24 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v21, '  eS');
      v25 = v24;
      if ( v24 )
      {
        *(_DWORD *)v24 = *((_DWORD *)Token + 31) - 1;
        RtlCopySidAndAttributesArray(
          *((_DWORD *)Token + 31) - 1,
          (PSID_AND_ATTRIBUTES)(*((_QWORD *)Token + 19) + 16LL),
          v21,
          (PSID_AND_ATTRIBUTES)(v24 + 8),
          &v24[16 * *((_DWORD *)Token + 31) - 32 + 24],
          &RemainingSidArea,
          (PULONG)&RemainingSidArea);
        ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
        KeLeaveCriticalRegion();
        *TokenInformation = v25;
        return 0;
      }
LABEL_30:
      ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
      KeLeaveCriticalRegion();
      return STATUS_INSUFFICIENT_RESOURCES;
    case TokenPrivileges:
      v15 = KeGetCurrentThread();
      --v15->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v16 = SepTokenPrivilegeCount((__int64)Token);
      if ( v16 <= 1 )
      {
        v17 = 16;
      }
      else
      {
        v17 = 12 * v16 + 4;
      }
      v18 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v17, '  eS');
      v9 = v18;
      if ( v18 )
      {
        SepConvertTokenPrivileges(Token, v18);
        goto LABEL_16;
      }
      goto LABEL_30;
  }
  if ( TokenInformationClass != TokenOwner )
  {
    if ( TokenInformationClass == TokenPrimaryGroup )
    {
      v6 = KeGetCurrentThread();
      --v6->KernelApcDisable;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
      v7 = 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL) + 16;
      v8 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v7, '  eS');
      v9 = v8;
      if ( !v8 )
      {
LABEL_13:
        ClaimAttributesToken = STATUS_INSUFFICIENT_RESOURCES;
LABEL_208:
        ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
        goto LABEL_209;
      }
      v11 = &v8->Attributes;
      v8->Sid = &v8->Attributes;
      v12 = (void *)*((_QWORD *)Token + 21);
      goto LABEL_15;
    }
    return STATUS_INVALID_INFO_CLASS;
  }
  v13 = KeGetCurrentThread();
  --v13->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v7 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)Token + 19) + 16LL * *((unsigned int *)Token + 36)) + 1LL) + 16;
  v14 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, v7, '  eS');
  v9 = v14;
  if ( !v14 )
  {
    goto LABEL_30;
  }
  v11 = &v14->Attributes;
  v14->Sid = &v14->Attributes;
  v12 = *(void **)(*((_QWORD *)Token + 19) + 16LL * *((unsigned int *)Token + 36));
LABEL_15:
  RtlCopySid(v7 - 8, v11, v12);
LABEL_16:
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  *TokenInformation = v9;
  return 0;
}
