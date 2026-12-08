/*
 * XREFs of NtSetInformationToken
 * Callers:
 *     DifNtSetInformationTokenWrapper
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlCopyVolatileMemory
 *     RtlEqualSid
 *     RtlQueryElevationFlags
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCaptureAcl
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCaptureSubjectContext
 *     SeLockSubjectContext
 *     SepAddAgentIdClaimToToken
 *     SepAppendDefaultDacl
 *     SepAppendPrimaryGroup
 *     SepCaptureAuditPolicy
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDereferenceLowBoxNumberEntry
 *     SepExpandDynamic
 *     SepFreeDefaultDacl
 *     SepFreePrimaryGroup
 *     SepIdAssignableAsGroup
 *     SepIdAssignableAsOwner
 *     SepLinkLogonSessions
 *     SepLocateTokenIntegrity
 *     SepModifyTokenPolicyCounter
 *     SepOneWayLinkLogonSessions
 *     SepReleaseAuditPolicy
 *     SepReleaseTokenSecurityAttributesAndOperationsInformation
 *     SepRemoveAceFromTokenDefaultDacl
 *     SepRemoveTokenLogonSession
 *     SepShouldSetDelinkFlags
 *     SepStopReferencingLogonSession
 *     SeReleaseAcl
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSessionIdToken
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     SeUnlockSubjectContext
 */

