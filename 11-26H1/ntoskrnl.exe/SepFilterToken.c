/*
 * XREFs of SepFilterToken
 * Callers:
 *     NtFilterToken
 *     SeFilterToken
 * Callees:
 *     AuthzBasepDuplicateSecurityAttributes
 *     DbgPrint
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 *     ExReleaseResourceLite
 *     Feature_295645497__private_IsEnabledDeviceUsageNoInline
 *     Feature_AgentId2__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySidAndAttributesArray
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlIsSandboxedToken
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SeCaptureSubjectContext
 *     SeIsSystemContext
 *     SepAddTokenLogonSession
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepModifyTokenPolicyCounter
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepReferenceLogonSession
 *     SepRemoveDisabledGroupsAndPrivileges
 *     SepSetLogonSessionToken
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 *     SepSetTokenTrust
 *     SepSidInSidAndAttributes
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SepFilterToken(
        __int64 a1,
        char a2,
        char a3,
        unsigned int a4,
        unsigned __int8 **a5,
        int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        char **a11)
{
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v14; // edi
  PVOID *Pool2; // rax
  PVOID *v16; // rsi
  PVOID *v17; // r14
  PVOID *v18; // rcx
  _ERESOURCE *v20; // r15
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // r9d
  int v24; // r8d
  ULONG v25; // r13d
  unsigned int v26; // ecx
  unsigned int v27; // edi
  int v28; // eax
  unsigned int v29; // r12d
  bool v30; // zf
  char *v31; // rdi
  ULONG v32; // eax
  struct _KTHREAD *v33; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v35; // ecx
  unsigned int v36; // ecx
  int v37; // esi
  _ERESOURCE *v38; // rcx
  _DWORD *v39; // rcx
  _DWORD *v40; // rcx
  __int64 v41; // rdx
  _KPROCESS *Process; // rcx
  void *v43; // rsi
  __int64 v44; // rdx
  _SID_AND_ATTRIBUTES *v45; // r14
  unsigned int v46; // eax
  int v47; // r15d
  unsigned int v48; // ecx
  _SID_AND_ATTRIBUTES *v49; // r15
  __int64 v50; // r8
  NTSTATUS v51; // eax
  _SID_AND_ATTRIBUTES *v52; // r14
  unsigned int v53; // edx
  __int64 v54; // rax
  int v55; // eax
  SIZE_T v56; // r15
  char *v57; // rax
  char *v58; // r14
  bool v59; // zf
  char v60; // al
  unsigned int v61; // r9d
  int v62; // r15d
  int v63; // r12d
  unsigned __int8 *v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // eax
  KPROCESSOR_MODE v69; // bl
  struct _KTHREAD *v70; // rax
  PERESOURCE *PrimaryToken; // rbx
  _SID_AND_ATTRIBUTES *v72; // rcx
  __int64 v73; // rcx
  int v74; // edx
  int SidArea; // [rsp+28h] [rbp-B9h]
  ULONG RemainingSidAreaSize[2]; // [rsp+58h] [rbp-89h] BYREF
  PSID Object; // [rsp+60h] [rbp-81h] BYREF
  int v78; // [rsp+68h] [rbp-79h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-71h] BYREF
  int v80; // [rsp+90h] [rbp-51h]
  struct _SECURITY_SUBJECT_CONTEXT Context; // [rsp+C0h] [rbp-21h] BYREF

  Object = 0LL;
  LOWORD(RemainingSidAreaSize[0]) = 0;
  v78 = a3 & 8;
  CurrentThread = KeGetCurrentThread();
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  memset(&Context, 0, sizeof(Context));
  if ( (a3 & 8) != 0 && (*(_DWORD *)(a1 + 200) & 0x58) != 0 )
  {
    return 3221225485LL;
  }
  v14 = 0;
  BYTE2(RemainingSidAreaSize[0]) = CurrentThread->PreviousMode;
  if ( a8 )
  {
    while ( !RtlIsPackageSid(*(PSID *)(a9 + 16LL * v14)) && !RtlIsCapabilitySid(*(PSID *)(a9 + 16LL * v14)) )
    {
      if ( ++v14 >= a8 )
      {
        goto LABEL_7;
      }
    }
    return 3221225485LL;
  }
LABEL_7:
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[2] = Pool2 + 1;
  v17 = 0LL;
  Pool2[1] = Pool2 + 1;
  Pool2[5] = Pool2 + 4;
  Pool2[4] = Pool2 + 4;
  *((_DWORD *)Pool2 + 6) = 0;
  if ( SeTokenLeakTracking )
  {
    v17 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v17 )
    {
      v18 = v16;
      goto LABEL_15;
    }
  }
  v20 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v20 )
  {
    ExFreePoolWithTag(v16, 0);
    if ( !SeTokenLeakTracking )
    {
      return 3221225626LL;
    }
    v18 = v17;
LABEL_15:
    ExFreePoolWithTag(v18, 0);
    return 3221225626LL;
  }
  v21 = *(_DWORD *)(a1 + 132);
  v22 = v21 + a10;
  if ( v21 + a10 < v21 )
  {
    v27 = -1073741675;
LABEL_126:
    ExFreePoolWithTag(v20, 0);
    ExFreePoolWithTag(v16, 0);
    v30 = SeTokenLeakTracking == 0;
    goto LABEL_127;
  }
  v23 = v22 + 4;
  v24 = -1;
  if ( v22 + 4 < v22 )
  {
    v25 = -1;
    v26 = 1471;
  }
  else
  {
    v25 = v22 + 4;
    v26 = v22 + 1476;
  }
  RemainingSidAreaSize[1] = v25;
  v27 = v23 < v22 ? 0xC0000095 : 0;
  if ( v23 < v22 )
  {
    goto LABEL_126;
  }
  if ( v26 >= 0x5C0 )
  {
    v24 = v26;
  }
  v27 = v26 < 0x5C0 ? 0xC0000095 : 0;
  if ( v26 < 0x5C0 )
  {
    goto LABEL_126;
  }
  v80 = 48;
  v28 = ObCreateObjectEx(a2, SeTokenObjectType, 0LL, a2, SidArea, v24, *(_DWORD *)(a1 + 136), v24, &Object, 0LL);
  v29 = 0;
  v27 = v28;
  if ( v28 >= 0 )
  {
    v31 = (char *)Object;
    *((_QWORD *)Object + 6) = v20;
    ExInitializeResourceLite(v20);
    *((_QWORD *)v31 + 7) = _InterlockedIncrement64(&ExpLuid);
    *((_QWORD *)v31 + 2) = _InterlockedIncrement64(&ExpLuid);
    v31[204] = 0;
    *((_QWORD *)v31 + 3) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)v31 = *(_OWORD *)a1;
    *((_DWORD *)v31 + 35) = 0;
    *((_DWORD *)v31 + 32) = 0;
    *((_DWORD *)v31 + 33) = v25;
    *((_QWORD *)v31 + 4) = *(_QWORD *)(a1 + 16);
    *((_DWORD *)v31 + 48) = *(_DWORD *)(a1 + 192);
    *((_DWORD *)v31 + 49) = *(_DWORD *)(a1 + 196);
    *((_QWORD *)v31 + 5) = *(_QWORD *)(a1 + 40);
    *((_QWORD *)v31 + 28) = *(_QWORD *)(a1 + 224);
    *((_QWORD *)v31 + 140) = 0LL;
    *((_QWORD *)v31 + 141) = 0LL;
    *((_QWORD *)v31 + 137) = 0LL;
    *((_QWORD *)v31 + 143) = v17;
    *((_DWORD *)v31 + 30) = 0;
    *((_QWORD *)v31 + 145) = 0LL;
    if ( SeTokenLeakTracking )
    {
      v32 = RtlWalkFrameChain(v17 + 5, 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(*((_QWORD *)v31 + 143) + 40LL + 8LL * v32), 30 - v32, 1u);
      }
    }
    v33 = KeGetCurrentThread();
    --v33->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
    *((_DWORD *)v31 + 34) = *(_DWORD *)(a1 + 136);
    *((_DWORD *)v31 + 36) = *(_DWORD *)(a1 + 144);
    SepSetTokenSessionById((__int64)v31, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL);
    *((_DWORD *)v31 + 30) = *(_DWORD *)(a1 + 120);
    IsEnabledDeviceUsageNoInline = Feature_295645497__private_IsEnabledDeviceUsageNoInline();
    v35 = *(_DWORD *)(a1 + 200);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v36 = v35 & 0xEFFFFBD7;
    }
    else
    {
      v36 = v35 & 0xFFFFFBD7;
    }
    *((_DWORD *)v31 + 50) = v36;
    if ( (v36 & 0x1000000) != 0 )
    {
      _InterlockedAdd(&SepLearningModeTokenCount, 1u);
    }
    *(_OWORD *)(v31 + 88) = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(v31 + 104) = *(_OWORD *)(a1 + 104);
    *((_DWORD *)v31 + 52) = *(_DWORD *)(a1 + 208);
    *((_DWORD *)v31 + 53) = *(_DWORD *)(a1 + 212);
    *((_OWORD *)v31 + 4) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)v31 + 10) = *(_QWORD *)(a1 + 80);
    if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v31 + 146) = *(_QWORD *)(a1 + 1168);
    }
    if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v31 + 292) ^= (*(_DWORD *)(a1 + 1168) ^ *((_DWORD *)v31 + 292)) & 2;
    }
    *((_QWORD *)v31 + 97) = v16;
    if ( v31[119] == 2 )
    {
      SepModifyTokenPolicyCounter((__int64)(v31 + 88), 1);
    }
    *((_QWORD *)v31 + 135) = 0LL;
    *((_QWORD *)v31 + 136) = 0LL;
    *((_QWORD *)v31 + 144) = 0LL;
    *((_QWORD *)v31 + 99) = 0LL;
    *((_QWORD *)v31 + 98) = 0LL;
    *((_DWORD *)v31 + 200) = 0;
    memset_0(v31 + 808, 0, 0x110uLL);
    *((_QWORD *)v31 + 22) = 0LL;
    *((_QWORD *)v31 + 138) = 0LL;
    *((_QWORD *)v31 + 139) = 0LL;
    *((_QWORD *)v31 + 142) = 0LL;
    v37 = SepDuplicateLogonSessionReference((__int64)v31, a1);
    if ( v37 < 0 )
    {
      goto LABEL_42;
    }
    if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(a1 + 200) & 0x10000000) != 0 )
    {
      v39 = (_DWORD *)(*((_QWORD *)v31 + 27) + 16LL);
      Object = 0LL;
      v37 = SepReferenceLogonSession(v39, (__int64 *)&Object);
      if ( v37 < 0 )
      {
        goto LABEL_42;
      }
      *((_DWORD *)v31 + 50) |= 0x10000000u;
    }
    SepRefDerefLuidToIndexEntryIfNecessary(a1, 0);
    *((_QWORD *)v31 + 142) = *(_QWORD *)(a1 + 1136);
    v40 = *(_DWORD **)(a1 + 776);
    if ( *v40 )
    {
      v37 = AuthzBasepDuplicateSecurityAttributes((__int64)v40, *((_QWORD *)v31 + 97), 0);
      if ( v37 < 0 )
      {
        goto LABEL_42;
      }
    }
    if ( *(_QWORD *)(a1 + 1096) )
    {
      v37 = SepDuplicateTokenClaims(a1, (__int64)v31);
      if ( v37 < 0 )
      {
        goto LABEL_42;
      }
    }
    if ( SeTokenLeakTracking )
    {
      **((_QWORD **)v31 + 143) = KeGetCurrentThread()[1].CycleTime;
      *(_QWORD *)(*((_QWORD *)v31 + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
      *(_DWORD *)(*((_QWORD *)v31 + 143) + 32LL) = 15;
      *(_DWORD *)(*((_QWORD *)v31 + 143) + 280LL) = 0;
      *(_DWORD *)(*((_QWORD *)v31 + 143) + 284LL) = 0;
      v41 = *((_QWORD *)v31 + 143);
      Process = KeGetCurrentThread()->ApcState.Process;
      *(_QWORD *)(v41 + 16) = Process[1].SecureState.EntireField;
      *(_DWORD *)(v41 + 24) = Process[1].KernelWaitTime;
      *(_WORD *)(v41 + 28) = WORD2(Process[1].KernelWaitTime);
      *(_BYTE *)(v41 + 30) = BYTE6(Process[1].KernelWaitTime);
      SepAddTokenLogonSession((__int64)v31);
    }
    if ( (a3 & 2) != 0 )
    {
      v43 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x746C6644u);
      if ( (int)SeIsSystemContext(v43, RemainingSidAreaSize) >= 0 && LOBYTE(RemainingSidAreaSize[0]) )
      {
        *((_DWORD *)v31 + 50) |= 0x40u;
      }
      ObfDereferenceObject(v43);
    }
    if ( (((_BYTE)v31 - 64) & 7) != 0 )
    {
      v44 = 8 - (((_BYTE)v31 - 64) & 7u);
      v25 -= v44;
      RemainingSidAreaSize[1] = v25;
      v45 = (_SID_AND_ATTRIBUTES *)&v31[v44 + 1472];
    }
    else
    {
      v45 = (_SID_AND_ATTRIBUTES *)(v31 + 1472);
    }
    v46 = *(_DWORD *)(a1 + 128);
    v47 = *(_DWORD *)(a1 + 124);
    v48 = a8;
    *((_QWORD *)v31 + 19) = v45;
    if ( v46 > a8 )
    {
      v48 = v46;
    }
    v49 = &v45[v48 + v47];
    Object = v49;
    if ( SepTokenSidSharingEnabled )
    {
      v37 = SepDuplicateTokenUserAndGroups(a1, (__int64)v31);
      if ( v37 < 0 )
      {
        *((_QWORD *)v31 + 19) = 0LL;
        goto LABEL_42;
      }
    }
    else
    {
      *((_DWORD *)v31 + 31) = *(_DWORD *)(a1 + 124);
      v51 = RtlCopySidAndAttributesArray(
              *(_DWORD *)(a1 + 124),
              *(PSID_AND_ATTRIBUTES *)(a1 + 152),
              v25,
              v45,
              v49,
              &Object,
              &RemainingSidAreaSize[1]);
      v49 = (_SID_AND_ATTRIBUTES *)Object;
      v37 = v51;
      v25 = RemainingSidAreaSize[1];
    }
    v52 = (_SID_AND_ATTRIBUTES *)((char *)v45 + (unsigned int)(16 * *(_DWORD *)(a1 + 124)));
    *((_QWORD *)v31 + 20) = v52;
    if ( a8 )
    {
      do
      {
        v53 = *(_DWORD *)(a1 + 128);
        if ( !v53 || SepSidInSidAndAttributes(*(unsigned __int8 ***)(a1 + 160), v53, v50, *(_BYTE **)(a9 + 16LL * v29)) )
        {
          v37 = RtlCopySidAndAttributesArray(
                  1u,
                  (PSID_AND_ATTRIBUTES)(a9 + 16LL * v29),
                  v25,
                  v52,
                  v49,
                  &Object,
                  &RemainingSidAreaSize[1]);
          v49 = (_SID_AND_ATTRIBUTES *)Object;
          ++v52;
          v25 = RemainingSidAreaSize[1];
          *(_DWORD *)(*((_QWORD *)v31 + 20) + 16LL * (unsigned int)(*((_DWORD *)v31 + 32))++ + 8) = 7;
        }
        ++v29;
      }
      while ( v29 < a8 );
    }
    v54 = *(_QWORD *)(a1 + 184);
    if ( v54 )
    {
      v55 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + *(unsigned __int16 *)(v54 + 2);
    }
    else
    {
      v55 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL);
    }
    v56 = (unsigned int)(v55 + 8);
    v57 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v56, 'dTeS');
    *((_QWORD *)v31 + 22) = v57;
    v58 = v57;
    if ( !v57 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
      v37 = -1073741670;
      goto LABEL_44;
    }
    if ( *(_DWORD *)(a1 + 128) )
    {
      v59 = *((_DWORD *)v31 + 32) == 0;
      if ( !*((_DWORD *)v31 + 32) )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
        v37 = -1073741811;
        goto LABEL_44;
      }
    }
    else
    {
      v59 = *((_DWORD *)v31 + 32) == 0;
    }
    if ( v59 )
    {
      v60 = 0;
      *((_QWORD *)v31 + 20) = 0LL;
    }
    else
    {
      *((_DWORD *)v31 + 50) |= 0x810u;
      v60 = 1;
    }
    if ( v78 )
    {
      *((_DWORD *)v31 + 50) |= 0x18u;
    }
    else if ( !v60 )
    {
      goto LABEL_91;
    }
    SepSetLogonSessionToken(a1);
LABEL_91:
    memmove(v58, *(const void **)(a1 + 176), v56);
    if ( *(_QWORD *)(a1 + 184) )
    {
      *((_QWORD *)v31 + 23) = &v58[*(_DWORD *)(a1 + 184) - *(_DWORD *)(a1 + 176)];
    }
    else
    {
      *((_QWORD *)v31 + 23) = 0LL;
    }
    v61 = *(_DWORD *)(a1 + 800);
    v62 = *(_DWORD *)(a1 + 168);
    v63 = *(_DWORD *)(a1 + 176);
    if ( v61 )
    {
      v37 = SepSetTokenCapabilities((__int64)v31, *(void **)(a1 + 784), *(_QWORD **)(a1 + 792), v61);
    }
    if ( v37 >= 0 )
    {
      v64 = *(unsigned __int8 **)(a1 + 784);
      if ( !v64 || (v37 = SepSetTokenPackage((__int64)v31, v64), v37 >= 0) )
      {
        v65 = *(_QWORD *)(a1 + 1080);
        if ( v65 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v65 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v31 + 135) = *(_QWORD *)(a1 + 1080);
        }
        v66 = *(_QWORD *)(a1 + 1088);
        if ( v66 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v66 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v31 + 136) = *(_QWORD *)(a1 + 1088);
        }
        v67 = *(_QWORD *)(a1 + 1152);
        if ( v67 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v67 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v31 + 144) = *(_QWORD *)(a1 + 1152);
        }
        v68 = SepSetTokenTrust((__int64)v31, *(unsigned __int8 **)(a1 + 1104));
        v38 = *(_ERESOURCE **)(a1 + 48);
        v37 = v68;
        if ( v68 >= 0 )
        {
          ExReleaseResourceLite(v38);
          KeLeaveCriticalRegion();
          *((_QWORD *)v31 + 21) = &v58[v62 - v63];
          SepRemoveDisabledGroupsAndPrivileges((const __m128i *)v31, a3, a4, a5, a6, a7);
          RtlSidHashInitialize(
            *((PSID_AND_ATTRIBUTES *)v31 + 19),
            *((_DWORD *)v31 + 31),
            (PSID_AND_ATTRIBUTES_HASH)(v31 + 232));
          RtlSidHashInitialize(
            *((PSID_AND_ATTRIBUTES *)v31 + 20),
            *((_DWORD *)v31 + 32),
            (PSID_AND_ATTRIBUTES_HASH)(v31 + 504));
          SeCaptureSubjectContext(&SubjectContext);
          v69 = BYTE2(RemainingSidAreaSize[0]);
          Context.PrimaryToken = SubjectContext.PrimaryToken;
          if ( RtlIsSandboxedToken(&SubjectContext, SBYTE2(RemainingSidAreaSize[0]))
            && RtlIsSandboxedToken(&Context, v69)
            && ((v70 = KeGetCurrentThread(),
                 PrimaryToken = (PERESOURCE *)SubjectContext.PrimaryToken,
                 --v70->KernelApcDisable,
                 ExAcquireResourceSharedLite(PrimaryToken[6], 1u),
                 v37 = SepNewTokenAsRestrictedAsProcessToken(
                         (signed __int32 *)v31,
                         PrimaryToken,
                         (_BYTE *)RemainingSidAreaSize + 1),
                 ExReleaseResourceLite(PrimaryToken[6]),
                 KeLeaveCriticalRegion(),
                 v37 < 0)
             || !BYTE1(RemainingSidAreaSize[0])) )
          {
            ObfDereferenceObject(v31);
            SeReleaseSubjectContext(&SubjectContext);
          }
          else
          {
            SeReleaseSubjectContext(&SubjectContext);
            v72 = (_SID_AND_ATTRIBUTES *)*((_QWORD *)v31 + 99);
            if ( v72 )
            {
              RtlSidHashInitialize(v72, *((_DWORD *)v31 + 200), (PSID_AND_ATTRIBUTES_HASH)(v31 + 808));
            }
            if ( SeTokenLeakTracking )
            {
              if ( SepTokenLeakMethodWatch == 15
                && KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
              {
                v73 = *((_QWORD *)v31 + 143);
                *(_DWORD *)(v73 + 280) = _InterlockedIncrement(&SepTokenLeakMethodCount);
                v74 = *(_DWORD *)(*((_QWORD *)v31 + 143) + 280LL);
                if ( v74 >= SepTokenLeakBreakCount )
                {
                  DbgPrint("\nToken number 0x%x = 0x%p\n", v74, v31);
                  __debugbreak();
                }
              }
            }
            *a11 = v31;
          }
          return (unsigned int)v37;
        }
        goto LABEL_43;
      }
    }
LABEL_42:
    v38 = *(_ERESOURCE **)(a1 + 48);
LABEL_43:
    ExReleaseResourceLite(v38);
LABEL_44:
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v31);
    return (unsigned int)v37;
  }
  ExFreePoolWithTag(v20, 0);
  ExFreePoolWithTag(v16, 0);
  v30 = SeTokenLeakTracking == 0;
LABEL_127:
  if ( !v30 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  return v27;
}
