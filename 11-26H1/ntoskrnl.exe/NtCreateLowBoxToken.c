/*
 * XREFs of NtCreateLowBoxToken
 * Callers:
 *     DifNtCreateLowBoxTokenWrapper
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlEqualSid
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlQueryElevationFlags
 *     RtlReadULong64FromUser
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     RtlWriteULong64ToUser
 *     SeCaptureHandles
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCaptureSubjectContext
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCheckCreateAppContainer
 *     SepCreateAppContainerToken
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepIsAppSiloCapability
 *     SepLocateTokenIntegrity
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSidInTokenSidHash
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 */

NTSTATUS NtCreateLowBoxToken(
        PHANDLE TokenHandle,
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PSID PackageSid,
        ULONG CapabilityCount,
        PSID_AND_ATTRIBUTES Capabilities,
        ULONG HandleCount,
        HANDLE *Handles)
{
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // r12
  char v14; // r15
  __int64 v15; // rax
  NTSTATUS result; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  char v19; // r13
  NTSTATUS AppContainerToken; // ebx
  _BYTE *v21; // rsi
  PERESOURCE *v22; // r14
  ACCESS_MASK GrantedAccess; // ecx
  ULONG i; // ebx
  ULONG j; // r14d
  ULONG k; // ebx
  __int64 v27; // r9
  struct _KTHREAD *CurrentThread; // rax
  PSID *TokenIntegrity; // rax
  PSID v30; // r15
  int v31; // ecx
  PERESOURCE *PrimaryToken; // r15
  struct _KTHREAD *v33; // rax
  int v34; // ecx
  struct _KTHREAD *v35; // rax
  __int64 v36; // rax
  void *v37; // rcx
  int v38; // eax
  _DWORD *v39; // rbx
  PSID v40; // r14
  char PreviousMode; // si
  __int64 ULong64FromUser; // rax
  signed __int32 v43[8]; // [rsp+0h] [rbp-138h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-118h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-110h]
  __int64 v46; // [rsp+30h] [rbp-108h]
  char v47; // [rsp+50h] [rbp-E8h]
  char v48; // [rsp+51h] [rbp-E7h]
  char v49; // [rsp+52h] [rbp-E6h]
  PVOID v50; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Token; // [rsp+68h] [rbp-D0h] BYREF
  PVOID P; // [rsp+70h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-C0h] BYREF
  PSID v55; // [rsp+80h] [rbp-B8h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+88h] [rbp-B0h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+8Ch] [rbp-ACh] BYREF
  PSID Sid; // [rsp+90h] [rbp-A8h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v59; // [rsp+98h] [rbp-A0h] BYREF
  int v60; // [rsp+A0h] [rbp-98h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-90h] BYREF
  __int128 v62; // [rsp+C8h] [rbp-70h]
  __int128 v63; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v64; // [rsp+E8h] [rbp-50h]

  v55 = 0LL;
  P = 0LL;
  Handle = 0LL;
  v63 = 0LL;
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    v40 = 0LL;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v62 = 0LL;
    v64 = 0LL;
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)TokenHandle);
      RtlWriteULong64ToUser(TokenHandle, ULong64FromUser);
      ProbeForRead(Handles, 8LL * HandleCount, 8u);
    }
    if ( !ExistingTokenHandle )
    {
      return STATUS_INVALID_HANDLE;
    }
    if ( !PackageSid )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( HandleCount )
    {
      if ( !Handles )
      {
        return STATUS_INVALID_PARAMETER_MIX;
      }
    }
    else if ( Handles )
    {
      return STATUS_INVALID_PARAMETER_MIX;
    }
    AppContainerToken = SeCaptureSid(PackageSid, PreviousMode, v11, v12, (int)Object, 1, &Handle);
    if ( AppContainerToken >= 0 )
    {
      if ( CapabilityCount )
      {
        if ( Capabilities )
        {
LABEL_122:
          if ( Capabilities )
          {
            AppContainerToken = SeCaptureSidAndAttributesArray(
                                  Capabilities,
                                  CapabilityCount,
                                  PreviousMode,
                                  0LL,
                                  0,
                                  (__int64)HandleInformation,
                                  v46,
                                  &v55,
                                  (unsigned int *)&Sid);
            v40 = v55;
          }
          if ( AppContainerToken >= 0 )
          {
            AppContainerToken = SeCaptureHandles(HandleCount, (__int64)Handles, &P);
            if ( AppContainerToken >= 0 )
            {
              *((_QWORD *)&v63 + 1) = &SubjectContext;
              LODWORD(SubjectContext.ClientToken) = 48;
              HIDWORD(SubjectContext.ClientToken) |= 1u;
              SubjectContext.PrimaryToken = Handle;
              SubjectContext.ProcessAuditId = v40;
              LODWORD(v62) = CapabilityCount;
              *(_QWORD *)&SubjectContext.ImpersonationLevel = ExistingTokenHandle;
              *(_QWORD *)&v64 = P;
              DWORD2(v64) = HandleCount;
              AppContainerToken = SepCreateAppContainerToken(
                                    TokenHandle,
                                    0LL,
                                    DesiredAccess,
                                    ObjectAttributes,
                                    PreviousMode,
                                    (__int64)&v63);
            }
          }
          goto LABEL_127;
        }
      }
      else if ( !Capabilities )
      {
        goto LABEL_122;
      }
      AppContainerToken = STATUS_INVALID_PARAMETER_MIX;
    }