NTSTATUS __stdcall NtSetInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength)
{
  SIZE_T v4; // r12
  char PreviousMode; // r15
  __int64 v9; // rcx
  ACCESS_MASK v10; // edx
  NTSTATUS result; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // rsi
  ULONG v15; // ebx
  NTSTATUS v16; // eax
  NTSTATUS v17; // ebx
  ACL *v18; // rbx
  NTSTATUS v19; // edi
  int v20; // r12d
  struct _KTHREAD *v21; // rax
  unsigned int v22; // edx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int16 *v25; // rcx
  __int64 v26; // rcx
  _BYTE *v27; // rax
  void *v28; // rcx
  unsigned __int8 *v29; // rdi
  int v30; // ebx
  unsigned int v31; // r12d
  struct _KTHREAD *v32; // rax
  __int64 v33; // rax
  _BYTE *v34; // rax
  char v35; // di
  unsigned int v36; // ebx
  struct _KTHREAD *v37; // rax
  PSID v38; // r12
  NTSTATUS v39; // ebx
  void *v40; // rax
  int v41; // ebx
  struct _KTHREAD *v42; // rax
  __int32 v43; // ebx
  __int32 v44; // ebx
  __int32 v45; // ebx
  int v46; // ebx
  struct _KTHREAD *v47; // rax
  unsigned int v48; // ecx
  void *ULong64FromUser; // rax
  struct _KTHREAD *v50; // rax
  struct _KTHREAD *v51; // rax
  char v52; // bl
  __int64 v53; // r8
  __int64 v54; // r9
  struct _KTHREAD *v55; // rax
  struct _KTHREAD *v56; // rax
  char *v57; // rdi
  int v58; // eax
  __int32 v59; // ebx
  __int32 v60; // ebx
  __int32 v61; // ebx
  __int32 v62; // ebx
  int v63; // ebx
  int v64; // ebx
  int v65; // ebx
  int v66; // ebx
  unsigned __int8 v67; // al
  wchar_t *v68; // rax
  PVOID Pool2; // rbx
  struct _KTHREAD *v70; // rax
  int v71; // ebx
  struct _KTHREAD *v72; // rax
  unsigned int v73; // ecx
  int v74; // eax
  struct _KTHREAD *v75; // rax
  int v76; // ebx
  PVOID *v77; // rcx
  _PS_PKG_CLAIM **v78; // rbx
  char ShouldSetDelinkFlags; // r12
  struct _KTHREAD *v80; // rcx
  int v81; // eax
  struct _KTHREAD *v82; // rax
  void *v83; // rcx
  void *v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r8
  int ULongFromUser; // ebx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v89; // ecx
  PVOID v90; // rdi
  _WORD *v91; // rbx
  int v92; // ecx
  ULONG v93; // ebx
  struct _KTHREAD *v94; // rax
  _QWORD *TokenIntegrity; // rax
  PVOID v96; // rcx
  int v97; // r13d
  ULONG v98; // r12d
  ULONG v99; // eax
  ULONG v100; // eax
  PERESOURCE *PrimaryToken; // r13
  struct _KTHREAD *v102; // rax
  void *v103; // r12
  int v104; // ecx
  ULONG v105; // eax
  _ERESOURCE *v106; // rcx
  bool v107; // r13
  PSID v108; // r12
  int v109; // ecx
  ULONG v110; // eax
  PSID *v111; // r12
  int v112; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v114; // ecx
  void *v115; // rcx
  void *v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // r8
  PSID v119; // rbx
  int v120; // ecx
  void *v121; // rcx
  void *v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // r8
  signed __int32 v125[8]; // [rsp+0h] [rbp-F8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-D8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D0h]
  __int64 v128; // [rsp+30h] [rbp-C8h]
  PSID Sid1; // [rsp+50h] [rbp-A8h] BYREF
  PVOID Token; // [rsp+58h] [rbp-A0h] BYREF
  char v131; // [rsp+60h] [rbp-98h]
  NTSTATUS v132; // [rsp+64h] [rbp-94h]
  PVOID P; // [rsp+68h] [rbp-90h] BYREF
  __int64 v134; // [rsp+70h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-80h] BYREF
  ULONG v136; // [rsp+98h] [rbp-60h]
  int v137; // [rsp+9Ch] [rbp-5Ch]
  int v138; // [rsp+A0h] [rbp-58h]
  int v139; // [rsp+A4h] [rbp-54h]
  int v140; // [rsp+A8h] [rbp-50h]
  int v141; // [rsp+ACh] [rbp-4Ch]
  int v142; // [rsp+B0h] [rbp-48h]
  int v143; // [rsp+B4h] [rbp-44h]
  int v144; // [rsp+B8h] [rbp-40h]
  void *v145; // [rsp+C0h] [rbp-38h]
  void *v146; // [rsp+C8h] [rbp-30h]
  _RTL_ELEVATION_FLAGS Flags; // [rsp+108h] [rbp+10h] BYREF

  v4 = TokenInformationLength;
  LODWORD(v134) = 0;
  Sid1 = 0LL;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (unsigned int)TokenInformationClass > (TokenLearningMode|TokenType)
    || (v9 = 0x41024802F8B5070LL, !_bittest64(&v9, (unsigned int)TokenInformationClass)) )
  {
    if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    Flags.Flags = 0;
    if ( RtlQueryElevationFlags(&Flags) < 0 || ((Flags.Flags >> 3) & 3) != 2 || TokenInformationClass != -2 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
  }
  if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline()
    && TokenInformationClass == (TokenIsAppSilo|TokenOwner) )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( TokenInformationClass == TokenSessionId )
  {
    v10 = 384;
  }
  else if ( TokenInformationClass == TokenLinkedToken || (v10 = 128, TokenInformationClass == -2) )
  {
    v10 = 136;
  }
  Token = 0LL;
  result = ObReferenceObjectByHandle(TokenHandle, v10, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  LOBYTE(Flags.Flags) = PreviousMode;
  v14 = (char *)Token;
  if ( TokenInformationClass > TokenVirtualizationEnabled )
  {
    v59 = TokenInformationClass - 25;
    if ( v59 )
    {
      v60 = v59 - 1;
      if ( !v60 )
      {
        if ( (_DWORD)v4 != 4 )
        {
          goto LABEL_128;
        }
        if ( PreviousMode )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)TokenInformation);
        }
        else
        {
          ULongFromUser = *(_DWORD *)TokenInformation;
        }
        v144 = ULongFromUser;
        if ( ULongFromUser && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          goto LABEL_133;
        }
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
        _InterlockedOr(v125, 0);
        v89 = *((_DWORD *)v14 + 50) | 0x1000;
        if ( !ULongFromUser )
        {
          v89 = *((_DWORD *)v14 + 50) & 0xFFFFEFFF;
        }
        *((_DWORD *)v14 + 50) = v89;
        goto LABEL_136;
      }
      v61 = v60 - 1;
      if ( !v61 )
      {
        LODWORD(Sid1) = 0;
        if ( (_DWORD)v4 != 4 )
        {
          goto LABEL_128;
        }
        if ( PreviousMode )
        {
          LODWORD(Sid1) = RtlReadULongFromUser((unsigned int *)TokenInformation);
        }
        else
        {
          RtlCopyVolatileMemory(&Sid1, TokenInformation, 4uLL);
        }
        if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
          if ( v14[204] )
          {
            v19 = STATUS_TOKEN_ALREADY_IN_USE;
          }
          else
          {
            v19 = SeSetMandatoryPolicyToken((__int64)v14, &Sid1);
          }
        }
        else
        {
          v19 = STATUS_PRIVILEGE_NOT_HELD;
        }
        goto LABEL_39;
      }
      v62 = v61 - 2;
      if ( v62 )
      {
        v63 = v62 - 10;
        if ( !v63 )
        {
          Sid1 = 0LL;
          if ( !TokenInformation || (unsigned int)v4 < 0x10 )
          {
            goto LABEL_128;
          }
          v19 = SepCaptureTokenSecurityAttributesAndOperationsInformation(
                  (__int64)TokenInformation,
                  PreviousMode,
                  (__int64 *)&Sid1);
          if ( v19 >= 0 )
          {
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              v19 = STATUS_PRIVILEGE_NOT_HELD;
            }
            if ( v19 >= 0 )
            {
              v78 = (_PS_PKG_CLAIM **)Sid1;
              ShouldSetDelinkFlags = SepShouldSetDelinkFlags(*((_DWORD **)Sid1 + 1), *(_QWORD *)Sid1);
              v80 = KeGetCurrentThread();
              --v80->KernelApcDisable;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
              _InterlockedOr(v125, 0);
              v19 = AuthzBasepSetSecurityAttributesToken(*((_DWORD **)v14 + 97), v78[1], (__int64)*v78);
              if ( v19 >= 0 && ShouldSetDelinkFlags )
              {
                *((_DWORD *)v14 + 50) |= 0x20000u;
              }
              *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
              _InterlockedOr(v125, 0);
              ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
              KeLeaveCriticalRegion();
              v77 = (PVOID *)v78;
            }
            else
            {
              v77 = (PVOID *)Sid1;
            }
            SepReleaseTokenSecurityAttributesAndOperationsInformation(v77, PreviousMode);
          }
          goto LABEL_39;
        }
        v64 = v63 - 3;
        if ( !v64 )
        {
          if ( (_DWORD)v4 == 4 )
          {
            if ( PreviousMode )
            {
              v76 = RtlReadULongFromUser((unsigned int *)TokenInformation);
            }
            else
            {
              v76 = *(_DWORD *)TokenInformation;
            }
            v142 = v76;
            if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              v16 = SeSetPrivateNameSpaceToken((__int64)v14, v76);
              goto LABEL_30;
            }
LABEL_133:
            v17 = STATUS_PRIVILEGE_NOT_HELD;
            goto LABEL_77;
          }
