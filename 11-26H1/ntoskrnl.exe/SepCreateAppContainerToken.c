/*
 * XREFs of SepCreateAppContainerToken
 * Callers:
 *     NtCreateLowBoxToken
 *     SeSubProcessToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     ObReferenceObjectByHandle
 *     PsReferenceEffectiveToken
 *     RtlEqualSid
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlQueryElevationFlags
 *     SeCaptureSubjectContext
 *     SeLockSubjectContext
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCheckCreateAppContainer
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepIsAppSiloCapability
 *     SepLocateTokenIntegrity
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSidInTokenSidHash
 *     SeReleaseSubjectContext
 *     SeSetMandatoryPolicyToken
 *     SeUnlockSubjectContext
 */

NTSTATUS __fastcall SepCreateAppContainerToken(
        HANDLE *a1,
        PVOID *a2,
        ACCESS_MASK a3,
        volatile void *a4,
        KPROCESSOR_MODE AccessMode,
        __int64 a6)
{
  __int64 v8; // rax
  _BYTE *v9; // r15
  NTSTATUS result; // eax
  void *v11; // rcx
  __int64 v12; // r13
  int AppContainerSidType; // ebx
  char v14; // r12
  HANDLE *v15; // r14
  PVOID *v16; // rsi
  ACCESS_MASK GrantedAccess; // eax
  unsigned int i; // ebx
  unsigned int v19; // esi
  unsigned int j; // esi
  _QWORD *v21; // r14
  unsigned int k; // ebx
  __int64 v23; // r9
  struct _KTHREAD *CurrentThread; // rax
  __int64 TokenIntegrity; // rax
  __int64 v26; // rdx
  int v27; // eax
  PERESOURCE *PrimaryToken; // rsi
  struct _KTHREAD *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  struct _KTHREAD *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rsi
  int v36; // r9d
  struct _KTHREAD *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // ecx
  __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // edx
  __int64 v47; // rax
  __int64 v48; // r9
  int v49; // r8d
  unsigned int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rcx
  unsigned int v53; // eax
  int v54; // eax
  int v55; // eax
  _DWORD *v56; // rsi
  signed __int32 v57[8]; // [rsp+0h] [rbp-108h] BYREF
  char v58; // [rsp+40h] [rbp-C8h]
  char v59; // [rsp+41h] [rbp-C7h] BYREF
  PVOID v60; // [rsp+48h] [rbp-C0h] BYREF
  char v61; // [rsp+50h] [rbp-B8h] BYREF
  _APPCONTAINER_SID_TYPE v62; // [rsp+54h] [rbp-B4h] BYREF
  _RTL_ELEVATION_FLAGS Flags; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v64; // [rsp+5Ch] [rbp-ACh]
  ACCESS_MASK DesiredAccess; // [rsp+60h] [rbp-A8h] BYREF
  int v66; // [rsp+64h] [rbp-A4h] BYREF
  PVOID Token; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v68; // [rsp+70h] [rbp-98h]
  HANDLE Handle; // [rsp+78h] [rbp-90h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v70; // [rsp+80h] [rbp-88h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-50h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-48h] BYREF

  v62 = NotAppContainerSidType;
  Handle = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v61 = 0;
  Flags.Flags = 0;
  HandleInformation = 0LL;
  v60 = 0LL;
  v66 = 1;
  memset(&v70, 0, sizeof(v70));
  if ( a1 )
  {
    if ( !a2 )
    {
      goto LABEL_5;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_5:
  v8 = *(_QWORD *)(a6 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v68 = *(_QWORD **)(v8 + 24);
  v64 = *(_DWORD *)(v8 + 32);
  v11 = *(void **)(v8 + 8);
  if ( v11 )
  {
    Token = 0LL;
    result = ObReferenceObjectByHandle(v11, 2u, (POBJECT_TYPE)SeTokenObjectType, AccessMode, &Token, &HandleInformation);
    if ( result < 0 )
    {
      return result;
    }
    v12 = (__int64)Token;
  }
  else
  {
    v12 = PsReferenceEffectiveToken(
            (__int64)KeGetCurrentThread(),
            0x74726853u,
            &Token,
            (bool *)&v59,
            (int *)&DesiredAccess,
            0LL);
  }
  v58 = 0;
  v59 = 0;
  AppContainerSidType = SepCheckCreateAppContainer(v9);
  if ( AppContainerSidType < 0 )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v12 + 192) != 1 && *(int *)(v12 + 196) < 2 )
  {
    AppContainerSidType = -1073741659;
LABEL_15:
    v14 = v58;
    goto LABEL_16;
  }
  GrantedAccess = HandleInformation.GrantedAccess;
  if ( a3 )
  {
    GrantedAccess = a3;
  }
  DesiredAccess = GrantedAccess;
  if ( !RtlIsPackageSid(v9) )
  {
LABEL_33:
    AppContainerSidType = -1073741811;
    goto LABEL_15;
  }
  if ( ((v9[1] - 8) & 0xFB) != 0 )
  {
    AppContainerSidType = -1073700350;
    goto LABEL_15;
  }
  for ( i = 0; ; ++i )
  {
    v19 = v64;
    if ( i >= v64 )
    {
      break;
    }
    if ( !RtlIsCapabilitySid((PSID)v68[2 * i]) )
    {
      goto LABEL_33;
    }
    for ( j = 0; j < i; ++j )
    {
      if ( RtlEqualSid((PSID)v68[2 * i], (PSID)v68[2 * j]) )
      {
        goto LABEL_33;
      }
    }
  }
  v21 = v68;
  if ( !SepCapabilitiesHasAppSiloBaseSID(v64, (__int64)v68) )
  {
    for ( k = 0; k < v19; ++k )
    {
      if ( SepIsAppSiloCapability((_BYTE *)v21[2 * k]) )
      {
        goto LABEL_33;
      }
    }
  }
  AppContainerSidType = RtlGetAppContainerSidType(v9, &v62);
  if ( AppContainerSidType < 0 )
  {
    goto LABEL_15;
  }
  if ( v62 == ChildAppContainerSidType )
  {
    AppContainerSidType = SepCheckCapabilities((PACCESS_TOKEN)v12, v19, (__int64)v21, v23, &v61);
    if ( !v61 )
    {
      AppContainerSidType = -1073741790;
      goto LABEL_15;
    }
  }
  if ( AppContainerSidType < 0 )
  {
    goto LABEL_15;
  }
  RtlQueryElevationFlags(&Flags);
  if ( ((Flags.Flags >> 3) & 3) == 2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 48), 1u);
    TokenIntegrity = SepLocateTokenIntegrity(v12);
    if ( TokenIntegrity )
    {
      v26 = *(_QWORD *)TokenIntegrity;
      v27 = *(unsigned __int8 *)(*(_QWORD *)TokenIntegrity + 1LL);
      if ( (_BYTE)v27 )
      {
        if ( *(_DWORD *)(v26 + 4LL * (unsigned int)(v27 - 1) + 8) >= 0x3000u )
        {
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          SeCaptureSubjectContext(&SubjectContext);
          PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken;
          v29 = KeGetCurrentThread();
          --v29->KernelApcDisable;
          ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
          v30 = SepLocateTokenIntegrity((__int64)PrimaryToken);
          if ( v30 )
          {
            v31 = *(_QWORD *)v30;
            v32 = *(unsigned __int8 *)(*(_QWORD *)v30 + 1LL);
            if ( !(_BYTE)v32 || *(_DWORD *)(v31 + 4LL * (unsigned int)(v32 - 1) + 8) < 0x3000u )
            {
              AppContainerSidType = -1073741790;
            }
          }
          ExReleaseResourceLite(PrimaryToken[6]);
          KeLeaveCriticalRegion();
          SeReleaseSubjectContext(&SubjectContext);
        }
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 48));
    KeLeaveCriticalRegion();
    if ( AppContainerSidType < 0 )
    {
      goto LABEL_15;
    }
  }
  AppContainerSidType = SepDuplicateToken(v12, a4, 0, 1, 0, AccessMode, 0, (char **)&v60);
  if ( AppContainerSidType < 0 )
  {
    goto LABEL_15;
  }
  v14 = 1;
  AppContainerSidType = SeSetMandatoryPolicyToken((__int64)v60, &v66);
  if ( AppContainerSidType < 0 )
  {
    goto LABEL_16;
  }
  v33 = KeGetCurrentThread();
  --v33->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v60 + 6), 1u);
  _InterlockedOr(v57, 0);
  v59 = 1;
  v34 = SepLocateTokenIntegrity((__int64)v60);
  v35 = v34;
  if ( !v34 )
  {
    AppContainerSidType = -1073740730;
    goto LABEL_114;
  }
  v36 = *(unsigned __int8 *)(*(_QWORD *)v34 + 1LL);
  if ( (_BYTE)v36 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 4LL) & 1) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)v34 + 4LL * (unsigned int)(v36 - 1) + 8) = 4096;
