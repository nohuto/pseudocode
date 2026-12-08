/*
 * XREFs of EtwpRegisterUMProvider
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpAddGuidEntry
 *     EtwpApplyScopeFilters
 *     EtwpCheckLoggerControlAccess
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpCopySchematizedFilters
 *     EtwpGetSchematizedFilterSize
 *     EtwpReferenceGuidEntry
 *     EtwpTrackProviderRegistration
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateEnableMask
 *     EtwWrite
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpAllocateObject
 *     ObpCaptureObjectCreateInformation
 *     ObpFreeObjectNameBuffer
 *     ObpPushStackInfo
 *     ObpRegisterObject
 *     ObReferenceObjectByPointer
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall EtwpRegisterUMProvider(__int64 a1, void *a2, int a3, char a4, _DWORD *a5)
{
  void *v5; // rsi
  struct _KLOCK_ENTRIES *v7; // r9
  __int16 v8; // cx
  unsigned int v9; // r12d
  __int64 v10; // rdx
  char *v11; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // rcx
  char **v14; // rdi
  unsigned __int64 *v15; // r15
  void *v16; // rdx
  AutoBoost *v17; // rbx
  char *i; // rbx
  void *v19; // rbx
  struct _KLOCK_ENTRIES *v20; // r9
  int inserted; // r15d
  __int64 *v22; // r12
  _WORD *v23; // r13
  struct _KTHREAD *v24; // rax
  unsigned __int64 *v25; // rbx
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // rdi
  struct _KTHREAD *v29; // rax
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rdi
  _DWORD *v33; // r8
  _QWORD *v34; // rcx
  __int64 v35; // r12
  POBJECT_TYPE v36; // r13
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *P; // rdi
  __int64 v39; // rbx
  _WORD *v40; // rdi
  void *v41; // rcx
  struct _KPRCB *v42; // rcx
  _GENERAL_LOOKASIDE *v43; // r8
  _KPROCESS *Process; // rbx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  volatile signed __int16 *ClientToken; // r12
  bool v48; // zf
  __int64 v49; // rcx
  __int16 v50; // cx
  __int16 v51; // bx
  __int64 v52; // rax
  _DWORD *v53; // rdi
  int SchematizedFilterSize; // eax
  int v55; // eax
  unsigned __int64 v56; // rax
  signed __int64 v57; // r8
  __int64 v58; // rtt
  __int64 *v59; // rbx
  signed __int64 v60; // rax
  signed __int64 v61; // r8
  __int64 v62; // rtt
  struct _KPRCB *v64; // rcx
  _GENERAL_LOOKASIDE *v65; // r8
  int v66; // eax
  char *v67; // r8
  __int16 v68; // dx
  unsigned int v69; // ebx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // r12
  __int64 v73; // rax
  __int64 v74; // r13
  __int64 v75; // r13
  _EX_RUNDOWN_REF_CACHE_AWARE *v76; // rcx
  int v77; // eax
  int v78; // r12d
  unsigned int DefaultNonPagedPoolCharge; // ecx
  char *v80; // rdi
  _GENERAL_LOOKASIDE *L; // rdi
  unsigned int v82; // edx
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  __int16 v99[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v100; // [rsp+54h] [rbp-ACh] BYREF
  char *v101; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS AccessStatus[2]; // [rsp+60h] [rbp-A0h] BYREF
  ACCESS_MASK GrantedAccess[2]; // [rsp+68h] [rbp-98h] BYREF
  int v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h]
  __int64 v106; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v107; // [rsp+88h] [rbp-78h]
  __int64 v108; // [rsp+90h] [rbp-70h] BYREF
  __int64 v109; // [rsp+98h] [rbp-68h]
  void *v110; // [rsp+A0h] [rbp-60h]
  char *v111; // [rsp+A8h] [rbp-58h]
  _QWORD *v112; // [rsp+B0h] [rbp-50h]
  _QWORD v113[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v114; // [rsp+D8h] [rbp-28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E8h] [rbp-18h] BYREF

  v5 = a2;
  LODWORD(v101) = a3;
  v110 = a2;
  LOBYTE(v99[0]) = a4;
  v107 = a5;
  v106 = 0LL;
  LODWORD(v105) = 0;
  if ( memcmp(a2, &SecurityProviderGuid, 0x10uLL) )
  {
    v8 = *((_WORD *)v5 + 10);
    v104 = *((_DWORD *)v5 + 4);
    v100 = v8;
    if ( (unsigned int)(v104 - 2) > 1 )
    {
      v10 = 736LL;
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v10 = 720LL;
    }
    v11 = 0LL;
    CurrentThread = KeGetCurrentThread();
    v13 = a1 + 56LL * ((*(_DWORD *)v5 ^ *((_DWORD *)v5 + 1) ^ *((_DWORD *)v5 + 2) ^ *((_DWORD *)v5 + 3)) & 0x3F);
    --CurrentThread->KernelApcDisable;
    v14 = (char **)(v10 + v13);
    v15 = (unsigned __int64 *)(v13 + 768);
    v17 = (AutoBoost *)KeAbPreAcquire(v13 + 768, 0LL, 0LL, v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v15, 0, v17, (struct _KLOCK_ENTRIES *)v15);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    for ( i = *v14; i != (char *)v14; i = *(char **)i )
    {
      if ( !memcmp(v5, i + 40, 0x10uLL) && EtwpReferenceGuidEntry((ULONG_PTR)i) )
      {
        v11 = i;
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v15);
    }
    KeAbPostRelease((ULONG_PTR)v15);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( !v11 )
    {
      v11 = EtwpAddGuidEntry(a1, (unsigned int *)v5, v9);
      if ( !v11 )
      {
        return (unsigned int)-1073741801;
      }
    }
    v19 = (void *)*((_QWORD *)v11 + 9);
    AccessStatus[0] = 0;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    GrantedAccess[0] = 0;
    SeCaptureSubjectContext(&SubjectContext);
    SeAccessCheck(
      v19,
      &SubjectContext,
      0,
      0x800u,
      0,
      0LL,
      (PGENERIC_MAPPING)&EtwpGenericMapping,
      1,
      GrantedAccess,
      AccessStatus);
    SeReleaseSubjectContext(&SubjectContext);
    inserted = AccessStatus[0];
    if ( AccessStatus[0] < 0 )
    {
      goto LABEL_85;
    }
    if ( AccessStatus[0] )
    {
LABEL_84:
      if ( !v11 )
      {
        return (unsigned int)inserted;
      }
LABEL_85:
      EtwpUnreferenceGuidEntry(v11);
      return (unsigned int)inserted;
    }
    v22 = (__int64 *)(v11 + 656);
    v23 = 0LL;
    *(_QWORD *)AccessStatus = 0LL;
    *(_QWORD *)GrantedAccess = v11 + 656;
    if ( *((_QWORD *)v11 + 82) )
    {
      v24 = KeGetCurrentThread();
      --v24->KernelApcDisable;
      v25 = (unsigned __int64 *)(*v22 + 664);
      v26 = (AutoBoost *)KeAbPreAcquire((__int64)v25, 0LL, 0LL, v20);
      v28 = v26;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v25, v26, (struct _KTHREAD *)v25);
      }
      if ( v28 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v28, v27);
        }
        else
        {
          *((_BYTE *)v28 + 10) = 1;
        }
      }
      *(_QWORD *)(*v22 + 672) = KeGetCurrentThread();
    }
    v29 = KeGetCurrentThread();
    --v29->KernelApcDisable;
    v30 = (AutoBoost *)KeAbPreAcquire((__int64)(v11 + 664), 0LL, 0LL, v20);
    v32 = v30;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v11 + 166, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11 + 83, v30, (struct _KTHREAD *)(v11 + 664));
    }
    if ( v32 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v32, v31);
      }
      else
      {
        *((_BYTE *)v32 + 10) = 1;
      }
    }
    v33 = v107;
    *((_QWORD *)v11 + 84) = KeGetCurrentThread();
    v112 = v11 + 672;
    *v33 = 160;
    v34 = (_QWORD *)*((_QWORD *)v11 + 80);
    if ( v34 )
    {
      v82 = 0;
      if ( *((_DWORD *)v11 + 32) )
      {
        v83 = v34[11];
        if ( v83 )
        {
          v82 = (*(_DWORD *)(v83 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 40) )
      {
        v84 = v34[24];
        if ( v84 )
        {
          v82 += (*(_DWORD *)(v84 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 48) )
      {
        v85 = v34[37];
        if ( v85 )
        {
          v82 += (*(_DWORD *)(v85 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 56) )
      {
        v86 = v34[50];
        if ( v86 )
        {
          v82 += (*(_DWORD *)(v86 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 64) )
      {
        v87 = v34[63];
        if ( v87 )
        {
          v82 += (*(_DWORD *)(v87 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 72) )
      {
        v88 = v34[76];
        if ( v88 )
        {
          v82 += (*(_DWORD *)(v88 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 80) )
      {
        v89 = v34[89];
        if ( v89 )
        {
          v82 += (*(_DWORD *)(v89 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 88) )
      {
        v90 = v34[102];
        if ( v90 )
        {
          v82 += (*(_DWORD *)(v90 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 96) )
      {
        v91 = v34[115];
        if ( v91 )
        {
          v82 += (*(_DWORD *)(v91 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 104) )
      {
        v92 = v34[128];
        if ( v92 )
        {
          v82 += (*(_DWORD *)(v92 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 112) )
      {
        v93 = v34[141];
        if ( v93 )
        {
          v82 += (*(_DWORD *)(v93 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 120) )
      {
        v94 = v34[154];
        if ( v94 )
        {
          v82 += (*(_DWORD *)(v94 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 128) )
      {
        v95 = v34[167];
        if ( v95 )
        {
          v82 += (*(_DWORD *)(v95 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 136) )
      {
        v96 = v34[180];
        if ( v96 )
        {
          v82 += (*(_DWORD *)(v96 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 144) )
      {
        v97 = v34[193];
        if ( v97 )
        {
          v82 += (*(_DWORD *)(v97 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 152) )
      {
        v98 = v34[206];
        if ( v98 )
        {
          v82 += (*(_DWORD *)(v98 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( v82 )
      {
        *v33 = v82 + 176;
      }
    }
    if ( *v33 > (unsigned int)v101 )
    {
      inserted = -1073741789;
      goto LABEL_72;
    }
    v35 = *((_QWORD *)v5 + 4);
    v36 = EtwpRegistrationObjectType;
    v114 = 0LL;
    v108 = 0LL;
    v113[0] = 48LL;
    v113[3] = 64LL;
    v113[1] = 0LL;
    v113[2] = 0LL;
    *(_OWORD *)&SubjectContext.ClientToken = 0LL;
    v101 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[4].P;
    ++P->TotalAllocates;
    v39 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( v39
      || (++P->AllocateMisses,
          L = CurrentPrcb->PPLookasideList[4].L,
          ++L->TotalAllocates,
          (v39 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
      || (++L->AllocateMisses, (v39 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
    {
      *(_DWORD *)v39 = CurrentPrcb->Number;
    }
    if ( !v39 )
    {
      v23 = *(_WORD **)AccessStatus;
      inserted = -1073741670;
      goto LABEL_71;
    }
    v40 = 0LL;
    inserted = ObpCaptureObjectCreateInformation(0, 1, v113, &SubjectContext, v39, 0);
    if ( inserted < 0 )
    {
      v64 = KeGetCurrentPrcb();
      v65 = v64->PPLookasideList[4].P;
      ++v65->TotalFrees;
      if ( LOWORD(v65->ListHead.Alignment) >= v65->Depth )
      {
        ++v65->FreeMisses;
        v65 = v64->PPLookasideList[4].L;
        ++v65->TotalFrees;
        if ( LOWORD(v65->ListHead.Alignment) >= v65->Depth )
        {
          ++v65->FreeMisses;
          guard_dispatch_icall_no_overrides(v39);
          v23 = 0LL;
          goto LABEL_71;
        }
      }
      RtlpInterlockedPushEntrySList(&v65->ListHead, (PSLIST_ENTRY)v39);
LABEL_89:
      v23 = v40;
LABEL_71:
      v22 = *(__int64 **)GrantedAccess;
LABEL_72:
      *v112 = 0LL;
      _m_prefetchw(v11 + 664);
      v56 = *((_QWORD *)v11 + 83);
      v57 = v56 - 16;
      if ( v56 >> 4 <= 1 )
      {
        v57 = 0LL;
      }
      if ( (v56 & 2) != 0
        || (v58 = *((_QWORD *)v11 + 83),
            v58 != _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 83, v57, v56)) )
      {
        ExfReleasePushLock((_QWORD *)v11 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v11 + 664));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( *v22 )
      {
        *(_QWORD *)(*v22 + 672) = 0LL;
        v59 = (__int64 *)(*v22 + 664);
        _m_prefetchw(v59);
        v60 = *v59;
        v61 = *v59 - 16;
        if ( (unsigned __int64)*v59 >> 4 <= 1 )
        {
          v61 = 0LL;
        }
        if ( (v60 & 2) != 0 || (v62 = *v59, v62 != _InterlockedCompareExchange64(v59, v61, v60)) )
        {
          ExfReleasePushLock(v59);
        }
        KeAbPostRelease((ULONG_PTR)v59);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      }
      if ( v23 )
      {
        ObfDereferenceObject(v23);
      }
      goto LABEL_84;
    }
    if ( (*(_DWORD *)v39 & v36->TypeInfo.InvalidAttributes) != 0 )
    {
      inserted = -1073741811;
      goto LABEL_42;
    }
    if ( (*(_DWORD *)v39 & 0x10) != 0 && !SeSinglePrivilegeCheck(SeCreatePermanentPrivilege, 0) )
    {
      inserted = -1073741727;
LABEL_42:
      if ( *(_QWORD *)&SubjectContext.ImpersonationLevel )
      {
        ObpFreeObjectNameBuffer((__int64)&SubjectContext);
      }
      v41 = *(void **)(v39 + 32);
      if ( v41 )
      {
        if ( *(_BYTE *)(v39 + 16) <= 1u )
        {
          ExFreePoolWithTag(v41, 0);
        }
        *(_QWORD *)(v39 + 32) = 0LL;
      }
      v42 = KeGetCurrentPrcb();
      v43 = v42->PPLookasideList[4].P;
      ++v43->TotalFrees;
      if ( LOWORD(v43->ListHead.Alignment) < v43->Depth
        || (++v43->FreeMisses,
            v43 = v42->PPLookasideList[4].L,
            ++v43->TotalFrees,
            LOWORD(v43->ListHead.Alignment) < v43->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v43->ListHead, (PSLIST_ENTRY)v39);
      }
      else
      {
        ++v43->FreeMisses;
        guard_dispatch_icall_no_overrides(v39);
      }
      goto LABEL_89;
    }
    DefaultNonPagedPoolCharge = v36->TypeInfo.DefaultNonPagedPoolCharge;
    *(_DWORD *)(v39 + 20) = v36->TypeInfo.DefaultPagedPoolCharge;
    *(_DWORD *)(v39 + 24) = DefaultNonPagedPoolCharge;
    inserted = ObpAllocateObject((_DWORD *)v39, 1, (__int64)v36, (__int128 *)&SubjectContext, 120, &v101, 0LL);
    if ( inserted < 0 )
    {
      goto LABEL_42;
    }
    v80 = v101;
    if ( ObpTraceFlags )
    {
      ObpRegisterObject((__int64)v101, 1);
      ObpPushStackInfo((__int64)v80, 1, 0x746C6644u);
    }
    v40 = v80 + 48;
    EtwpReferenceGuidEntry((ULONG_PTR)v11);
    if ( v104 == 2 )
    {
      _InterlockedOr16(v40 + 49, 8u);
    }
    *((_QWORD *)v40 + 11) = v35;
    _InterlockedOr16(v40 + 49, 2u);
    Process = KeGetCurrentThread()->ApcState.Process;
    ObfReferenceObjectWithTag(Process, 'RwtE');
    v40[48] = v100;
    v45 = v11 + 56;
    *((_QWORD *)v40 + 10) = Process;
    *((_QWORD *)v40 + 11) = v35;
    *((_QWORD *)v40 + 4) = v11;
    v46 = *((_QWORD *)v11 + 7);
    if ( *(char **)(v46 + 8) != v11 + 56 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v40 + 1) = v45;
    *(_QWORD *)v40 = v46;
    *(_QWORD *)(v46 + 8) = v40;
    *v45 = v40;
    *((_QWORD *)v40 + 3) = v40 + 8;
    *((_QWORD *)v40 + 2) = v40 + 8;
    _InterlockedOr16(v40 + 49, 0x40u);
    ObReferenceObjectByPointer(v40, 0, EtwpRegistrationObjectType, 0);
    inserted = ObInsertObjectEx(v40, 0LL, 2052, 1, 0, (__int64)&v108, &v106);
    if ( inserted < 0 )
    {
      goto LABEL_89;
    }
    v23 = v40;
    ObfDereferenceObject(v40);
    ClientToken = v40 + 49;
    SubjectContext.ClientToken = v40 + 49;
    if ( LOBYTE(v99[0]) )
    {
      _InterlockedOr16(ClientToken, 0x80u);
    }
    *((_QWORD *)v5 + 3) = v106;
    if ( !*((_DWORD *)v11 + 24) )
    {
LABEL_60:
      v48 = (*(_BYTE *)ClientToken & 8) == 0;
      v99[0] = v23[50];
      EtwpApplyScopeFilters((__int64)v23, !v48, 0, 0, v99);
      v49 = **(_QWORD **)GrantedAccess;
      if ( **(_QWORD **)GrantedAccess )
      {
        if ( *(_DWORD *)(v49 + 96) )
        {
          EtwpUpdateEnableMask(v49, (*(_BYTE *)ClientToken & 8) != 0, 1, 1, v23 + 52);
          v40 = v23;
        }
        v48 = (*(_BYTE *)ClientToken & 8) == 0;
        v100 = v40[52];
        EtwpApplyScopeFilters((__int64)v23, !v48, 0, 1, &v100);
        v50 = v100;
      }
      else
      {
        v50 = v105;
      }
      if ( (*(_BYTE *)ClientToken & 8) != 0 )
      {
        v51 = v99[0];
        v23[50] = v99[0];
        v40[52] = v50;
      }
      else
      {
        v23[50] &= v99[0];
        v40[52] &= v50;
        v50 = v40[52];
        v51 = v23[50];
      }
      if ( v51 || v50 )
      {
        EtwpComputeRegEntryEnableInfo((__int64)v23, (__int64)v5 + 112);
        v66 = v11[91] & 1;
        BYTE3(v105) = 0;
        *((_DWORD *)v5 + 38) = v66;
        LOWORD(v105) = *((_WORD *)v11 + 44);
        BYTE2(v105) = v11[90];
        HIDWORD(v105) = *((_DWORD *)v11 + 20);
        v52 = v105;
      }
      else
      {
        *((_OWORD *)v5 + 7) = 0LL;
        v52 = 0LL;
        *((_OWORD *)v5 + 8) = 0LL;
        *((_DWORD *)v5 + 38) = 0;
      }
      v53 = v107;
      *((_QWORD *)v5 + 18) = v52;
      *v53 = 160;
      SchematizedFilterSize = EtwpGetSchematizedFilterSize((__int64)v11, v51);
      if ( SchematizedFilterSize )
      {
        *v53 = SchematizedFilterSize + 176;
        *((_DWORD *)v5 + 43) = 0x80000000;
        *((_DWORD *)v5 + 42) = SchematizedFilterSize;
        *((_QWORD *)v5 + 20) = 136LL;
        EtwpCopySchematizedFilters((char *)v5 + 176, (__int64)v11, v51);
        v55 = 1;
      }
      else
      {
        v55 = 0;
      }
      *((_DWORD *)v5 + 39) = v55;
      *((_DWORD *)v5 + 11) = *v53;
      EtwpTrackProviderRegistration((__int64)v23);
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_PROVIDER_REGISTER) )
      {
        SubjectContext.ClientToken = v5;
        *(_QWORD *)&SubjectContext.ImpersonationLevel = 16LL;
        EtwWrite(
          EtwpEventTracingProvRegHandle,
          &ETW_EVENT_PROVIDER_REGISTER,
          0LL,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&SubjectContext);
      }
      goto LABEL_71;
    }
    v67 = v11;
    v68 = *ClientToken & 8;
    v111 = v11;
    v99[0] = v68;
    v69 = 0;
    while ( 1 )
    {
      v70 = 32LL * v69;
      if ( !*(_DWORD *)&v11[v70 + 128] )
      {
        goto LABEL_93;
      }
      v71 = *(unsigned __int16 *)&v11[v70 + 134];
      if ( v68 )
      {
        if ( (_WORD)v71 != *((_WORD *)v67 + 44) )
        {
          goto LABEL_93;
        }
      }
      v72 = *((_QWORD *)v67 + 81);
      if ( (unsigned int)v71 >= *(_DWORD *)(v72 + 16) )
      {
        goto LABEL_93;
      }
      v73 = *(_QWORD *)(v72 + 712);
      v74 = v71;
      v109 = v71;
      if ( (*(_BYTE *)(v73 + 8 * v71) & 1) != 0 )
      {
        goto LABEL_93;
      }
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v72 + 704) + 8 * v71),
             1u) )
      {
        break;
      }
LABEL_110:
      v68 = v99[0];
      v67 = v11;
LABEL_93:
      if ( ++v69 >= 0x10 )
      {
        v5 = v110;
        v23 = v40;
        v11 = v111;
        ClientToken = (volatile signed __int16 *)SubjectContext.ClientToken;
        goto LABEL_60;
      }
    }
    if ( (unsigned int)v74 < *(_DWORD *)(v72 + 16) )
    {
      _mm_lfence();
      v75 = *(_QWORD *)(*(_QWORD *)(v72 + 712) + 8 * v74);
      if ( (v75 & 1) == 0 )
      {
        if ( *(_DWORD *)(v75 + 320) )
        {
          if ( v75 )
          {
            v77 = *(_DWORD *)(v75 + 12);
            v78 = 0;
            if ( v99[0] )
            {
              if ( (v77 & 0x1000000) != 0 )
              {
                v78 = -1073741790;
              }
            }
            else if ( (v77 & 0x80u) != 0 )
            {
              v78 = EtwpCheckLoggerControlAccess(0x200u, v75);
            }
            ExReleaseRundownProtectionCacheAwareEx(
              *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v75 + 1360) + 704LL) + 8LL * *(unsigned int *)v75),
              1u);
            if ( !v78 )
            {
              v40[50] |= 1 << (v69 & 0xF);
            }
          }
          goto LABEL_110;
        }
        v76 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(*(_QWORD *)(v75 + 1360) + 704LL) + 8LL
                                                                                             * *(unsigned int *)v75);
        goto LABEL_103;
      }
      v74 = v109;
    }
    v76 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v72 + 704) + 8 * v74);
LABEL_103:
    ExReleaseRundownProtectionCacheAwareEx(v76, 1u);
    goto LABEL_110;
  }
  return 3221225506LL;
}
