/*
 * XREFs of NtQueryInformationToken
 * Callers:
 *     DifNtQueryInformationTokenWrapper
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpGetTokenNamedObjectPath
 * Callees:
 *     AuthzBasepQueryClaimAttributesToken
 *     AuthzBasepQuerySecurityAttributesToken
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_295645497__private_IsEnabledDeviceUsageNoInline
 *     Feature_AdminlessElevatedToken__private_ReportDeviceUsage
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     NtClose
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlInitUnicodeString
 *     RtlQueryElevationFlags
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeHasTamperProtection
 *     SepConvertTokenPrivileges
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenIntegrity
 *     SepDeReferenceLogonSessionDirect
 *     SepDuplicateToken
 *     SepGetAgentIdClaimValue
 *     SepGetTokenAccessInformationBufferSize
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepIsAppSuiteSid
 *     SepIsSandboxedToken
 *     SepLogonSystemManagedAdmin
 *     SepReferenceLogonSession
 *     SepReferenceLogonSessionSilo
 *     SepReferenceTokenByHandle
 *     SepSidInTokenSidHash
 *     SepTokenPrivilegeCount
 *     SeQueryMandatoryPolicyToken
 *     SeQuerySessionIdToken
 *     SeSetSessionIdToken
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtQueryInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // r15
  PULONG v9; // r12
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  struct _KTHREAD *v12; // rax
  unsigned int *v13; // rdi
  unsigned int v14; // ecx
  struct _KTHREAD *v15; // rax
  unsigned int v16; // ecx
  struct _KTHREAD *v17; // rax
  _QWORD *v18; // rsi
  unsigned int v19; // eax
  unsigned int v20; // edi
  PVOID v21; // rcx
  PVOID v22; // rcx
  struct _KTHREAD *v23; // rax
  unsigned int v24; // r9d
  ULONG v25; // r8d
  unsigned int k; // edx
  struct _KTHREAD *v27; // rax
  ULONG v28; // r8d
  int v29; // r9d
  NTSTATUS MandatoryPolicyToken; // ebx
  __int64 v31; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // rdi
  _QWORD *v34; // rcx
  PVOID v35; // rcx
  unsigned int v36; // edi
  struct _KTHREAD *v37; // rax
  __int64 v38; // rax
  char *v39; // rcx
  __int32 v40; // esi
  __int32 v41; // esi
  __int32 v42; // esi
  __int32 v43; // esi
  struct _KTHREAD *v44; // rax
  unsigned int v45; // r9d
  ULONG v46; // r8d
  unsigned int m; // edx
  struct _KTHREAD *v48; // rax
  int v49; // ecx
  __int64 v50; // rax
  _DWORD *v51; // r8
  __int32 v52; // esi
  __int32 v53; // esi
  __int32 v54; // esi
  __int32 v55; // esi
  int v56; // r9d
  struct _KTHREAD *v57; // rax
  _SID_AND_ATTRIBUTES *v58; // r13
  struct _KTHREAD *v59; // rax
  unsigned int v60; // r11d
  unsigned int v61; // r8d
  unsigned int n; // r9d
  unsigned int v63; // r9d
  unsigned int v64; // r15d
  int v65; // esi
  unsigned int ii; // r10d
  int v67; // eax
  int v68; // r10d
  ULONG v69; // ecx
  char *v70; // rbx
  int v71; // r12d
  _QWORD *v72; // r13
  __int64 v73; // rcx
  int inserted; // eax
  PVOID v75; // rbx
  int v76; // esi
  _QWORD *v77; // rsi
  struct _KTHREAD *v78; // rax
  unsigned __int8 *v79; // rbx
  char v80; // si
  ULONG TokenAccessInformationBufferSize; // eax
  struct _KTHREAD *v82; // rax
  int TokenElevation; // ebx
  struct _KTHREAD *v84; // rax
  unsigned __int8 *Sid; // r9
  unsigned int v86; // eax
  struct _KTHREAD *v87; // rax
  unsigned int v88; // r9d
  ULONG v89; // r8d
  unsigned int i; // edx
  struct _KTHREAD *v91; // rax
  __int64 v92; // r9
  unsigned int v93; // ecx
  unsigned int v94; // r10d
  __int64 v95; // r8
  __int64 v96; // r8
  unsigned int v97; // eax
  unsigned int v98; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v100; // rcx
  ULONG v101; // eax
  int v102; // eax
  char *v103; // rdx
  struct _KTHREAD *v104; // rax
  unsigned int *v105; // rcx
  ULONG v106; // edi
  struct _KTHREAD *v107; // rax
  __int64 v108; // rax
  ULONG v109; // r11d
  ULONG v110; // r8d
  ULONG j; // edx
  struct _KTHREAD *v112; // rax
  PVOID v113; // r15
  __int64 v114; // rbx
  unsigned int *v115; // rax
  unsigned int *v116; // rbx
  ULONG v117; // edi
  int v118; // esi
  struct _KTHREAD *v119; // rax
  __int64 v120; // rax
  struct _KTHREAD *v121; // rax
  unsigned int v122; // edi
  __int64 v123; // rax
  struct _KTHREAD *v124; // rax
  unsigned int v125; // edi
  struct _KTHREAD *v126; // rax
  char v127; // r9
  PSID v128; // r8
  unsigned __int8 *v129; // rcx
  ULONG v130; // eax
  int v131; // eax
  char *v132; // rdx
  int v133; // r9d
  struct _KTHREAD *v134; // rax
  int AgentIdClaimValue; // eax
  unsigned int v136; // ebx
  unsigned __int64 v137; // rbx
  int v138; // r9d
  unsigned int v139; // edi
  struct _KTHREAD *v140; // rax
  char v141; // bl
  __int64 v142; // rcx
  int v143; // eax
  ULONG v144; // ecx
  int v145; // r9d
  unsigned int v146; // edi
  struct _KTHREAD *v147; // rax
  __int64 v148; // rcx
  __int64 v149; // rcx
  ULONG v150; // eax
  int v151; // eax
  char *v152; // rdx
  int v153; // r9d
  unsigned int v154; // edi
  struct _KTHREAD *v155; // rax
  __int64 *v156; // rcx
  __int64 v157; // rcx
  ULONG v158; // eax
  int v159; // eax
  char *v160; // rdx
  int v161; // eax
  __int64 v162; // rax
  PULONG RemainingSidAreaSize; // [rsp+30h] [rbp-148h]
  char v164[8]; // [rsp+80h] [rbp-F8h] BYREF
  PVOID Object; // [rsp+88h] [rbp-F0h] BYREF
  PSID DestinationSid; // [rsp+90h] [rbp-E8h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+98h] [rbp-E0h] BYREF
  ULONG SessionId; // [rsp+9Ch] [rbp-DCh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-D8h] BYREF
  PVOID v170[2]; // [rsp+A8h] [rbp-D0h] BYREF
  PVOID v171; // [rsp+B8h] [rbp-C0h] BYREF
  NTSTATUS v172; // [rsp+C0h] [rbp-B8h]
  int v173; // [rsp+C4h] [rbp-B4h]
  int v174; // [rsp+C8h] [rbp-B0h] BYREF
  int v175; // [rsp+CCh] [rbp-ACh] BYREF
  int v176; // [rsp+D0h] [rbp-A8h] BYREF
  int v177; // [rsp+D4h] [rbp-A4h] BYREF
  PVOID v178; // [rsp+D8h] [rbp-A0h] BYREF
  __int128 v179; // [rsp+E0h] [rbp-98h] BYREF
  __m256i v180; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v181; // [rsp+110h] [rbp-68h] BYREF
  __int128 v182; // [rsp+120h] [rbp-58h]
  __int128 v183; // [rsp+130h] [rbp-48h] BYREF
  _SID_AND_ATTRIBUTES Src; // [rsp+140h] [rbp-38h] BYREF
  ULONG Size; // [rsp+198h] [rbp+20h]

  Size = TokenInformationLength;
  Object = 0LL;
  Flags.Flags = 0;
  LODWORD(Handle) = 0;
  LODWORD(v178) = 0;
  LODWORD(v171) = 0;
  v177 = 0;
  LODWORD(v170[0]) = 0;
  Src = 0LL;
  SessionId = 0;
  v181 = 0LL;
  v182 = 0LL;
  v183 = 0LL;
  v164[0] = 0;
  DestinationSid = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(TokenInformation, TokenInformationLength, 4u);
    v9 = ReturnLength;
    ULongFromUser = RtlReadULongFromUser(ReturnLength);
    RtlWriteULongToUser(ReturnLength, ULongFromUser);
    TokenInformationLength = Size;
  }
  else
  {
    v9 = ReturnLength;
  }
  if ( TokenInformationClass > TokenIntegrityLevel )
  {
    if ( TokenInformationClass <= TokenIsRestricted )
    {
      if ( TokenInformationClass == TokenIsRestricted )
      {
        goto LABEL_165;
      }
      if ( TokenInformationClass <= TokenAppContainerSid )
      {
        if ( TokenInformationClass == TokenAppContainerSid )
        {
          v98 = 8;
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v18 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v100 = v18[98];
          if ( v100 )
          {
            v102 = 4 * *(unsigned __int8 *)(v100 + 1);
            v98 = v102 + 16;
            v101 = v102 + 8;
          }
          else
          {
            v101 = 0;
          }
          *v9 = v98;
          if ( Size < v98 )
          {
            goto LABEL_27;
          }
          v103 = (char *)TokenInformation + 8;
          if ( !v100 )
          {
            v103 = 0LL;
          }
          *(_QWORD *)TokenInformation = v103;
          if ( v103 )
          {
            RtlCopySid(v101, v103, (PSID)v18[98]);
          }
          goto LABEL_29;
        }
        if ( TokenInformationClass != TokenUIAccess )
        {
          if ( TokenInformationClass == TokenMandatoryPolicy )
          {
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       v164,
                       &DestinationSid);
            if ( result < 0 )
            {
              return result;
            }
            *v9 = 4;
            if ( Size >= 4 )
            {
              MandatoryPolicyToken = SeQueryMandatoryPolicyToken((__int64)Object, TokenInformation);
              v172 = MandatoryPolicyToken;
              goto LABEL_115;
            }
            goto LABEL_98;
          }
          if ( TokenInformationClass == TokenLogonSid )
          {
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       v164,
                       &DestinationSid);
            if ( result < 0 )
            {
              return result;
            }
            v91 = KeGetCurrentThread();
            --v91->KernelApcDisable;
            v13 = (unsigned int *)Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v92 = 0LL;
            v93 = 0;
            v94 = v13[31];
            if ( v94 )
            {
              v95 = *((_QWORD *)v13 + 19);
              while ( (*(_DWORD *)(v95 + 16LL * v93 + 8) & 0xC0000000) != 0xC0000000 )
              {
                if ( ++v93 >= v94 )
                {
                  goto LABEL_202;
                }
              }
              v92 = *(_QWORD *)(v95 + 16LL * v93);
            }
LABEL_202:
            if ( !v92 )
            {
              ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
              KeLeaveCriticalRegion();
              ObfDereferenceObjectWithTag(v13, 'trhS');
              return STATUS_NOT_FOUND;
            }
            v96 = 16LL * v93;
            v97 = 4 * *(unsigned __int8 *)(*(_QWORD *)(v96 + *((_QWORD *)v13 + 19)) + 1LL) + 32;
            *v9 = v97;
            if ( Size >= v97 )
            {
              *(_DWORD *)TokenInformation = 1;
              RtlCopySidAndAttributesArray(
                1u,
                (PSID_AND_ATTRIBUTES)(v96 + *((_QWORD *)v13 + 19)),
                4 * *(unsigned __int8 *)(*(_QWORD *)(v96 + *((_QWORD *)v13 + 19)) + 1LL) + 8,
                (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
                (char *)TokenInformation + 24,
                &DestinationSid,
                (PULONG)&DestinationSid);
              goto LABEL_42;
            }
            goto LABEL_38;
          }
          if ( TokenInformationClass != TokenIsAppContainer )
          {
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       v164,
                       &DestinationSid);
            if ( result < 0 )
            {
              return result;
            }
            v87 = KeGetCurrentThread();
            --v87->KernelApcDisable;
            v18 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v88 = *((_DWORD *)v18 + 200);
            v89 = (16 * v88) | 8;
            if ( v88 )
            {
              for ( i = 0; i < v88; ++i )
              {
                v89 += 4 * *(unsigned __int8 *)(*(_QWORD *)(v18[99] + 16LL * i) + 1LL) + 8;
              }
            }
            *v9 = v89;
            if ( Size < v89 )
            {
              goto LABEL_27;
            }
            *(_DWORD *)TokenInformation = *((_DWORD *)v18 + 200);
            RtlCopySidAndAttributesArray(
              *((_DWORD *)v18 + 200),
              (PSID_AND_ATTRIBUTES)v18[99],
              v89,
              (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
              (char *)TokenInformation + ((unsigned int)(16 * *((_DWORD *)v18 + 200)) | 8LL),
              &DestinationSid,
              (PULONG)&DestinationSid);
            goto LABEL_29;
          }
        }
        goto LABEL_165;
      }
      switch ( TokenInformationClass )
      {
        case TokenAppContainerNumber:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          *v9 = 4;
          if ( Size >= 4 )
          {
            v118 = 0;
            v119 = KeGetCurrentThread();
            --v119->KernelApcDisable;
            v13 = (unsigned int *)Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v120 = *((_QWORD *)v13 + 135);
            if ( v120 )
            {
              v118 = *(_DWORD *)(v120 + 40);
            }
            ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
            KeLeaveCriticalRegion();
            *(_DWORD *)TokenInformation = v118;
            goto LABEL_43;
          }
          goto LABEL_98;
        case TokenUserClaimAttributes:
        case TokenDeviceClaimAttributes:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v112 = KeGetCurrentThread();
          --v112->KernelApcDisable;
          v113 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v114 = *((_QWORD *)v113 + 137);
          if ( v114
            && ((v115 = *(unsigned int **)(v114 + 576)) != 0LL || TokenInformationClass != TokenUserClaimAttributes)
            && ((v116 = *(unsigned int **)(v114 + 584)) != 0LL || TokenInformationClass != TokenDeviceClaimAttributes) )
          {
            if ( TokenInformationClass == TokenUserClaimAttributes )
            {
              v116 = v115;
            }
            AuthzBasepQueryClaimAttributesToken(v116, 0LL, 0, &Flags);
            v117 = Flags.Flags;
          }
          else
          {
            v117 = 16;
            LODWORD(v181) = 0;
            *(_QWORD *)&v182 = (char *)&v181 + 8;
            *((_QWORD *)&v181 + 1) = (char *)&v181 + 8;
            DWORD2(v182) = 0;
            *((_QWORD *)&v183 + 1) = &v183;
            *(_QWORD *)&v183 = &v183;
            v116 = (unsigned int *)&v181;
          }
          *v9 = v117;
          if ( Size < v117 )
          {
            ExReleaseResourceLite(*((PERESOURCE *)v113 + 6));
            KeLeaveCriticalRegion();
            v21 = v113;
            goto LABEL_39;
          }
          MandatoryPolicyToken = AuthzBasepQueryClaimAttributesToken(v116, TokenInformation, Size, &Flags);
          v172 = MandatoryPolicyToken;
          ExReleaseResourceLite(*((PERESOURCE *)v113 + 6));
          KeLeaveCriticalRegion();
          v35 = v113;
LABEL_115:
          ObfDereferenceObjectWithTag(v35, 'trhS');
          return MandatoryPolicyToken;
        case TokenDeviceGroups:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v107 = KeGetCurrentThread();
          --v107->KernelApcDisable;
          v18 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v108 = v18[137];
          if ( v108 && (v109 = *(_DWORD *)v108) != 0 )
          {
            v110 = (16 * v109) | 8;
          }
          else
          {
            v109 = 0;
            v110 = 24;
          }
          if ( v109 )
          {
            for ( j = 0; j < v109; ++j )
            {
              v110 += 4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v108 + 8) + 16LL * j) + 1LL) + 8;
            }
          }
          *v9 = v110;
          if ( Size < v110 )
          {
            goto LABEL_27;
          }
          *(_OWORD *)TokenInformation = 0LL;
          *((_QWORD *)TokenInformation + 2) = 0LL;
          *(_DWORD *)TokenInformation = v109;
          if ( v109 )
          {
            RtlCopySidAndAttributesArray(
              v109,
              *(PSID_AND_ATTRIBUTES *)(v18[137] + 8LL),
              v110,
              (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
              (char *)TokenInformation + 16 * v109 + 8,
              &DestinationSid,
              (PULONG)&DestinationSid);
          }
          goto LABEL_29;
      }
      if ( TokenInformationClass != TokenSecurityAttributes )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 v164,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v104 = KeGetCurrentThread();
      --v104->KernelApcDisable;
      v18 = Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      v105 = (unsigned int *)v18[97];
      if ( v105 )
      {
        AuthzBasepQuerySecurityAttributesToken(v105, 0LL, 0, 0LL, 0, &Flags);
        v106 = Flags.Flags;
      }
      else
      {
        v106 = 16;
      }
      *v9 = v106;
      if ( Size < v106 )
      {
        goto LABEL_27;
      }
      MandatoryPolicyToken = AuthzBasepQuerySecurityAttributesToken(
                               (unsigned int *)v18[97],
                               0LL,
                               0,
                               TokenInformation,
                               Size,
                               &Flags);
      v172 = MandatoryPolicyToken;
LABEL_230:
      ExReleaseResourceLite((PERESOURCE)v18[6]);
      KeLeaveCriticalRegion();
      v35 = v18;
      goto LABEL_115;
    }
    if ( TokenInformationClass <= TokenIsAppSilo )
    {
      switch ( TokenInformationClass )
      {
        case TokenIsAppSilo:
          goto LABEL_165;
        case TokenProcessTrustLevel:
          v125 = 8;
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result >= 0 )
          {
            v126 = KeGetCurrentThread();
            --v126->KernelApcDisable;
            v18 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v127 = v164[0];
            v128 = DestinationSid;
            v129 = (unsigned __int8 *)DestinationSid;
            if ( !v164[0] )
            {
              v129 = (unsigned __int8 *)v18[138];
            }
            if ( v129 )
            {
              v131 = 4 * v129[1];
              v125 = v131 + 16;
              v130 = v131 + 8;
            }
            else
            {
              v130 = 0;
            }
            *v9 = v125;
            if ( Size < v125 )
            {
              goto LABEL_27;
            }
            v132 = (char *)TokenInformation + 8;
            if ( !v129 )
            {
              v132 = 0LL;
            }
            *(_QWORD *)TokenInformation = v132;
            if ( v132 )
            {
              if ( !v127 )
              {
                v128 = (PSID)v18[138];
              }
              RtlCopySid(v130, v132, v128);
            }
            goto LABEL_29;
          }
          return result;
        case TokenPrivateNameSpace:
LABEL_165:
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          *v9 = 4;
          if ( Size < 4 )
          {
            MandatoryPolicyToken = STATUS_BUFFER_TOO_SMALL;
            goto LABEL_61;
          }
          if ( TokenInformationClass == TokenVirtualizationAllowed )
          {
            v13 = (unsigned int *)Object;
            v161 = *((_DWORD *)Object + 50) >> 9;
          }
          else if ( TokenInformationClass == TokenVirtualizationEnabled )
          {
            v13 = (unsigned int *)Object;
            v161 = *((_DWORD *)Object + 50) >> 10;
          }
          else
          {
            if ( TokenInformationClass != TokenUIAccess )
            {
              if ( TokenInformationClass == TokenIsRestricted )
              {
                v13 = (unsigned int *)Object;
                v162 = (*((_BYTE *)Object + 200) & 0x18) != 0;
              }
              else
              {
                switch ( TokenInformationClass )
                {
                  case TokenPrivateNameSpace:
                    v13 = (unsigned int *)Object;
                    v161 = HIWORD(*((_DWORD *)Object + 50));
                    goto LABEL_371;
                  case TokenIsSandboxed:
                    v13 = (unsigned int *)Object;
                    LOBYTE(v162) = SepIsSandboxedToken(Object, PreviousMode);
                    break;
                  case TokenIsAppSilo:
                    v13 = (unsigned int *)Object;
                    LOBYTE(v162) = SepSidInTokenSidHash(
                                     (__int64)Object + 808,
                                     0LL,
                                     (unsigned __int8 *)SeAppSiloSid,
                                     0,
                                     1,
                                     0);
                    break;
                  case TokenLoggingInformation|TokenOwner:
                    if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
                    {
                      goto LABEL_63;
                    }
                    v13 = (unsigned int *)Object;
                    LOBYTE(v162) = SeHasTamperProtection((__int64)Object);
                    break;
                  default:
                    v13 = (unsigned int *)Object;
                    v161 = *((_DWORD *)Object + 50) >> 14;
                    goto LABEL_371;
                }
                LODWORD(v162) = (unsigned __int8)v162;
              }
LABEL_372:
              *(_DWORD *)TokenInformation = v162;
              goto LABEL_43;
            }
            v13 = (unsigned int *)Object;
            v161 = *((_DWORD *)Object + 50) >> 12;
          }
LABEL_371:
          LODWORD(v162) = v161 & 1;
          goto LABEL_372;
      }
      if ( TokenInformationClass != TokenSingletonAttributes )
      {
        if ( TokenInformationClass != TokenBnoIsolation )
        {
          if ( TokenInformationClass != TokenIsSandboxed )
          {
            return STATUS_INVALID_INFO_CLASS;
          }
          goto LABEL_165;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v121 = KeGetCurrentThread();
        --v121->KernelApcDisable;
        v18 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v122 = 16;
        v123 = v18[144];
        if ( v123 )
        {
          v122 = *(unsigned __int16 *)(v123 + 42) + 16;
        }
        *v9 = v122;
        if ( Size < v122 )
        {
          goto LABEL_27;
        }
        if ( v18[144] )
        {
          *((_BYTE *)TokenInformation + 8) = 1;
          *(_QWORD *)TokenInformation = (char *)TokenInformation + 16;
          memmove(
            (char *)TokenInformation + 16,
            *(const void **)(v18[144] + 48LL),
            *(unsigned __int16 *)(v18[144] + 42LL));
        }
        else
        {
          *((_BYTE *)TokenInformation + 8) = 0;
          *(_QWORD *)TokenInformation = 0LL;
        }
        goto LABEL_276;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 v164,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v124 = KeGetCurrentThread();
      --v124->KernelApcDisable;
      v13 = (unsigned int *)Object;
      ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
      LODWORD(RemainingSidAreaSize) = Size;
      MandatoryPolicyToken = SepInternalQuerySecurityAttributesTokenEx(
                               (__int64)v13,
                               PreviousMode,
                               0LL,
                               0,
                               1,
                               TokenInformation,
                               (size_t)RemainingSidAreaSize,
                               v9);
      v172 = MandatoryPolicyToken;
LABEL_306:
      ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
      KeLeaveCriticalRegion();
      v35 = v13;
      goto LABEL_115;
    }
    switch ( TokenInformationClass )
    {
      case TokenLoggingInformation|TokenOwner:
        goto LABEL_165;
      case TokenLearningMode|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v154 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v153, &Object, v164, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v155 = KeGetCurrentThread();
        --v155->KernelApcDisable;
        v18 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v156 = (__int64 *)v18[147];
        if ( !v156 || !*((_DWORD *)v18 + 296) )
        {
          goto LABEL_351;
        }
        v157 = *v156;
        if ( v157 )
        {
          v159 = 4 * *(unsigned __int8 *)(v157 + 1);
          v154 = v159 + 16;
          v158 = v159 + 8;
        }
        else
        {
          v158 = 0;
        }
        *v9 = v154;
        if ( Size < v154 )
        {
          goto LABEL_27;
        }
        v160 = (char *)TokenInformation + 8;
        if ( !v157 )
        {
          v160 = 0LL;
        }
        *(_QWORD *)TokenInformation = v160;
        if ( v160 )
        {
          RtlCopySid(v158, v160, *(PSID *)v18[147]);
        }
        break;
      case MaxTokenInfoClass|TokenOwner:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v146 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v145, &Object, v164, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v147 = KeGetCurrentThread();
        --v147->KernelApcDisable;
        v18 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v148 = v18[147];
        if ( !v148 || *((_DWORD *)v18 + 296) < 2u )
        {
          goto LABEL_351;
        }
        v149 = *(_QWORD *)(v148 + 16);
        if ( v149 )
        {
          v151 = 4 * *(unsigned __int8 *)(v149 + 1);
          v146 = v151 + 16;
          v150 = v151 + 8;
        }
        else
        {
          v150 = 0;
        }
        *v9 = v146;
        if ( Size < v146 )
        {
          goto LABEL_27;
        }
        v152 = (char *)TokenInformation + 8;
        if ( !v149 )
        {
          v152 = 0LL;
        }
        *(_QWORD *)TokenInformation = v152;
        if ( v152 )
        {
          RtlCopySid(v150, v152, *(PSID *)(v18[147] + 16LL));
        }
        break;
      case TokenIsAppSilo|TokenType:
        if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        v139 = 8;
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v138, &Object, v164, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v140 = KeGetCurrentThread();
        --v140->KernelApcDisable;
        v18 = Object;
        v141 = 1;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v142 = v18[147];
        if ( v142 )
        {
          if ( *((_DWORD *)v18 + 296) >= 3u && SepIsAppSuiteSid(*(_QWORD *)(v142 + 32)) )
          {
            v143 = *(unsigned __int8 *)(*(_QWORD *)(v18[147] + 32LL) + 1LL);
            v139 = 4 * v143 + 16;
            v144 = 4 * v143 + 8;
          }
          else
          {
            v141 = 0;
            v144 = 0;
          }
          *v9 = v139;
          if ( Size < v139 )
          {
            goto LABEL_27;
          }
          if ( v141 )
          {
            *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
            if ( TokenInformation != (PVOID)-8LL )
            {
              RtlCopySid(v144, (char *)TokenInformation + 8, *(PSID *)(v18[147] + 32LL));
            }
            goto LABEL_29;
          }
          *(_QWORD *)TokenInformation = 0LL;
          ExReleaseResourceLite((PERESOURCE)v18[6]);
          KeLeaveCriticalRegion();
          ObfDereferenceObjectWithTag(v18, 'trhS');
          return 0;
        }
LABEL_351:
        MandatoryPolicyToken = STATUS_INVALID_PARAMETER;
        goto LABEL_230;
      case TokenLearningMode|TokenType:
        *(_OWORD *)v170 = 0LL;
        if ( !(unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v133, &Object, v164, &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v134 = KeGetCurrentThread();
        --v134->KernelApcDisable;
        v13 = (unsigned int *)Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        if ( (v13[292] & 2) != 0 )
        {
          AgentIdClaimValue = SepGetAgentIdClaimValue((__int64)v13, v170);
          if ( AgentIdClaimValue == -1073741275 )
          {
            RtlInitUnicodeString((PUNICODE_STRING)v170, L"PROVENANCE:WINDOWS!<unknown>");
            AgentIdClaimValue = 0;
          }
          if ( AgentIdClaimValue >= 0 )
          {
            v136 = LOWORD(v170[0]) + 2;
            if ( PreviousMode )
            {
              RtlWriteULongToUser(v9, v136);
            }
            else
            {
              *v9 = v136;
            }
            if ( Size >= v136 )
            {
              v137 = LOWORD(v170[0]);
              memmove(TokenInformation, v170[1], LOWORD(v170[0]));
              *((_WORD *)TokenInformation + (v137 >> 1)) = 0;
              goto LABEL_42;
            }
            goto LABEL_38;
          }
          MandatoryPolicyToken = AgentIdClaimValue;
        }
        else
        {
          MandatoryPolicyToken = STATUS_NOT_FOUND;
        }
        goto LABEL_306;
      default:
        return STATUS_INVALID_INFO_CLASS;
    }
LABEL_276:
    MandatoryPolicyToken = 0;
    goto LABEL_230;
  }
  if ( TokenInformationClass == TokenIntegrityLevel )
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               v164,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    v84 = KeGetCurrentThread();
    --v84->KernelApcDisable;
    v13 = (unsigned int *)Object;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
    SepCopyTokenIntegrity((__int64)v13, &Src);
    Sid = (unsigned __int8 *)Src.Sid;
    v86 = 4 * *((unsigned __int8 *)Src.Sid + 1) + 24;
    *v9 = v86;
    if ( Size >= v86 )
    {
      RtlCopySidAndAttributesArray(
        1u,
        &Src,
        4 * Sid[1] + 8,
        (PSID_AND_ATTRIBUTES)TokenInformation,
        (char *)TokenInformation + 16,
        &DestinationSid,
        (PULONG)&DestinationSid);
      goto LABEL_42;
    }
    goto LABEL_38;
  }
  if ( TokenInformationClass <= TokenSessionId )
  {
    if ( TokenInformationClass != TokenSessionId )
    {
      if ( TokenInformationClass <= TokenDefaultDacl )
      {
        if ( TokenInformationClass == TokenDefaultDacl )
        {
          v36 = 8;
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v37 = KeGetCurrentThread();
          --v37->KernelApcDisable;
          v18 = Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v38 = v18[23];
          if ( v38 )
          {
            v36 = *(unsigned __int16 *)(v38 + 2) + 8;
          }
          *v9 = v36;
          if ( Size < v36 )
          {
            goto LABEL_27;
          }
          v39 = (char *)TokenInformation + 8;
          if ( v18[23] )
          {
            *(_QWORD *)TokenInformation = v39;
            memmove(v39, (const void *)v18[23], *(unsigned __int16 *)(v18[23] + 2LL));
          }
          else
          {
            *(_QWORD *)TokenInformation = 0LL;
          }
          goto LABEL_29;
        }
        if ( TokenInformationClass != -2 )
        {
          if ( TokenInformationClass != TokenUser )
          {
            switch ( TokenInformationClass )
            {
              case TokenGroups:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           v164,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v23 = KeGetCurrentThread();
                --v23->KernelApcDisable;
                v18 = Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v24 = *((_DWORD *)v18 + 31);
                v25 = 16 * v24 - 8;
                if ( v24 > 1 )
                {
                  for ( k = 1; k < v24; ++k )
                  {
                    v25 += 4 * *(unsigned __int8 *)(*(_QWORD *)(v18[19] + 16LL * k) + 1LL) + 8;
                  }
                }
                *v9 = v25;
                if ( Size < v25 )
                {
                  goto LABEL_27;
                }
                *(_DWORD *)TokenInformation = *((_DWORD *)v18 + 31) - 1;
                RtlCopySidAndAttributesArray(
                  *((_DWORD *)v18 + 31) - 1,
                  (PSID_AND_ATTRIBUTES)(v18[19] + 16LL),
                  v25,
                  (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
                  (char *)TokenInformation + (unsigned int)(16 * *((_DWORD *)v18 + 31) - 32) + 24,
                  &DestinationSid,
                  (PULONG)&DestinationSid);
                break;
              case TokenPrivileges:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           v164,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v17 = KeGetCurrentThread();
                --v17->KernelApcDisable;
                v18 = Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v19 = SepTokenPrivilegeCount((__int64)v18);
                if ( v19 <= 1 )
                {
                  v20 = 16;
                }
                else
                {
                  v20 = 12 * v19 + 4;
                }
                *v9 = v20;
                if ( Size < v20 )
                {
LABEL_27:
                  ExReleaseResourceLite((PERESOURCE)v18[6]);
                  KeLeaveCriticalRegion();
                  v21 = v18;
LABEL_39:
                  ObfDereferenceObjectWithTag(v21, 'trhS');
                  return STATUS_BUFFER_TOO_SMALL;
                }
                SepConvertTokenPrivileges(v18, (_SID_AND_ATTRIBUTES *)TokenInformation);
                break;
              case TokenOwner:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           v164,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v15 = KeGetCurrentThread();
                --v15->KernelApcDisable;
                v13 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v16 = 4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v13 + 19) + 16LL * v13[36]) + 1LL) + 16;
                *v9 = v16;
                if ( Size >= v16 )
                {
                  *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
                  RtlCopySid(v16 - 8, (char *)TokenInformation + 8, *(PSID *)(*((_QWORD *)v13 + 19) + 16LL * v13[36]));
                  goto LABEL_42;
                }
                goto LABEL_38;
              case TokenPrimaryGroup:
                result = SepReferenceTokenByHandle(
                           TokenHandle,
                           8u,
                           PreviousMode,
                           TokenInformationLength,
                           &Object,
                           v164,
                           &DestinationSid);
                if ( result < 0 )
                {
                  return result;
                }
                v12 = KeGetCurrentThread();
                --v12->KernelApcDisable;
                v13 = (unsigned int *)Object;
                ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
                v14 = 4 * *(unsigned __int8 *)(*((_QWORD *)v13 + 21) + 1LL) + 16;
                *v9 = v14;
                if ( Size >= v14 )
                {
                  *(_QWORD *)TokenInformation = (char *)TokenInformation + 8;
                  RtlCopySid(v14 - 8, (char *)TokenInformation + 8, *((PSID *)v13 + 21));
LABEL_42:
                  ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
                  KeLeaveCriticalRegion();
LABEL_43:
                  v22 = v13;
                  goto LABEL_44;
                }
                goto LABEL_38;
              default:
                return STATUS_INVALID_INFO_CLASS;
            }
LABEL_29:
            ExReleaseResourceLite((PERESOURCE)v18[6]);
            KeLeaveCriticalRegion();
            v22 = v18;
LABEL_44:
            ObfDereferenceObjectWithTag(v22, 'trhS');
            return 0;
          }
          result = SepReferenceTokenByHandle(
                     TokenHandle,
                     8u,
                     PreviousMode,
                     TokenInformationLength,
                     &Object,
                     v164,
                     &DestinationSid);
          if ( result < 0 )
          {
            return result;
          }
          v27 = KeGetCurrentThread();
          --v27->KernelApcDisable;
          v13 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v28 = 4 * *(unsigned __int8 *)(**((_QWORD **)v13 + 19) + 1LL) + 24;
          *v9 = v28;
          if ( Size >= v28 )
          {
            RtlCopySidAndAttributesArray(
              1u,
              *((PSID_AND_ATTRIBUTES *)v13 + 19),
              v28,
              (PSID_AND_ATTRIBUTES)TokenInformation,
              (char *)TokenInformation + 16,
              &DestinationSid,
              (PULONG)&DestinationSid);
            goto LABEL_42;
          }
LABEL_38:
          ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
          KeLeaveCriticalRegion();
          v21 = v13;
          goto LABEL_39;
        }
        if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
        {
          v171 = 0LL;
          Handle = 0LL;
          v170[0] = 0LL;
          v179 = 0LL;
          memset(&v180, 0, 28);
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v29, &Object, v164, &DestinationSid);
            if ( result < 0 )
            {
              return result;
            }
            *v9 = 8;
            if ( Size != 8 )
            {
LABEL_49:
              MandatoryPolicyToken = STATUS_INFO_LENGTH_MISMATCH;
LABEL_61:
              v35 = Object;
              goto LABEL_115;
            }
            Feature_AdminlessElevatedToken__private_ReportDeviceUsage();
            Flags.Flags = 0;
            RtlQueryElevationFlags(&Flags);
            if ( ((Flags.Flags >> 3) & 3) == 2 && (unsigned int)SepGetTokenElevationType((__int64)Object) == 2 )
            {
              v32 = *(_QWORD *)(v31 + 216);
              if ( *(_QWORD *)(v32 + 24) )
              {
                MandatoryPolicyToken = SepReferenceLogonSessionSilo(
                                         (_DWORD *)(v32 + 24),
                                         *(_QWORD *)(v32 + 192),
                                         (__int64 *)&v171);
                if ( MandatoryPolicyToken < 0 )
                {
                  goto LABEL_61;
                }
                LODWORD(v179) = 48;
                *((_QWORD *)&v179 + 1) = 0LL;
                v180.m256i_i32[2] = PreviousMode == 0 ? 0x200 : 0;
                v180.m256i_i64[0] = 0LL;
                *(_OWORD *)&v180.m256i_u64[2] = 0LL;
                SeQuerySessionIdToken(Object, &SessionId);
                v33 = v171;
                MandatoryPolicyToken = SeSetSessionIdToken(*((PACCESS_TOKEN *)v171 + 7), SessionId);
                if ( MandatoryPolicyToken >= 0 )
                {
                  MandatoryPolicyToken = SepDuplicateToken(v33[7], &v179, 0, 1, 1u, 0, 0, (char **)v170);
                  SepDeReferenceLogonSessionDirect(v33);
                  if ( MandatoryPolicyToken >= 0 )
                  {
                    MandatoryPolicyToken = SepReferenceLogonSession(
                                             (_DWORD *)(*((_QWORD *)v170[0] + 27) + 16LL),
                                             (__int64 *)&DestinationSid);
                    if ( MandatoryPolicyToken >= 0
                      && (*((_DWORD *)v170[0] + 50) |= 0x10000000u,
                          MandatoryPolicyToken = ObInsertObjectEx(
                                                   (_QWORD *)v170[0],
                                                   0LL,
                                                   983551,
                                                   0,
                                                   0,
                                                   0LL,
                                                   (__int64 *)&Handle),
                          MandatoryPolicyToken >= 0) )
                    {
                      *(_QWORD *)TokenInformation = Handle;
                      MandatoryPolicyToken = 0;
                    }
                    else
                    {
                      ObfDereferenceObject(v170[0]);
                    }
                  }
                  goto LABEL_61;
                }
                v34 = v33;
LABEL_56:
                SepDeReferenceLogonSessionDirect(v34);
                goto LABEL_61;
              }
            }
LABEL_63:
            MandatoryPolicyToken = STATUS_INVALID_INFO_CLASS;
            goto LABEL_61;
          }
        }
        return STATUS_INVALID_INFO_CLASS;
      }
      v40 = TokenInformationClass - 7;
      if ( !v40 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   0x10u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v9 = 16;
        if ( Size >= 0x10 )
        {
          v22 = Object;
          *(_OWORD *)TokenInformation = *(_OWORD *)Object;
          goto LABEL_44;
        }
        goto LABEL_98;
      }
      v41 = v40 - 1;
      if ( !v41 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v9 = 4;
        if ( Size >= 4 )
        {
          v22 = Object;
          *(_DWORD *)TokenInformation = *((_DWORD *)Object + 48);
          goto LABEL_44;
        }
        goto LABEL_98;
      }
      v42 = v41 - 1;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( v43 )
        {
          if ( v43 == 1 )
          {
            result = SepReferenceTokenByHandle(
                       TokenHandle,
                       8u,
                       PreviousMode,
                       TokenInformationLength,
                       &Object,
                       v164,
                       &DestinationSid);
            if ( result < 0 )
            {
              return result;
            }
            v44 = KeGetCurrentThread();
            --v44->KernelApcDisable;
            v18 = Object;
            ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
            v45 = *((_DWORD *)v18 + 32);
            v46 = (16 * v45) | 8;
            if ( v45 )
            {
              for ( m = 0; m < v45; ++m )
              {
                v46 += 4 * *(unsigned __int8 *)(*(_QWORD *)(v18[20] + 16LL * m) + 1LL) + 8;
              }
            }
            *v9 = v46;
            if ( Size < v46 )
            {
              goto LABEL_27;
            }
            *(_DWORD *)TokenInformation = *((_DWORD *)v18 + 32);
            RtlCopySidAndAttributesArray(
              *((_DWORD *)v18 + 32),
              (PSID_AND_ATTRIBUTES)v18[20],
              v46,
              (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 8),
              (char *)TokenInformation + ((unsigned int)(16 * *((_DWORD *)v18 + 32)) | 8LL),
              &DestinationSid,
              (PULONG)&DestinationSid);
            goto LABEL_29;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v9 = 56;
        if ( Size >= 0x38 )
        {
          v48 = KeGetCurrentThread();
          --v48->KernelApcDisable;
          v13 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          v173 = 0;
          *(_QWORD *)TokenInformation = *((_QWORD *)v13 + 2);
          *((_QWORD *)TokenInformation + 1) = *((_QWORD *)v13 + 3);
          *((_QWORD *)TokenInformation + 2) = *((_QWORD *)v13 + 5);
          *((_DWORD *)TokenInformation + 6) = v13[48];
          *((_DWORD *)TokenInformation + 7) = v13[49];
          *((_DWORD *)TokenInformation + 8) = v13[34];
          v49 = v13[34] - 4 * *(unsigned __int8 *)(*((_QWORD *)v13 + 21) + 1LL) - 8;
          v173 = v49;
          v50 = *((_QWORD *)v13 + 23);
          if ( v50 )
          {
            v49 -= *(unsigned __int16 *)(v50 + 2);
            v173 = v49;
          }
          *((_DWORD *)TokenInformation + 9) = v49;
          *((_DWORD *)TokenInformation + 10) = v13[31] - 1;
          *((_DWORD *)TokenInformation + 11) = SepTokenPrivilegeCount((__int64)v13);
          *((_QWORD *)TokenInformation + 6) = *((_QWORD *)v13 + 7);
          goto LABEL_42;
        }
        goto LABEL_98;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 v164,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      v51 = Object;
      if ( *((_DWORD *)Object + 48) == 2 )
      {
        *v9 = 4;
        if ( Size >= 4 )
        {
          *(_DWORD *)TokenInformation = v51[49];
          v22 = v51;
          goto LABEL_44;
        }
        v21 = v51;
        goto LABEL_39;
      }
      MandatoryPolicyToken = STATUS_INVALID_INFO_CLASS;
      goto LABEL_114;
    }
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               v164,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    *v9 = 4;
    v21 = Object;
    if ( Size < 4 )
    {
      goto LABEL_39;
    }
    SeQuerySessionIdToken(Object, &SessionId);
    *(_DWORD *)TokenInformation = SessionId;
    *v9 = 4;
LABEL_103:
    v22 = Object;
    goto LABEL_44;
  }
  if ( TokenInformationClass > TokenLinkedToken )
  {
    switch ( TokenInformationClass )
    {
      case TokenElevation:
        *v9 = 4;
        if ( TokenInformationLength != 4 )
        {
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, 4, &Object, v164, &DestinationSid);
        if ( result >= 0 )
        {
          v82 = KeGetCurrentThread();
          --v82->KernelApcDisable;
          v13 = (unsigned int *)Object;
          ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
          TokenElevation = SepGetTokenElevation((__int64)v13);
          ExReleaseResourceLite(*((PERESOURCE *)v13 + 6));
          KeLeaveCriticalRegion();
          *(_DWORD *)TokenInformation = TokenElevation;
          goto LABEL_43;
        }
        return result;
      case TokenHasRestrictions:
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v9 = 1;
        if ( Size )
        {
          v22 = Object;
          *(_BYTE *)TokenInformation = (*((_DWORD *)Object + 50) & 0x810) != 0;
          goto LABEL_44;
        }
        goto LABEL_98;
      case TokenAccessInformation:
        v176 = 0;
        v175 = 0;
        v174 = 0;
        SessionId = 0;
        Flags.Flags = 0;
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        v78 = KeGetCurrentThread();
        --v78->KernelApcDisable;
        v13 = (unsigned int *)Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v79 = (unsigned __int8 *)DestinationSid;
        v80 = v164[0];
        TokenAccessInformationBufferSize = SepGetTokenAccessInformationBufferSize(
                                             (__int64)v13,
                                             v164[0],
                                             (__int64)DestinationSid,
                                             v170,
                                             (int *)&Handle,
                                             (int *)&v171,
                                             (int *)&v178,
                                             &v177,
                                             (unsigned int *)&v176,
                                             &v175,
                                             &v174,
                                             &SessionId,
                                             &Flags.Flags);
        *v9 = TokenAccessInformationBufferSize;
        if ( Size >= TokenAccessInformationBufferSize )
        {
          SepCopyTokenAccessInformation(
            (__int64)v13,
            (__int64)TokenInformation,
            Size,
            (int)v170[0],
            (unsigned int)Handle,
            (unsigned int)v171,
            (unsigned int)v178,
            v177,
            v176,
            v175,
            v174,
            SessionId,
            Flags.Flags,
            v80,
            v79);
          goto LABEL_42;
        }
        goto LABEL_38;
    }
    if ( (unsigned int)(TokenInformationClass - 23) > 1 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    goto LABEL_165;
  }
  if ( TokenInformationClass == TokenLinkedToken )
  {
    v170[0] = 0LL;
    Handle = 0LL;
    v178 = 0LL;
    v179 = 0LL;
    memset(&v180, 0, 28);
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               v164,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    *v9 = 8;
    if ( Size != 8 )
    {
      goto LABEL_49;
    }
    v71 = -(SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) != 0);
    Feature_AdminlessElevatedToken__private_ReportDeviceUsage();
    Flags.Flags = 0;
    RtlQueryElevationFlags(&Flags);
    if ( ((Flags.Flags >> 3) & 3) == 2
      && (v72 = Object, (unsigned int)SepGetTokenElevationType((__int64)Object) == 3)
      && (v73 = v72[27], !*(_QWORD *)(v73 + 16)) )
    {
      DestinationSid = 0LL;
      inserted = SepLogonSystemManagedAdmin(*(_QWORD *)(v73 + 8), (__int64)&DestinationSid);
      if ( inserted < 0 )
      {
        goto LABEL_157;
      }
      v171 = 0LL;
      MandatoryPolicyToken = ObReferenceObjectByHandle(
                               DestinationSid,
                               8u,
                               (POBJECT_TYPE)SeTokenObjectType,
                               0,
                               &v171,
                               0LL);
      ObCloseHandle(DestinationSid, 0);
      if ( MandatoryPolicyToken < 0 )
      {
        goto LABEL_61;
      }
      v75 = v171;
      v76 = SepReferenceLogonSessionSilo((_DWORD *)v171 + 6, *(_QWORD *)(v72[27] + 192LL), (__int64 *)v170);
      ObfDereferenceObject(v75);
      if ( v76 < 0 )
      {
        MandatoryPolicyToken = v76;
        goto LABEL_61;
      }
      SeQuerySessionIdToken(Object, &SessionId);
      v77 = v170[0];
      MandatoryPolicyToken = SeSetSessionIdToken(*((PACCESS_TOKEN *)v170[0] + 7), SessionId);
      if ( MandatoryPolicyToken < 0
        || (v77[2] = *(_QWORD *)(v72[27] + 8LL),
            MandatoryPolicyToken = SepReferenceLogonSession((_DWORD *)(v72[27] + 8LL), (__int64 *)v170),
            MandatoryPolicyToken < 0) )
      {
        v34 = v77;
        goto LABEL_56;
      }
    }
    else
    {
      inserted = SepReferenceLogonSessionSilo(
                   (_DWORD *)(*((_QWORD *)Object + 27) + 16LL),
                   *(_QWORD *)(*((_QWORD *)Object + 27) + 192LL),
                   (__int64 *)v170);
      if ( inserted < 0 )
      {
        goto LABEL_157;
      }
      v77 = v170[0];
    }
    LODWORD(v179) = 48;
    *((_QWORD *)&v179 + 1) = 0LL;
    v180.m256i_i32[2] = PreviousMode == 0 ? 0x200 : 0;
    v180.m256i_i64[0] = 0LL;
    *(_OWORD *)&v180.m256i_u64[2] = 0LL;
    MandatoryPolicyToken = SepDuplicateToken(v77[7], &v179, 0, v71 + 2, 1u, 0, 0, (char **)&v178);
    SepDeReferenceLogonSessionDirect(v77);
    if ( MandatoryPolicyToken < 0 )
    {
      goto LABEL_61;
    }
    inserted = ObInsertObjectEx(v178, 0LL, 983551, 0, 0, 0LL, (__int64 *)&Handle);
    if ( inserted >= 0 )
    {
      *(_QWORD *)TokenInformation = Handle;
      goto LABEL_103;
    }
LABEL_157:
    MandatoryPolicyToken = inserted;
    goto LABEL_61;
  }
  v52 = TokenInformationClass - 13;
  if ( !v52 )
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               v164,
               &DestinationSid);
    if ( result < 0 )
    {
      return result;
    }
    v58 = 0LL;
    v59 = KeGetCurrentThread();
    --v59->KernelApcDisable;
    v13 = (unsigned int *)Object;
    ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
    LODWORD(Handle) = SepTokenPrivilegeCount((__int64)v13);
    LODWORD(v170[0]) = 12 * (_DWORD)Handle;
    v60 = v13[31];
    LODWORD(v171) = 16 * v60;
    v61 = 16 * v60;
    if ( v60 )
    {
      for ( n = 0; n < v60; ++n )
      {
        v61 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v13 + 19) + 16LL * n) + 1LL) + 15) & 0xFFFFFFF8;
      }
    }
    v63 = v13[32];
    v64 = v63;
    v65 = 16 * v63;
    if ( v63 )
    {
      for ( ii = 0; ii < v63; ++ii )
      {
        v65 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)v13 + 20) + 16LL * ii) + 1LL) + 15) & 0xFFFFFFF8;
      }
      v67 = v65;
    }
    else
    {
      v67 = 16 * v13[32];
    }
    v68 = (int)v170[0];
    v69 = v61 + LODWORD(v170[0]) + v67 + 56;
    *v9 = v69;
    if ( Size >= v69 )
    {
      *((_QWORD *)TokenInformation + 6) = *((_QWORD *)v13 + 3);
      *((_DWORD *)TokenInformation + 1) = v61;
      *(_DWORD *)TokenInformation = v13[31];
      *((_QWORD *)TokenInformation + 1) = (char *)TokenInformation + 56;
      *((_DWORD *)TokenInformation + 5) = v65;
      *((_DWORD *)TokenInformation + 4) = v13[32];
      if ( v13[32] )
      {
        v58 = (_SID_AND_ATTRIBUTES *)((char *)TokenInformation + ((v61 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 56);
        *((_QWORD *)TokenInformation + 3) = v58;
      }
      else
      {
        *((_QWORD *)TokenInformation + 3) = 0LL;
      }
      *((_DWORD *)TokenInformation + 9) = v68;
      *((_DWORD *)TokenInformation + 8) = (_DWORD)Handle;
      v70 = (char *)TokenInformation + v65 + v61 + 56;
      *((_QWORD *)TokenInformation + 5) = v70;
      RtlCopySidAndAttributesArray(
        v13[31],
        *((PSID_AND_ATTRIBUTES *)v13 + 19),
        v61 - (_DWORD)v171,
        (PSID_AND_ATTRIBUTES)((char *)TokenInformation + 56),
        (char *)TokenInformation + (unsigned int)v171 + 56,
        &DestinationSid,
        (PULONG)&DestinationSid);
      if ( v58 )
      {
        RtlCopySidAndAttributesArray(
          v13[32],
          *((PSID_AND_ATTRIBUTES *)v13 + 20),
          v65 - v64 * 16,
          v58,
          &v58[v64],
          &DestinationSid,
          (PULONG)&DestinationSid);
      }
      SepConvertTokenPrivilegesToLuidAndAttributes(v13, (__int64)v70);
      goto LABEL_42;
    }
    goto LABEL_38;
  }
  v53 = v52 - 2;
  if ( v53 )
  {
    v54 = v53 - 1;
    if ( v54 )
    {
      v55 = v54 - 1;
      if ( !v55 )
      {
        result = SepReferenceTokenByHandle(
                   TokenHandle,
                   8u,
                   PreviousMode,
                   TokenInformationLength,
                   &Object,
                   v164,
                   &DestinationSid);
        if ( result < 0 )
        {
          return result;
        }
        *v9 = 8;
        if ( Size >= 8 )
        {
          v22 = Object;
          *(_QWORD *)TokenInformation = *((_QWORD *)Object + 28);
          goto LABEL_44;
        }
        goto LABEL_98;
      }
      if ( v55 != 1 )
      {
        return STATUS_INVALID_INFO_CLASS;
      }
      result = SepReferenceTokenByHandle(
                 TokenHandle,
                 8u,
                 PreviousMode,
                 TokenInformationLength,
                 &Object,
                 v164,
                 &DestinationSid);
      if ( result < 0 )
      {
        return result;
      }
      *v9 = 4;
      if ( Size < 4 )
      {
LABEL_98:
        v21 = Object;
        goto LABEL_39;
      }
      *(_DWORD *)TokenInformation = SepGetTokenElevationType((__int64)Object);
      MandatoryPolicyToken = 0;
LABEL_114:
      v35 = v51;
      goto LABEL_115;
    }
    if ( !SeSinglePrivilegeCheck(SeSecurityPrivilege, PreviousMode) )
    {
      return STATUS_PRIVILEGE_NOT_HELD;
    }
    result = SepReferenceTokenByHandle(TokenHandle, 8u, PreviousMode, v56, &Object, v164, &DestinationSid);
    if ( result >= 0 )
    {
      *v9 = 31;
      if ( Size >= 0x1F )
      {
        v57 = KeGetCurrentThread();
        --v57->KernelApcDisable;
        v13 = (unsigned int *)Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        *(_OWORD *)TokenInformation = *(_OWORD *)(v13 + 22);
        *(_OWORD *)((char *)TokenInformation + 15) = *(_OWORD *)((char *)v13 + 103);
        goto LABEL_42;
      }
      goto LABEL_98;
    }
  }
  else
  {
    result = SepReferenceTokenByHandle(
               TokenHandle,
               8u,
               PreviousMode,
               TokenInformationLength,
               &Object,
               v164,
               &DestinationSid);
    if ( result >= 0 )
    {
      *v9 = 4;
      if ( Size >= 4 )
      {
        v22 = Object;
        *(_DWORD *)TokenInformation = (*((_DWORD *)Object + 50) & 0x40) != 0;
        goto LABEL_44;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
  return result;
}