LABEL_127:
    if ( v40 )
    {
      SeReleaseLuidAndAttributesArray(v40, PreviousMode);
    }
    if ( Handle )
    {
      SeReleaseSid(Handle, PreviousMode, 1);
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return AppContainerToken;
  }
  v13 = 0LL;
  Sid = 0LL;
  v59 = 0LL;
  v50 = 0LL;
  v60 = 1;
  AppContainerSidType = NotAppContainerSidType;
  LOBYTE(v51) = 0;
  *(_QWORD *)&v64 = 0LL;
  Flags.Flags = 0;
  v14 = KeGetCurrentThread()->PreviousMode;
  v48 = v14;
  if ( v14 )
  {
    v15 = RtlReadULong64FromUser((__int64)TokenHandle);
    RtlWriteULong64ToUser(TokenHandle, v15);
    ProbeForRead(Handles, 8LL * HandleCount, 8u);
  }
  if ( PackageSid )
  {
    if ( HandleCount )
    {
      if ( Handles )
      {
        goto LABEL_9;
      }
    }
    else if ( !Handles )
    {
LABEL_9:
      Token = 0LL;
      result = ObReferenceObjectByHandle(ExistingTokenHandle, 2u, (POBJECT_TYPE)SeTokenObjectType, v14, &Token, &v59);
      if ( result < 0 )
      {
        return result;
      }
      v49 = 0;
      v19 = 0;
      v47 = 0;
      AppContainerToken = SeCaptureSid(PackageSid, v14, v17, v18, (int)Object, 1, &Sid);
      v21 = Sid;
      if ( AppContainerToken < 0 )
      {
        v22 = (PERESOURCE *)Token;
        goto LABEL_42;
      }
      AppContainerToken = SepCheckCreateAppContainer(Sid);
      v22 = (PERESOURCE *)Token;
      if ( AppContainerToken < 0 )
      {
LABEL_42:
        if ( v49 )
        {
          if ( AppContainerToken >= 0 )
          {
            *((_QWORD *)v50 + 7) = _InterlockedIncrement64(&ExpLuid);
          }
          _InterlockedOr(v43, 0);
          ExReleaseResourceLite(*((PERESOURCE *)v50 + 6));
          KeLeaveCriticalRegion();
        }
        if ( AppContainerToken < 0 )
        {
          if ( v19 )
          {
            ObfDereferenceObject(v50);
          }
          if ( Handle )
          {
            ObCloseHandle(Handle, v14);
          }
        }
        if ( v13 )
        {
          SeReleaseLuidAndAttributesArray(v13, v14);
        }
        if ( v21 )
        {
          SeReleaseSid(v21, v14, 1);
        }
        if ( v22 )
        {
          ObfDereferenceObject(v22);
        }
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( AppContainerToken >= 0 )
        {
          if ( v14 )
          {
            RtlWriteULong64ToUser(TokenHandle, (__int64)Handle);
          }
          else
          {
            *TokenHandle = Handle;
          }
        }
        return AppContainerToken;
      }
      if ( *((_DWORD *)Token + 48) != 1 && *((int *)Token + 49) < 2 )
      {
        AppContainerToken = STATUS_BAD_IMPERSONATION_LEVEL;
        goto LABEL_42;
      }
      GrantedAccess = v59.GrantedAccess;
      if ( DesiredAccess )
      {
        GrantedAccess = DesiredAccess;
      }
      v59.HandleAttributes = GrantedAccess;
      if ( CapabilityCount )
      {
        if ( Capabilities )
        {
          goto LABEL_22;
        }
      }
      else if ( !Capabilities )
      {
LABEL_22:
        if ( Capabilities )
        {
          AppContainerToken = SeCaptureSidAndAttributesArray(
                                Capabilities,
                                CapabilityCount,
                                v14,
                                0LL,
                                0,
                                (__int64)HandleInformation,
                                v46,
                                &v55,
                                (unsigned int *)&Sid);
          v13 = v55;
        }
        if ( AppContainerToken >= 0 )
        {
          AppContainerToken = SeCaptureHandles(HandleCount, (__int64)Handles, &P);
          if ( AppContainerToken >= 0 )
          {
            if ( RtlIsPackageSid(v21) )
            {
              if ( ((v21[1] - 8) & 0xFB) == 0 )
              {
                for ( i = 0; i < CapabilityCount; ++i )
                {
                  if ( !RtlIsCapabilitySid((PSID)v13[2 * i]) )
                  {
LABEL_38:
                    AppContainerToken = STATUS_INVALID_PARAMETER;
                    goto LABEL_39;
                  }
                  for ( j = 0; j < i; ++j )
                  {
                    if ( RtlEqualSid((PSID)v13[2 * i], (PSID)v13[2 * j]) )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                if ( !SepCapabilitiesHasAppSiloBaseSID(CapabilityCount, (__int64)v13) )
                {
                  for ( k = 0; k < CapabilityCount; ++k )
                  {
                    if ( SepIsAppSiloCapability((_BYTE *)v13[2 * k]) )
                    {
                      goto LABEL_38;
                    }
                  }
                }
                AppContainerToken = RtlGetAppContainerSidType(v21, &AppContainerSidType);
                if ( AppContainerToken < 0 )
                {
LABEL_39:
                  v22 = (PERESOURCE *)Token;
                }
                else
                {
                  v22 = (PERESOURCE *)Token;
                  if ( AppContainerSidType != ChildAppContainerSidType
                    || (AppContainerToken = SepCheckCapabilities(
                                              Token,
                                              CapabilityCount,
                                              (__int64)v13,
                                              v27,
                                              (char *)&v51),
                        (_BYTE)v51) )
                  {
                    if ( AppContainerToken >= 0 )
                    {
                      RtlQueryElevationFlags(&Flags);
                      if ( ((Flags.Flags >> 3) & 3) != 2 )
                      {
                        goto LABEL_81;
                      }
                      CurrentThread = KeGetCurrentThread();
                      --CurrentThread->KernelApcDisable;
                      ExAcquireResourceSharedLite(v22[6], 1u);
                      TokenIntegrity = (PSID *)SepLocateTokenIntegrity((__int64)v22);
                      if ( TokenIntegrity )
                      {
                        v30 = *TokenIntegrity;
                        v31 = *RtlSubAuthorityCountSid(*TokenIntegrity);
                        if ( (_BYTE)v31 )
                        {
                          if ( *RtlSubAuthoritySid(v30, v31 - 1) >= 0x3000 )
                          {
                            memset(&SubjectContext, 0, sizeof(SubjectContext));
                            SeCaptureSubjectContext(&SubjectContext);
                            PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
                            v33 = KeGetCurrentThread();
                            --v33->KernelApcDisable;
                            ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
                            v55 = *(PSID *)SepLocateTokenIntegrity((__int64)PrimaryToken);
                            v34 = *RtlSubAuthorityCountSid(v55);
                            if ( !(_BYTE)v34 || *RtlSubAuthoritySid(v55, v34 - 1) < 0x3000 )
                            {
                              AppContainerToken = STATUS_ACCESS_DENIED;
                            }
                            ExReleaseResourceLite(PrimaryToken[6]);
                            KeLeaveCriticalRegion();
                            SeReleaseSubjectContext(&SubjectContext);
                          }
                        }
                      }
                      ExReleaseResourceLite(v22[6]);
                      KeLeaveCriticalRegion();
                      if ( AppContainerToken >= 0 )
                      {
LABEL_81:
                        v14 = v48;
                        AppContainerToken = SepDuplicateToken(
                                              (__int64)v22,
                                              ObjectAttributes,
                                              0,
                                              1,
                                              0,
                                              v48,
                                              0,
                                              (char **)&v50);
                        if ( AppContainerToken >= 0 )
                        {
                          v47 = 1;
                          AppContainerToken = SeSetMandatoryPolicyToken((__int64)v50, &v60);
                          if ( AppContainerToken >= 0 )
                          {
                            v35 = KeGetCurrentThread();
                            --v35->KernelApcDisable;
                            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v50 + 6), 1u);
                            _InterlockedOr(v43, 0);
                            v49 = 1;
                            v36 = SepLocateTokenIntegrity((__int64)v50);
                            if ( v36 )
                            {
                              v37 = *(void **)v36;
                              v38 = *(unsigned __int8 *)(*(_QWORD *)v36 + 1LL);
                              if ( (_BYTE)v38 )
                              {
                                *RtlSubAuthoritySid(v37, v38 - 1) = 4096;
                              }
                              *((_QWORD *)v50 + 9) &= 0x200800000uLL;
                              *((_QWORD *)v50 + 10) &= 0x200800000uLL;
                              *((_QWORD *)v50 + 8) &= 0x200800000uLL;
                              *((_DWORD *)v50 + 50) &= (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
                                                     ? 0xFFFFCFFF
                                                     : 0xFFFFDFFF;
                              *((_DWORD *)v50 + 50) |= 0x4000u;
                            }
                            else
                            {
                              AppContainerToken = STATUS_INVALID_LABEL;
                            }
                            if ( AppContainerToken >= 0 )
                            {
                              AppContainerToken = SepSetTokenCapabilities((__int64)v50, v21, v13, CapabilityCount);
                              v19 = 0;
                              if ( AppContainerToken >= 0 )
                              {
                                AppContainerToken = SepSetTokenLowboxNumber((__int64)v50, v21);
                                if ( AppContainerToken >= 0 )
                                {
                                  *((_QWORD *)&v63 + 1) = v21;
                                  AppContainerToken = SepSetTokenCachedHandles(
                                                        v50,
                                                        (int *)&v63,
                                                        HandleCount,
                                                        (struct _KLOCK_ENTRIES *)P);
                                  if ( AppContainerToken >= 0 )
                                  {
                                    AppContainerToken = SepSetTokenPackage((__int64)v50, v21);
                                    if ( AppContainerToken >= 0 )
                                    {
                                      AppContainerToken = SepAppendAceToTokenDefaultDacl((__int64)v50, v21);
                                      if ( AppContainerToken >= 0 )
                                      {
                                        v39 = v50;
                                        if ( SepSidInTokenSidHash(
                                               (__int64)v50 + 808,
                                               0LL,
                                               (unsigned __int8 *)SePermissiveLearningModeCapabilitySid,
                                               0,
                                               1,
                                               0) )
                                        {
                                          _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                                          *((_DWORD *)v50 + 50) |= 0x3000000u;
                                        }
                                        else
                                        {
                                          v39[50] &= 0xFCFFFFFF;
                                          if ( SepSidInTokenSidHash(
                                                 (__int64)v50 + 808,
                                                 0LL,
                                                 (unsigned __int8 *)SeLearningModeLoggingCapabilitySid,
                                                 0,
                                                 1,
                                                 0) )
                                          {
                                            _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                                            *((_DWORD *)v50 + 50) |= 0x1000000u;
                                          }
                                        }
                                        *((_QWORD *)v50 + 7) = _InterlockedIncrement64(&ExpLuid);
                                        _InterlockedOr(v43, 0);
                                        ExReleaseResourceLite(*((PERESOURCE *)v50 + 6));
                                        KeLeaveCriticalRegion();
                                        v49 = 0;
                                        AppContainerToken = ObInsertObjectEx(
                                                              v50,
                                                              0LL,
                                                              v59.HandleAttributes,
                                                              1,
                                                              0,
                                                              0LL,
                                                              (__int64 *)&Handle);
                                        if ( AppContainerToken < 0 )
                                        {
                                          goto LABEL_42;
                                        }
                                        AppContainerToken = SepAppendAceToTokenObjectAcl((__int64)v50, 983551, v21);
                                        if ( AppContainerToken >= 0 )
                                        {
                                          SepFinalizeTokenAcls(v50);
                                          ObfDereferenceObject(v50);
                                          goto LABEL_42;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_41;
                      }
                    }
                  }
                  else
                  {
                    AppContainerToken = STATUS_ACCESS_DENIED;
                  }
                }
                v14 = v48;
                goto LABEL_41;
              }
              AppContainerToken = STATUS_INVALID_PACKAGE_SID_LENGTH;
            }
            else
            {
              AppContainerToken = STATUS_INVALID_PARAMETER;
            }
          }
        }
LABEL_41:
        v19 = v47;
        goto LABEL_42;
      }
      AppContainerToken = STATUS_INVALID_PARAMETER_MIX;
      goto LABEL_41;
    }
    return STATUS_INVALID_PARAMETER_MIX;
  }
  return STATUS_INVALID_PARAMETER;
}