LABEL_128:
          v17 = STATUS_INFO_LENGTH_MISMATCH;
          goto LABEL_77;
        }
        v65 = v64 - 3;
        if ( v65 )
        {
          v66 = v65 - 7;
          if ( v66 )
          {
            if ( v66 != 6 )
            {
              return STATUS_INVALID_PARAMETER;
            }
            if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
            {
              HIDWORD(SubjectContext.ClientToken) = 0;
              if ( TokenInformation && (_DWORD)v4 && (v4 & 1) == 0 && (unsigned int)v4 <= 0xFFFC )
              {
                v67 = BYTE2(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
                if ( (v67 & 7) != 0 && v67 >> 4 == 3 )
                {
                  v68 = L"AM-PPL";
                }
                else
                {
                  if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                  {
                    goto LABEL_133;
                  }
                  v68 = L"WINDOWS";
                }
                Sid1 = v68;
                Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v4, '  eS');
                P = Pool2;
                if ( Pool2 )
                {
                  if ( PreviousMode )
                  {
                    ProbeForRead(TokenInformation, v4, 2u);
                  }
                  memmove(Pool2, TokenInformation, v4);
                  *(_QWORD *)&SubjectContext.ImpersonationLevel = Pool2;
                  LOWORD(SubjectContext.ClientToken) = v4;
                  WORD1(SubjectContext.ClientToken) = v4;
                  v70 = KeGetCurrentThread();
                  --v70->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
                  _InterlockedOr(v125, 0);
                  v19 = SepAddAgentIdClaimToToken((__int64)v14, (const UNICODE_STRING *)&SubjectContext, Sid1);
                  if ( v19 >= 0 )
                  {
                    *((_DWORD *)v14 + 292) |= 2u;
                    *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
                  }
                  _InterlockedOr(v125, 0);
                  ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
                  KeLeaveCriticalRegion();
                  ExFreePoolWithTag(Pool2, 0);
                }
                else
                {
                  v19 = STATUS_INSUFFICIENT_RESOURCES;
                }
                goto LABEL_39;
              }
              goto LABEL_175;
            }
LABEL_211:
            v17 = STATUS_INVALID_INFO_CLASS;
            goto LABEL_77;
          }
          if ( !(unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
          {
            goto LABEL_211;
          }
          if ( (_DWORD)v4 != 4 )
          {
            goto LABEL_128;
          }
          if ( PreviousMode )
          {
            v71 = RtlReadULongFromUser((unsigned int *)TokenInformation);
          }
          else
          {
            v71 = *(_DWORD *)TokenInformation;
          }
          v140 = v71;
          v72 = KeGetCurrentThread();
          --v72->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
          _InterlockedOr(v125, 0);
          v73 = *((_DWORD *)v14 + 292) | 1;
          if ( !v71 )
          {
            v73 = *((_DWORD *)v14 + 292) & 0xFFFFFFFE;
          }
          *((_DWORD *)v14 + 292) = v73;
        }
        else
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            goto LABEL_133;
          }
          if ( (_DWORD)v4 != 4 )
          {
            goto LABEL_128;
          }
          if ( PreviousMode )
          {
            v74 = RtlReadULongFromUser((unsigned int *)TokenInformation);
          }
          else
          {
            v74 = *(_DWORD *)TokenInformation;
          }
          v141 = v74;
          if ( v74 || (*((_DWORD *)v14 + 50) & 0x80000) == 0 )
          {
            goto LABEL_121;
          }
          v75 = KeGetCurrentThread();
          --v75->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
          _InterlockedOr(v125, 0);
          *((_DWORD *)v14 + 50) &= ~0x80000u;
        }