LABEL_104:
      v14 = 1;
      goto LABEL_105;
    }
    SeCaptureSubjectContext(&v70);
    SeLockSubjectContext(&v70);
    v37 = KeGetCurrentThread();
    --v37->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 48), 1u);
    v38 = SepLocateTokenIntegrity(v12);
    if ( v38 )
    {
      v39 = *(_QWORD *)v38;
      v40 = *(unsigned __int8 *)(*(_QWORD *)v38 + 1LL);
      v41 = (_BYTE)v40 ? *(_DWORD *)(v39 + 4LL * (unsigned int)(v40 - 1) + 8) : 0;
      if ( *(_DWORD *)(*(_QWORD *)(a6 + 8) + 40LL) > v41 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 48));
        KeLeaveCriticalRegion();
LABEL_76:
        SeUnlockSubjectContext(&v70);
        SeReleaseSubjectContext(&v70);
        AppContainerSidType = -1073741790;
        v14 = 1;
        goto LABEL_16;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 48));
    KeLeaveCriticalRegion();
    v42 = SepLocateTokenIntegrity((__int64)v70.PrimaryToken);
    if ( v42 )
    {
      v43 = *(_QWORD *)v42;
      v44 = *(unsigned __int8 *)(*(_QWORD *)v42 + 1LL);
      if ( (_BYTE)v44 )
      {
        v45 = *(_DWORD *)(v43 + 4LL * (unsigned int)(v44 - 1) + 8);
      }
      else
      {
        v45 = 0;
      }
      v46 = *(_DWORD *)(*(_QWORD *)(a6 + 8) + 40LL);
      if ( v45 < v46 )
      {
        goto LABEL_76;
      }
      if ( v70.ClientToken )
      {
        if ( *((_DWORD *)v70.ClientToken + 48) == 2 && *((int *)v70.ClientToken + 49) < 2 )
        {
          goto LABEL_76;
        }
        v47 = SepLocateTokenIntegrity((__int64)v70.ClientToken);
        v48 = *(_QWORD *)v47;
        v49 = *(unsigned __int8 *)(*(_QWORD *)v47 + 1LL);
        if ( (_BYTE)v49 )
        {
          v50 = *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8);
        }
        else
        {
          v50 = 0;
        }
        if ( v50 >= v46 )
        {
          v51 = v46;
        }
        else if ( (_BYTE)v49 )
        {
          v51 = *(_DWORD *)(v48 + 4LL * (unsigned int)(v49 - 1) + 8);
        }
        else
        {
          v51 = 0;
        }
        if ( v46 >= v51 )
        {
          v52 = (unsigned int)(v49 - 1);
          v53 = (_BYTE)v49 ? *(_DWORD *)(v48 + 4 * v52 + 8) : 0;
          if ( v53 < v46 )
          {
            if ( (_BYTE)v49 )
            {
              v46 = *(_DWORD *)(v48 + 4 * v52 + 8);
            }
            else
            {
              v46 = 0;
            }
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)v35 + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)v35 + 1LL) - 1) + 8) = v46;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)v35 + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)v35 + 1LL) - 1) + 8) = 4096;
    }
    SeUnlockSubjectContext(&v70);
    SeReleaseSubjectContext(&v70);
    goto LABEL_104;
  }
