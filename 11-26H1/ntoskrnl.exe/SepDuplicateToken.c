/*
 * XREFs of SepDuplicateToken
 * Callers:
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtImpersonateAnonymousToken
 *     NtOpenThreadTokenEx
 *     NtQueryInformationToken
 *     PsImpersonateClient
 *     SeCopyClientToken
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeGetLinkedToken
 *     SeGetLogonSessionToken
 *     SepCreateAppContainerToken
 *     SepCreateClientSecurityEx
 *     SepGetAnonymousToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessionsEx
 *     SepSetLogonSessionToken
 *     SeSubProcessToken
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
 *     RtlSidHashInitialize
 *     RtlWalkFrameChain
 *     SepAddTokenLogonSession
 *     SepDuplicateLogonSessionReference
 *     SepDuplicateTokenClaims
 *     SepDuplicateTokenUserAndGroups
 *     SepMakeTokenEffectiveOnly
 *     SepModifyTokenPolicyCounter
 *     SepRefDerefLuidToIndexEntryIfNecessary
 *     SepReferenceLogonSession
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 *     SepSetTokenTrust
 */

__int64 __fastcall SepDuplicateToken(
        __int64 a1,
        volatile void *a2,
        char a3,
        int a4,
        unsigned int a5,
        char a6,
        char a7,
        char **a8)
{
  PVOID *Pool2; // rax
  PVOID *v14; // rsi
  PVOID *v15; // rbp
  PVOID *v16; // rcx
  _ERESOURCE *v17; // r14
  int v18; // ebx
  char *v19; // rbx
  ULONG v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v23; // ecx
  unsigned int v24; // ecx
  int v25; // esi
  _ERESOURCE *v26; // rcx
  _DWORD *v27; // rcx
  char *v28; // r14
  char *v29; // rcx
  int i; // eax
  __int64 v31; // rax
  char *v32; // rax
  int j; // ecx
  __int64 v34; // rax
  int v35; // eax
  SIZE_T v36; // rbp
  char *v37; // rax
  char *v38; // r14
  __int64 v39; // rax
  char *v40; // r14
  unsigned int v41; // r9d
  unsigned __int8 *v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  _KPROCESS *Process; // rcx
  _SID_AND_ATTRIBUTES *v49; // rcx
  __int64 v50; // rcx
  int v51; // edx
  int v52; // [rsp+20h] [rbp-88h]
  PVOID Object[11]; // [rsp+50h] [rbp-58h] BYREF

  Object[0] = 0LL;
  if ( a4 == 2 && a5 > 3 )
  {
    return 3221225637LL;
  }
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'tAeS');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 0;
  Pool2[2] = Pool2 + 1;
  v15 = 0LL;
  Pool2[1] = Pool2 + 1;
  Pool2[5] = Pool2 + 4;
  Pool2[4] = Pool2 + 4;
  *((_DWORD *)Pool2 + 6) = 0;
  if ( SeTokenLeakTracking )
  {
    v15 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x120uLL, 'tAeS');
    if ( !v15 )
    {
      v16 = v14;
      goto LABEL_11;
    }
  }
  v17 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'lTeS');
  if ( !v17 )
  {
    ExFreePoolWithTag(v14, 0);
    if ( !SeTokenLeakTracking )
    {
      return 3221225626LL;
    }
    v16 = v15;
LABEL_11:
    ExFreePoolWithTag(v16, 0);
    return 3221225626LL;
  }
  if ( *(_DWORD *)(a1 + 132) >= 0xFFFFFA40 )
  {
    ExFreePoolWithTag(v14, 0);
    ExFreePoolWithTag(v17, 0);
    if ( SeTokenLeakTracking )
    {
      ExFreePoolWithTag(v15, 0);
    }
    return 3221225621LL;
  }
  v18 = ObCreateObjectEx(
          a6,
          SeTokenObjectType,
          a2,
          a6,
          v52,
          *(_DWORD *)(a1 + 132) + 1472,
          *(_DWORD *)(a1 + 136),
          *(_DWORD *)(a1 + 132) + 1472,
          Object,
          0LL);
  if ( v18 >= 0 )
  {
    v19 = (char *)Object[0];
    *((_QWORD *)Object[0] + 2) = _InterlockedIncrement64(&ExpLuid);
    v19[204] = 0;
    *((_DWORD *)v19 + 48) = a4;
    *((_DWORD *)v19 + 49) = a5;
    *((_QWORD *)v19 + 6) = v17;
    ExInitializeResourceLite(v17);
    *((_QWORD *)v19 + 3) = *(_QWORD *)(a1 + 24);
    *(_OWORD *)v19 = *(_OWORD *)a1;
    *((_DWORD *)v19 + 35) = 0;
    *((_QWORD *)v19 + 4) = *(_QWORD *)(a1 + 32);
    *((_QWORD *)v19 + 5) = *(_QWORD *)(a1 + 40);
    *((_QWORD *)v19 + 28) = *(_QWORD *)(a1 + 224);
    *((_QWORD *)v19 + 140) = 0LL;
    *((_QWORD *)v19 + 141) = 0LL;
    *((_QWORD *)v19 + 137) = 0LL;
    *((_QWORD *)v19 + 143) = v15;
    *((_DWORD *)v19 + 30) = 0;
    *((_QWORD *)v19 + 145) = 0LL;
    if ( SeTokenLeakTracking )
    {
      v20 = RtlWalkFrameChain(v15 + 5, 0x1Eu, 0);
      if ( KeGetCurrentIrql() < 2u )
      {
        RtlWalkFrameChain((PVOID *)(*((_QWORD *)v19 + 143) + 40LL + 8LL * v20), 30 - v20, 1u);
      }
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 48), 1u);
    *((_QWORD *)v19 + 7) = *(_QWORD *)(a1 + 56);
    *((_DWORD *)v19 + 34) = *(_DWORD *)(a1 + 136);
    *((_DWORD *)v19 + 36) = *(_DWORD *)(a1 + 144);
    *((_DWORD *)v19 + 32) = *(_DWORD *)(a1 + 128);
    *((_DWORD *)v19 + 33) = *(_DWORD *)(a1 + 132);
    IsEnabledDeviceUsageNoInline = Feature_295645497__private_IsEnabledDeviceUsageNoInline();
    v23 = *(_DWORD *)(a1 + 200);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v24 = v23 & 0xEFFFFBDF;
    }
    else
    {
      v24 = v23 & 0xFFFFFBDF;
    }
    *((_DWORD *)v19 + 50) = v24;
    if ( (v24 & 0x1000000) != 0 )
    {
      _InterlockedIncrement(&SepLearningModeTokenCount);
    }
    SepSetTokenSessionById((__int64)v19, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL);
    *((_DWORD *)v19 + 30) = *(_DWORD *)(a1 + 120);
    *(_OWORD *)(v19 + 88) = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(v19 + 104) = *(_OWORD *)(a1 + 104);
    *((_DWORD *)v19 + 52) = *(_DWORD *)(a1 + 208);
    *((_DWORD *)v19 + 53) = *(_DWORD *)(a1 + 212);
    *((_OWORD *)v19 + 4) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)v19 + 10) = *(_QWORD *)(a1 + 80);
    if ( (unsigned int)Feature_ShadowAdminAppCompat__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v19 + 146) = *(_QWORD *)(a1 + 1168);
    }
    if ( (unsigned int)Feature_AgentId2__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_DWORD *)v19 + 292) ^= (*(_DWORD *)(a1 + 1168) ^ *((_DWORD *)v19 + 292)) & 2;
    }
    *((_QWORD *)v19 + 97) = v14;
    *((_QWORD *)v19 + 135) = 0LL;
    *((_QWORD *)v19 + 136) = 0LL;
    *((_QWORD *)v19 + 144) = 0LL;
    *((_QWORD *)v19 + 99) = 0LL;
    *((_QWORD *)v19 + 98) = 0LL;
    *((_DWORD *)v19 + 200) = 0;
    memset_0(v19 + 808, 0, 0x110uLL);
    *((_QWORD *)v19 + 22) = 0LL;
    *((_QWORD *)v19 + 138) = 0LL;
    *((_QWORD *)v19 + 139) = 0LL;
    *((_QWORD *)v19 + 142) = 0LL;
    if ( v19[119] == 2 )
    {
      SepModifyTokenPolicyCounter((__int64)(v19 + 88), 1);
    }
    v25 = SepDuplicateLogonSessionReference((__int64)v19, a1);
    if ( v25 < 0 )
    {
      goto LABEL_36;
    }
    if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(a1 + 200) & 0x10000000) != 0 )
    {
      v25 = SepReferenceLogonSession((_DWORD *)(*((_QWORD *)v19 + 27) + 16LL), (__int64 *)Object);
      if ( v25 < 0 )
      {
        goto LABEL_36;
      }
      *((_DWORD *)v19 + 50) |= 0x10000000u;
    }
    SepRefDerefLuidToIndexEntryIfNecessary(a1, 0);
    *((_QWORD *)v19 + 142) = *(_QWORD *)(a1 + 1136);
    v27 = *(_DWORD **)(a1 + 776);
    if ( *v27 )
    {
      v25 = AuthzBasepDuplicateSecurityAttributes((__int64)v27, *((_QWORD *)v19 + 97), a7);
      if ( v25 < 0 )
      {
        goto LABEL_36;
      }
    }
    memmove(v19 + 1472, (const void *)(a1 + 1472), *(unsigned int *)(a1 + 132));
    v28 = &v19[-a1];
    if ( SepTokenSidSharingEnabled )
    {
      *((_QWORD *)v19 + 19) = &v28[*(_QWORD *)(a1 + 152)];
      v25 = SepDuplicateTokenUserAndGroups(a1, (__int64)v19);
      if ( v25 < 0 )
      {
        *((_QWORD *)v19 + 19) = 0LL;
        goto LABEL_36;
      }
    }
    else
    {
      *((_DWORD *)v19 + 31) = *(_DWORD *)(a1 + 124);
      v29 = &v28[*(_QWORD *)(a1 + 152)];
      *((_QWORD *)v19 + 19) = v29;
      for ( i = *((_DWORD *)v19 + 31); i; --i )
      {
        *(_QWORD *)v29 += v28;
        v29 += 16;
      }
    }
    v31 = *(_QWORD *)(a1 + 160);
    *((_QWORD *)v19 + 20) = v31;
    if ( v31 )
    {
      v32 = &v28[v31];
      *((_QWORD *)v19 + 20) = v32;
      for ( j = *((_DWORD *)v19 + 32); j; --j )
      {
        *(_QWORD *)v32 += v28;
        v32 += 16;
      }
    }
    v34 = *(_QWORD *)(a1 + 184);
    if ( v34 )
    {
      v35 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL) + *(unsigned __int16 *)(v34 + 2);
    }
    else
    {
      v35 = 4 * *(unsigned __int8 *)(*(_QWORD *)(a1 + 168) + 1LL);
    }
    v36 = (unsigned int)(v35 + 8);
    v37 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v36, 'dTeS');
    *((_QWORD *)v19 + 22) = v37;
    v38 = v37;
    if ( !v37 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
      v25 = -1073741670;
      goto LABEL_38;
    }
    memmove(v37, *(const void **)(a1 + 176), v36);
    v39 = *(_QWORD *)(a1 + 184);
    v40 = &v38[-*(_QWORD *)(a1 + 176)];
    *((_QWORD *)v19 + 23) = v39;
    if ( v39 )
    {
      *((_QWORD *)v19 + 23) = &v40[v39];
    }
    *((_QWORD *)v19 + 21) = &v40[*(_QWORD *)(a1 + 168)];
    v41 = *(_DWORD *)(a1 + 800);
    if ( v41 )
    {
      v25 = SepSetTokenCapabilities((__int64)v19, *(void **)(a1 + 784), *(_QWORD **)(a1 + 792), v41);
    }
    if ( v25 >= 0 )
    {
      v42 = *(unsigned __int8 **)(a1 + 784);
      if ( !v42 || (v25 = SepSetTokenPackage((__int64)v19, v42), v25 >= 0) )
      {
        v43 = *(_QWORD *)(a1 + 1080);
        if ( v43 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v43 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v19 + 135) = *(_QWORD *)(a1 + 1080);
        }
        v44 = *(_QWORD *)(a1 + 1088);
        if ( v44 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v44 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v19 + 136) = *(_QWORD *)(a1 + 1088);
        }
        v45 = *(_QWORD *)(a1 + 1152);
        if ( v45 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v45 + 24)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *((_QWORD *)v19 + 144) = *(_QWORD *)(a1 + 1152);
        }
        if ( !*(_QWORD *)(a1 + 1096) || (v25 = SepDuplicateTokenClaims(a1, (__int64)v19), v25 >= 0) )
        {
          v46 = SepSetTokenTrust((__int64)v19, *(unsigned __int8 **)(a1 + 1104));
          v26 = *(_ERESOURCE **)(a1 + 48);
          v25 = v46;
          if ( v46 >= 0 )
          {
            ExReleaseResourceLite(v26);
            KeLeaveCriticalRegion();
            if ( SeTokenLeakTracking )
            {
              **((_QWORD **)v19 + 143) = KeGetCurrentThread()[1].CycleTime;
              *(_QWORD *)(*((_QWORD *)v19 + 143) + 8LL) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
              *(_DWORD *)(*((_QWORD *)v19 + 143) + 32LL) = 13;
              *(_DWORD *)(*((_QWORD *)v19 + 143) + 280LL) = 0;
              *(_DWORD *)(*((_QWORD *)v19 + 143) + 284LL) = 0;
              v47 = *((_QWORD *)v19 + 143);
              Process = KeGetCurrentThread()->ApcState.Process;
              *(_QWORD *)(v47 + 16) = Process[1].SecureState.EntireField;
              *(_DWORD *)(v47 + 24) = Process[1].KernelWaitTime;
              *(_WORD *)(v47 + 28) = WORD2(Process[1].KernelWaitTime);
              *(_BYTE *)(v47 + 30) = BYTE6(Process[1].KernelWaitTime);
              SepAddTokenLogonSession((__int64)v19);
            }
            if ( a3 )
            {
              SepMakeTokenEffectiveOnly((__int64)v19);
            }
            RtlSidHashInitialize(
              *((PSID_AND_ATTRIBUTES *)v19 + 19),
              *((_DWORD *)v19 + 31),
              (PSID_AND_ATTRIBUTES_HASH)(v19 + 232));
            RtlSidHashInitialize(
              *((PSID_AND_ATTRIBUTES *)v19 + 20),
              *((_DWORD *)v19 + 32),
              (PSID_AND_ATTRIBUTES_HASH)(v19 + 504));
            v49 = (_SID_AND_ATTRIBUTES *)*((_QWORD *)v19 + 99);
            if ( v49 )
            {
              RtlSidHashInitialize(v49, *((_DWORD *)v19 + 200), (PSID_AND_ATTRIBUTES_HASH)(v19 + 808));
            }
            if ( SeTokenLeakTracking )
            {
              if ( SepTokenLeakMethodWatch == 13
                && KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink == (struct _LIST_ENTRY *)SepTokenLeakProcessCid )
              {
                v50 = *((_QWORD *)v19 + 143);
                *(_DWORD *)(v50 + 280) = _InterlockedIncrement(&SepTokenLeakMethodCount);
                v51 = *(_DWORD *)(*((_QWORD *)v19 + 143) + 280LL);
                if ( v51 >= SepTokenLeakBreakCount )
                {
                  DbgPrint("\nToken number 0x%x = 0x%p\n", v51, v19);
                  __debugbreak();
                }
              }
            }
            *a8 = v19;
            return (unsigned int)v25;
          }
          goto LABEL_37;
        }
      }
    }
LABEL_36:
    v26 = *(_ERESOURCE **)(a1 + 48);
LABEL_37:
    ExReleaseResourceLite(v26);
LABEL_38:
    KeLeaveCriticalRegion();
    ObfDereferenceObject(v19);
    return (unsigned int)v25;
  }
  ExFreePoolWithTag(v14, 0);
  ExFreePoolWithTag(v17, 0);
  if ( SeTokenLeakTracking )
  {
    ExFreePoolWithTag(v15, 0);
  }
  return (unsigned int)v18;
}