LABEL_120:
        *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
        _InterlockedOr(v125, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
        KeLeaveCriticalRegion();
LABEL_121:
        ObfDereferenceObject(v14);
        return 0;
      }
      if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (_DWORD)v4 == 4 )
        {
          if ( PreviousMode )
          {
            v81 = RtlReadULongFromUser((unsigned int *)TokenInformation);
          }
          else
          {
            v81 = *(_DWORD *)TokenInformation;
          }
          v143 = v81;
          if ( v81 )
          {
            v17 = STATUS_NOT_SUPPORTED;
            goto LABEL_77;
          }
          if ( !_bittest((const signed __int32 *)v14 + 50, 0xEu) )
          {
            v17 = STATUS_NOT_APPCONTAINER;
            goto LABEL_77;
          }
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            v82 = KeGetCurrentThread();
            --v82->KernelApcDisable;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
            v17 = 0;
            _InterlockedOr(v125, 0);
            SepRemoveAceFromTokenDefaultDacl((__int64)v14, *((void **)v14 + 98));
            *((_DWORD *)v14 + 50) &= ~0x4000u;
            v83 = (void *)*((_QWORD *)v14 + 98);
            if ( v83 )
            {
              ExFreePoolWithTag(v83, 0);
              *((_QWORD *)v14 + 98) = 0LL;
            }
            v84 = (void *)*((_QWORD *)v14 + 99);
            if ( v84 )
            {
              ExFreePoolWithTag(v84, 0);
              *((_QWORD *)v14 + 99) = 0LL;
              *((_DWORD *)v14 + 200) = 0;
              memset_0(v14 + 808, 0, 0x110uLL);
            }
            v85 = *((_QWORD *)v14 + 135);
            if ( v85 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v14 + 30), v85);
              *((_QWORD *)v14 + 135) = 0LL;
            }
            v86 = *((_QWORD *)v14 + 136);
            if ( v86 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v14 + 27) + 96LL, 0, v86, 0LL);
              *((_QWORD *)v14 + 136) = 0LL;
            }
            _InterlockedOr(v125, 0);
            ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
            KeLeaveCriticalRegion();
            goto LABEL_77;
          }
          goto LABEL_133;
        }
        goto LABEL_128;
      }
      goto LABEL_211;
    }
    if ( (unsigned int)v4 < 0x10 )
    {
      goto LABEL_128;
    }
    v17 = SeCaptureSidAndAttributesArray(
            TokenInformation,
            1u,
            PreviousMode,
            0LL,
            0,
            (__int64)HandleInformation,
            v128,
            &P,
            &Flags.Flags);
    v132 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_77;
    }
    v90 = P;
    v91 = *(_WORD **)P;
    if ( *(_DWORD *)(*(_QWORD *)P + 2LL) == *(_DWORD *)((char *)SeUntrustedMandatorySid + 2)
      && v91[3] == *((_WORD *)SeUntrustedMandatorySid + 3) )
    {
      v92 = *RtlSubAuthorityCountSid(*(PSID *)P);
      if ( !(_BYTE)v92 )
      {
        v93 = 0;
        goto LABEL_254;
      }
      v93 = *RtlSubAuthoritySid(v91, v92 - 1);
      if ( v93 <= 0x4000 )
      {
LABEL_254:
        v94 = KeGetCurrentThread();
        --v94->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
        _InterlockedOr(v125, 0);
        TokenIntegrity = (_QWORD *)SepLocateTokenIntegrity((__int64)v14);
        Token = TokenIntegrity;
        if ( !TokenIntegrity )
        {
          v17 = STATUS_INVALID_LABEL;
LABEL_317:
          _InterlockedOr(v125, 0);
          ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
          KeLeaveCriticalRegion();
          ObfDereferenceObject(v14);
          SeReleaseLuidAndAttributesArray(P, PreviousMode);
          return v17;
        }
        Sid1 = (PSID)*TokenIntegrity;
        v97 = *RtlSubAuthorityCountSid(Sid1);
        v98 = v97 - 1;
        if ( (_BYTE)v97 )
        {
          v99 = *RtlSubAuthoritySid(Sid1, v98);
        }
        else
        {
          v99 = 0;
        }
        if ( v93 <= v99 )
        {
          if ( (_BYTE)v97 )
          {
            v100 = *RtlSubAuthoritySid(Sid1, v98);
          }
          else
          {
            v100 = 0;
          }
          if ( v93 < v100 )
          {
            Flags.Flags = 0;
            RtlQueryElevationFlags(&Flags);
            if ( ((Flags.Flags >> 3) & 3) == 2 && (_BYTE)v97 && *RtlSubAuthoritySid(Sid1, v98) >= 0x3000 )
            {
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              SeCaptureSubjectContext(&SubjectContext);
              PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
              v102 = KeGetCurrentThread();
              --v102->KernelApcDisable;
              ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
              v103 = *(void **)SepLocateTokenIntegrity((__int64)PrimaryToken);
              v104 = *RtlSubAuthorityCountSid(v103);
              if ( (_BYTE)v104 )
              {
                v105 = *RtlSubAuthoritySid(v103, v104 - 1);
              }
              else
              {
                v105 = 0;
              }
              v106 = PrimaryToken[6];
              if ( v105 < 0x3000 )
              {
                ExReleaseResourceLite(v106);
                KeLeaveCriticalRegion();
                SeReleaseSubjectContext(&SubjectContext);
                v17 = STATUS_ACCESS_DENIED;
                goto LABEL_317;
              }
              ExReleaseResourceLite(v106);
              KeLeaveCriticalRegion();
              SeReleaseSubjectContext(&SubjectContext);
            }
            *((_DWORD *)v14 + 50) &= ~0x1000u;
          }
        }
        else
        {
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            v17 = STATUS_PRIVILEGE_NOT_HELD;
            goto LABEL_317;
          }
          if ( v14[204] )
          {
            v17 = STATUS_TOKEN_ALREADY_IN_USE;
            goto LABEL_317;
          }
        }
        v107 = 0;
        if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
        {
          v108 = *(PSID *)Token;
          v109 = *RtlSubAuthorityCountSid(*(PSID *)Token);
          v110 = (_BYTE)v109 ? *RtlSubAuthoritySid(v108, v109 - 1) : 0;
          if ( v93 >= v110 )
          {
            memset(&SubjectContext, 0, sizeof(SubjectContext));
            SeCaptureSubjectContext(&SubjectContext);
            SeLockSubjectContext(&SubjectContext);
            v107 = (*((_DWORD *)SubjectContext.PrimaryToken + 50) & 0x4000) == 0;
            SeUnlockSubjectContext(&SubjectContext);
            SeReleaseSubjectContext(&SubjectContext);
          }
        }
        v111 = (PSID *)Token;
        v112 = *(unsigned __int8 *)(*(_QWORD *)Token + 1LL);
        if ( !(_BYTE)v112 )
        {
          v17 = STATUS_INVALID_PARAMETER;
          goto LABEL_317;
        }
        *RtlSubAuthoritySid(*(PSID *)Token, v112 - 1) = v93;
        if ( v93 < 0x3000 )
        {
          *(__m128 *)(v14 + 72) = _mm_and_ps(
                                    (__m128)_mm_loadu_si128((const __m128i *)(v14 + 72)),
                                    (__m128)_xmm_ffffffeedfe9f97bffffffeedfe9f97b);
        }
        if ( v93 >= 0x2000 )
        {
          IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
          v114 = *((_DWORD *)v14 + 50) & 0x4000;
          if ( IsEnabledDeviceUsageNoInline )
          {
            if ( v114 && v107 )
            {
              SepRemoveAceFromTokenDefaultDacl((__int64)v14, *((void **)v14 + 98));
              *((_DWORD *)v14 + 50) &= ~0x4000u;
              v115 = (void *)*((_QWORD *)v14 + 98);
              if ( v115 )
              {
                ExFreePoolWithTag(v115, 0);
                *((_QWORD *)v14 + 98) = 0LL;
              }
              v116 = (void *)*((_QWORD *)v14 + 99);
              if ( v116 )
              {
                ExFreePoolWithTag(v116, 0);
                *((_QWORD *)v14 + 99) = 0LL;
                *((_DWORD *)v14 + 200) = 0;
                memset_0(v14 + 808, 0, 0x110uLL);
              }
              v117 = *((_QWORD *)v14 + 135);
              if ( v117 )
              {
                SepDereferenceLowBoxNumberEntry(*((_DWORD *)v14 + 30), v117);
                *((_QWORD *)v14 + 135) = 0LL;
              }
              v118 = *((_QWORD *)v14 + 136);
              if ( v118 )
              {
                SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v14 + 27) + 96LL, 0, v118, 0LL);
                *((_QWORD *)v14 + 136) = 0LL;
              }
            }
            v119 = *v111;
            v120 = *RtlSubAuthorityCountSid(*v111);
            if ( !(_BYTE)v120 || *RtlSubAuthoritySid(v119, v120 - 1) < 0x2000 )
            {
              goto LABEL_315;
            }
          }
          else if ( v114 )
          {
            SepRemoveAceFromTokenDefaultDacl((__int64)v14, *((void **)v14 + 98));
            *((_DWORD *)v14 + 50) &= ~0x4000u;
            v121 = (void *)*((_QWORD *)v14 + 98);
            if ( v121 )
            {
              ExFreePoolWithTag(v121, 0);
              *((_QWORD *)v14 + 98) = 0LL;
            }
            v122 = (void *)*((_QWORD *)v14 + 99);
            if ( v122 )
            {
              ExFreePoolWithTag(v122, 0);
              *((_QWORD *)v14 + 99) = 0LL;
              *((_DWORD *)v14 + 200) = 0;
              memset_0(v14 + 808, 0, 0x110uLL);
            }
            v123 = *((_QWORD *)v14 + 135);
            if ( v123 )
            {
              SepDereferenceLowBoxNumberEntry(*((_DWORD *)v14 + 30), v123);
              *((_QWORD *)v14 + 135) = 0LL;
            }
            v124 = *((_QWORD *)v14 + 136);
            if ( v124 )
            {
              SepDereferenceCachedHandlesEntryInternal(*((_QWORD *)v14 + 27) + 96LL, 0, v124, 0LL);
              *((_QWORD *)v14 + 136) = 0LL;
            }
          }
          *((_DWORD *)v14 + 50) |= 0x2000u;
        }
        else
        {
          *(__m128 *)(v14 + 72) = _mm_and_ps((__m128)_mm_loadu_si128((const __m128i *)(v14 + 72)), (__m128)_xmm);
          *((_DWORD *)v14 + 50) &= ~0x2000u;
        }