LABEL_105:
  *((_QWORD *)v60 + 9) &= 0x200800000uLL;
  *((_QWORD *)v60 + 10) &= 0x200800000uLL;
  *((_QWORD *)v60 + 8) &= 0x200800000uLL;
  v54 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
  if ( !(_BYTE)v54 || *(_DWORD *)(*(_QWORD *)v35 + 4LL * (unsigned int)(v54 - 1) + 8) < 0x2000u )
  {
    *((_DWORD *)v60 + 50) &= ~0x2000u;
  }
  if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
  {
    v55 = *(unsigned __int8 *)(*(_QWORD *)v35 + 1LL);
    if ( !(_BYTE)v55 || *(_DWORD *)(*(_QWORD *)v35 + 4LL * (unsigned int)(v55 - 1) + 8) < 0x3000u )
    {
      *((_DWORD *)v60 + 50) &= ~0x1000u;
    }
  }
  *((_DWORD *)v60 + 50) |= 0x4000u;
LABEL_114:
  if ( AppContainerSidType >= 0 )
  {
    AppContainerSidType = SepSetTokenCapabilities((__int64)v60, v9, v21, v64);
    if ( AppContainerSidType >= 0 )
    {
      AppContainerSidType = SepSetTokenLowboxNumber((__int64)v60, v9);
      if ( AppContainerSidType >= 0 )
      {
        *((_QWORD *)&v72 + 1) = v9;
        AppContainerSidType = SepSetTokenCachedHandles(
                                v60,
                                (int *)&v72,
                                *(_DWORD *)(a6 + 24),
                                *(struct _KLOCK_ENTRIES **)(a6 + 16));
        if ( AppContainerSidType >= 0 )
        {
          AppContainerSidType = SepSetTokenPackage((__int64)v60, v9);
          if ( AppContainerSidType >= 0 )
          {
            AppContainerSidType = SepAppendAceToTokenDefaultDacl((__int64)v60, v9);
            if ( AppContainerSidType >= 0 )
            {
              v56 = v60;
              if ( SepSidInTokenSidHash(
                     (__int64)v60 + 808,
                     0LL,
                     (unsigned __int8 *)SePermissiveLearningModeCapabilitySid,
                     0,
                     1,
                     0) )
              {
                _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                *((_DWORD *)v60 + 50) |= 0x3000000u;
              }
              else
              {
                v56[50] &= 0xFCFFFFFF;
                if ( SepSidInTokenSidHash(
                       (__int64)v60 + 808,
                       0LL,
                       (unsigned __int8 *)SeLearningModeLoggingCapabilitySid,
                       0,
                       1,
                       0) )
                {
                  _InterlockedAdd(&SepLearningModeTokenCount, 1u);
                  *((_DWORD *)v60 + 50) |= 0x1000000u;
                }
              }
              *((_QWORD *)v60 + 7) = _InterlockedIncrement64(&ExpLuid);
              _InterlockedOr(v57, 0);
              ExReleaseResourceLite(*((PERESOURCE *)v60 + 6));
              KeLeaveCriticalRegion();
              v59 = 0;
              v15 = a1;
              if ( a1 )
              {
                AppContainerSidType = ObInsertObject(v60, 0LL, DesiredAccess, 1u, 0LL, &Handle);
                if ( AppContainerSidType < 0 )
                {
                  v14 = 0;
                  goto LABEL_17;
                }
                AppContainerSidType = SepAppendAceToTokenObjectAcl((__int64)v60, 983551, v9);
                if ( AppContainerSidType < 0 )
                {
                  goto LABEL_17;
                }
                SepFinalizeTokenAcls(v60);
                ObfDereferenceObjectWithTag(v60, 'tlfD');
                v14 = 0;
              }
              v16 = a2;
              if ( a2 )
              {
                *a2 = v60;
              }
              goto LABEL_18;
            }
          }
        }
      }
    }
  }
LABEL_16:
  v15 = a1;
LABEL_17:
  v16 = a2;
LABEL_18:
  if ( v59 )
  {
    if ( AppContainerSidType >= 0 )
    {
      *((_QWORD *)v60 + 7) = _InterlockedIncrement64(&ExpLuid);
    }
    _InterlockedOr(v57, 0);
    ExReleaseResourceLite(*((PERESOURCE *)v60 + 6));
    KeLeaveCriticalRegion();
  }
  if ( AppContainerSidType >= 0 )
  {
    if ( v15 )
    {
      *v15 = Handle;
    }
    else if ( v16 )
    {
      *v16 = v60;
    }
  }
  else
  {
    if ( v14 )
    {
      ObfDereferenceObjectWithTag(v60, 'tlfD');
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, AccessMode);
    }
  }
  if ( v12 )
  {
    ObfDereferenceObjectWithTag((PVOID)v12, 'tlfD');
  }
  return AppContainerSidType;
}