LABEL_315:
        *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
        v17 = 0;
        goto LABEL_317;
      }
      ObfDereferenceObject(v14);
      v96 = P;
    }
    else
    {
      ObfDereferenceObject(v14);
      v96 = v90;
    }
    SeReleaseLuidAndAttributesArray(v96, PreviousMode);
    return STATUS_INVALID_LABEL;
  }
  if ( TokenInformationClass == TokenVirtualizationEnabled )
  {
    if ( (_DWORD)v4 != 4 )
    {
      goto LABEL_128;
    }
    if ( PreviousMode )
    {
      v58 = RtlReadULongFromUser((unsigned int *)TokenInformation);
    }
    else
    {
      v58 = *(_DWORD *)TokenInformation;
    }
    v139 = v58;
    SeSetVirtualizationToken((__int64)v14, v58);
LABEL_107:
    v17 = 0;
    goto LABEL_77;
  }
  if ( TokenInformationClass > TokenSessionReference )
  {
    v43 = TokenInformationClass - 16;
    if ( v43 )
    {
      v44 = v43 - 1;
      if ( v44 )
      {
        v45 = v44 - 2;
        if ( !v45 )
        {
          if ( (_DWORD)v4 == 8 )
          {
            if ( PreviousMode )
            {
              ULong64FromUser = (void *)RtlReadULong64FromUser((__int64)TokenInformation);
            }
            else
            {
              ULong64FromUser = *(void **)TokenInformation;
            }
            v146 = ULong64FromUser;
            v16 = SepLinkLogonSessions((__int64)v14, ULong64FromUser, PreviousMode);
            goto LABEL_30;
          }
          goto LABEL_128;
        }
        if ( v45 == 4 )
        {
          if ( (_DWORD)v4 != 4 )
          {
            goto LABEL_128;
          }
          if ( PreviousMode )
          {
            v46 = RtlReadULongFromUser((unsigned int *)TokenInformation);
          }
          else
          {
            v46 = *(_DWORD *)TokenInformation;
          }
          v138 = v46;
          if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
          {
            goto LABEL_133;
          }
          v47 = KeGetCurrentThread();
          --v47->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
          _InterlockedOr(v125, 0);
          v48 = *((_DWORD *)v14 + 50) | 0x200;
          if ( !v46 )
          {
            v48 = *((_DWORD *)v14 + 50) & 0xFFFFFDFF;
          }
          *((_DWORD *)v14 + 50) = v48;
          goto LABEL_120;
        }
        return STATUS_INVALID_PARAMETER;
      }
      Sid1 = 0LL;
      if ( (_DWORD)v4 != 8 )
      {
        goto LABEL_128;
      }
      if ( PreviousMode )
      {
        Sid1 = (PSID)RtlReadULong64FromUser((__int64)TokenInformation);
      }
      else
      {
        RtlCopyVolatileMemory(&Sid1, TokenInformation, 8uLL);
      }
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_133;
      }
      v50 = KeGetCurrentThread();
      --v50->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
      _InterlockedOr(v125, 0);
      if ( !*((_QWORD *)v14 + 28) )
      {
        *((_QWORD *)v14 + 28) = Sid1;
      }
LABEL_136:
      *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
LABEL_106:
      _InterlockedOr(v125, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      goto LABEL_107;
    }
    Sid1 = 0LL;
    if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      goto LABEL_133;
    }
    v51 = KeGetCurrentThread();
    --v51->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)v14 + 6), 1u);
    v52 = v14[119];
    ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
    KeLeaveCriticalRegion();
    if ( !v52 )
    {
      if ( !TokenInformation )
      {
        v55 = KeGetCurrentThread();
        --v55->KernelApcDisable;
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
        _InterlockedOr(v125, 0);
        v14[119] = 1;
        *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
        _InterlockedOr(v125, 0);
        ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
        KeLeaveCriticalRegion();
        v17 = 0;
        goto LABEL_77;
      }
      v17 = SepCaptureAuditPolicy(TokenInformation, PreviousMode, v53, v54, (int)Object, (int)HandleInformation, &Sid1);
      v132 = v17;
      if ( v17 < 0 )
      {
        goto LABEL_77;
      }
      v56 = KeGetCurrentThread();
      --v56->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
      _InterlockedOr(v125, 0);
      v14[119] = 2;
      v57 = (char *)Sid1;
      *(_OWORD *)(v14 + 88) = *(_OWORD *)Sid1;
      *(_OWORD *)(v14 + 103) = *(_OWORD *)(v57 + 15);
      *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
      _InterlockedOr(v125, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      SepModifyTokenPolicyCounter((__int64)(v14 + 88), 1);
      ObfDereferenceObject(v14);
      SepReleaseAuditPolicy(v57, PreviousMode);
      return 0;
    }
LABEL_175:
    v19 = STATUS_INVALID_PARAMETER;
LABEL_39:
    ObfDereferenceObject(v14);
    return v19;
  }
  if ( TokenInformationClass == TokenSessionReference )
  {
    if ( (_DWORD)v4 != 4 )
    {
      goto LABEL_128;
    }
    if ( PreviousMode )
    {
      v41 = RtlReadULongFromUser((unsigned int *)TokenInformation);
    }
    else
    {
      v41 = *(_DWORD *)TokenInformation;
    }
    v137 = v41;
    if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
    {
      goto LABEL_133;
    }
    if ( !v41 )
    {
      v42 = KeGetCurrentThread();
      --v42->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
      _InterlockedOr(v125, 0);
      if ( (*((_DWORD *)v14 + 50) & 0x20) == 0 )
      {
        if ( SeTokenLeakTracking )
        {
          SepRemoveTokenLogonSession((__int64)v14);
        }
        v17 = SepStopReferencingLogonSession((__int64)v14);
        if ( v17 < 0 )
        {
          goto LABEL_77;
        }
      }
      goto LABEL_106;
    }
    goto LABEL_175;
  }
  if ( TokenInformationClass == -2 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      if ( PreviousMode )
      {
        v40 = (void *)RtlReadULong64FromUser((__int64)TokenInformation);
      }
      else
      {
        v40 = *(void **)TokenInformation;
      }
      v145 = v40;
      v16 = SepOneWayLinkLogonSessions((__int64)v14, v40, PreviousMode);
      goto LABEL_30;
    }
    goto LABEL_128;
  }
  if ( TokenInformationClass != TokenOwner )
  {
    if ( TokenInformationClass == TokenPrimaryGroup )
    {
      if ( (unsigned int)v4 >= 8 )
      {
        if ( PreviousMode )
        {
          v27 = (_BYTE *)RtlReadULong64FromUser((__int64)TokenInformation);
        }
        else
        {
          v27 = *(_BYTE **)TokenInformation;
        }
        Sid1 = v27;
        v17 = SeCaptureSid(v27, PreviousMode, v12, v13, (int)Object, 1, &Sid1);
        v132 = v17;
        v28 = v14;
        if ( v17 >= 0 )
        {
          v29 = (unsigned __int8 *)Sid1;
          if ( SepIdAssignableAsGroup((__int64)v14, Sid1) )
          {
            v30 = 4 * v29[1];
            v31 = v30 + 8;
            v32 = KeGetCurrentThread();
            --v32->KernelApcDisable;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
            _InterlockedOr(v125, 0);
            v33 = *((_QWORD *)v14 + 23);
            if ( v33 )
            {
              v30 += *(unsigned __int16 *)(v33 + 2);
              v31 = v30 + 8;
            }
            if ( (unsigned int)(v30 + 8) <= *((_DWORD *)v14 + 34) )
            {
              v17 = SepExpandDynamic((__int64)v14, v31);
              if ( v17 >= 0 )
              {
                SepFreePrimaryGroup((__int64)v14);
                SepAppendPrimaryGroup((__int64)v14, v29);
                *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
                _InterlockedOr(v125, 0);
                ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
                KeLeaveCriticalRegion();
                v17 = 0;
              }
              else
              {
                _InterlockedOr(v125, 0);
                ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
                KeLeaveCriticalRegion();
              }
            }
            else
            {
              _InterlockedOr(v125, 0);
              ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
              KeLeaveCriticalRegion();
              v17 = STATUS_ALLOTTED_SPACE_EXCEEDED;
            }
          }
          else
          {
            v17 = STATUS_INVALID_PRIMARY_GROUP;
          }
          ObfDereferenceObject(v14);
          SeReleaseSid(v29, PreviousMode, 1);
          return v17;
        }
        goto LABEL_78;
      }
      goto LABEL_128;
    }
    if ( TokenInformationClass != TokenDefaultDacl )
    {
      if ( TokenInformationClass == TokenSessionId )
      {
        if ( (_DWORD)v4 == 4 )
        {
          if ( PreviousMode )
          {
            v15 = RtlReadULongFromUser((unsigned int *)TokenInformation);
          }
          else
          {
            v15 = *(_DWORD *)TokenInformation;
          }
          v136 = v15;
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            v16 = SeSetSessionIdToken(v14, v15);
LABEL_30:
            v17 = v16;
LABEL_77:
            v28 = v14;
LABEL_78:
            ObfDereferenceObject(v28);
            return v17;
          }
          goto LABEL_133;
        }
        goto LABEL_128;
      }
      return STATUS_INVALID_PARAMETER;
    }
    if ( (unsigned int)v4 < 8 )
    {
      goto LABEL_128;
    }
    if ( PreviousMode )
    {
      v18 = (ACL *)RtlReadULong64FromUser((__int64)TokenInformation);
    }
    else
    {
      v18 = *(ACL **)TokenInformation;
    }
    P = v18;
    if ( v18 )
    {
      v19 = SeCaptureAcl((unsigned __int16 *)v18, PreviousMode, v12, v13, 1, (int)HandleInformation, (ACL **)&P, &v134);
      v132 = v19;
      v20 = v134;
      v18 = (ACL *)P;
    }
    else
    {
      v20 = 0;
      LODWORD(v134) = 0;
      v19 = 0;
      v132 = 0;
    }
    if ( v19 < 0 )
    {
      goto LABEL_39;
    }
    v21 = KeGetCurrentThread();
    --v21->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
    _InterlockedOr(v125, 0);
    v22 = v20 + 4 * (*(unsigned __int8 *)(*((_QWORD *)v14 + 21) + 1LL) + 2);
    if ( v22 > *((_DWORD *)v14 + 34) )
    {
      _InterlockedOr(v125, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      if ( v18 )
      {
        SeReleaseAcl(v18, PreviousMode);
      }
      return STATUS_ALLOTTED_SPACE_EXCEEDED;
    }
    v19 = SepExpandDynamic((__int64)v14, v22);
    if ( v19 < 0
      || (v25 = (unsigned __int16 *)*((_QWORD *)v14 + 23)) != 0LL
      && (v19 = SeCaptureAcl(v25, 0, v23, v24, 1, (int)HandleInformation, (ACL **)&Sid1, &Flags), v19 < 0) )
    {
      _InterlockedOr(v125, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      if ( v18 )
      {
        SeReleaseAcl(v18, PreviousMode);
      }
      return v19;
    }
    SepFreeDefaultDacl((__int64)v14);
    if ( v18 )
    {
      SepAppendDefaultDacl((__int64)v14, v18);
    }
    SeTokenDefaultDaclChangedAuditAlarm(v26, (__int64)v14, (unsigned __int64)TokenHandle, (unsigned __int16 *)Sid1, v18);
    *((_QWORD *)v14 + 7) = _InterlockedIncrement64(&ExpLuid);
    _InterlockedOr(v125, 0);
    ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v14);
    if ( v18 )
    {
      SeReleaseAcl(v18, PreviousMode);
    }
    if ( Sid1 )
    {
      SeReleaseAcl(Sid1, 0);
    }
    return 0;
  }
  if ( (unsigned int)v4 < 8 )
  {
    goto LABEL_128;
  }
  if ( PreviousMode )
  {
    v34 = (_BYTE *)RtlReadULong64FromUser((__int64)TokenInformation);
  }
  else
  {
    v34 = *(_BYTE **)TokenInformation;
  }
  Sid1 = v34;
  v17 = SeCaptureSid(v34, PreviousMode, v12, v13, (int)Object, 1, &Sid1);
  v132 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_77;
  }
  v35 = 0;
  v131 = 0;
  v36 = 0;
  v37 = KeGetCurrentThread();
  --v37->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v14 + 6), 1u);
  _InterlockedOr(v125, 0);
  v38 = Sid1;
  while ( 1 )
  {
    if ( v36 >= *((_DWORD *)v14 + 31) )
    {
      _InterlockedOr(v125, 0);
      ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      SeReleaseSid(v38, PreviousMode, 1);
      return STATUS_INVALID_OWNER;
    }
    if ( RtlEqualSid(v38, *(PSID *)(*((_QWORD *)v14 + 19) + 16LL * v36)) )
    {
      break;
    }
    ++v36;
  }
  if ( SepIdAssignableAsOwner((__int64)v14, v36) )
  {
    *((_DWORD *)v14 + 36) = v36;
    v35 = 1;
    v131 = 1;
    v39 = 0;
  }
  else
  {
    v39 = STATUS_INVALID_OWNER;
  }
  if ( v35 )
  {
    P = (PVOID)_InterlockedIncrement64(&ExpLuid);
    *((_QWORD *)v14 + 7) = P;
  }
  _InterlockedOr(v125, 0);
  ExReleaseResourceLite(*((PERESOURCE *)v14 + 6));
  KeLeaveCriticalRegion();
  ObfDereferenceObject(v14);
  SeReleaseSid(v38, PreviousMode, 1);
  return v39;
}
