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
  __int64 v41; // rdx
  void *v42; // rcx
  struct _KPRCB *v43; // rcx
  _GENERAL_LOOKASIDE *v44; // r8
  _KPROCESS *Process; // rbx
  _QWORD *v46; // rax
  __int64 v47; // rcx
  volatile signed __int16 *ClientToken; // r12
  bool v49; // zf
  __int64 v50; // rcx
  __int16 v51; // cx
  __int16 v52; // bx
  __int64 v53; // rax
  _DWORD *v54; // rdi
  int SchematizedFilterSize; // eax
  int v56; // eax
  unsigned __int64 v57; // rax
  signed __int64 v58; // r8
  __int64 v59; // rtt
  __int64 *v60; // rbx
  signed __int64 v61; // rax
  signed __int64 v62; // r8
  __int64 v63; // rtt
  struct _KPRCB *v65; // rcx
  _GENERAL_LOOKASIDE *v66; // r8
  int v67; // eax
  char *v68; // r8
  __int16 v69; // dx
  unsigned int v70; // ebx
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // r12
  __int64 v74; // rax
  __int64 v75; // r13
  __int64 v76; // r13
  _EX_RUNDOWN_REF_CACHE_AWARE *v77; // rcx
  int v78; // eax
  int v79; // r12d
  unsigned int DefaultNonPagedPoolCharge; // ecx
  char *v81; // rdi
  _GENERAL_LOOKASIDE *L; // rdi
  unsigned int v83; // edx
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
  __int64 v99; // rax
  __int16 v100[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v101; // [rsp+54h] [rbp-ACh] BYREF
  char *v102; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS AccessStatus[2]; // [rsp+60h] [rbp-A0h] BYREF
  ACCESS_MASK GrantedAccess[2]; // [rsp+68h] [rbp-98h] BYREF
  int v105; // [rsp+70h] [rbp-90h]
  __int64 v106; // [rsp+78h] [rbp-88h]
  __int64 v107; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v108; // [rsp+88h] [rbp-78h]
  __int64 v109; // [rsp+90h] [rbp-70h] BYREF
  __int64 v110; // [rsp+98h] [rbp-68h]
  void *v111; // [rsp+A0h] [rbp-60h]
  char *v112; // [rsp+A8h] [rbp-58h]
  _QWORD *v113; // [rsp+B0h] [rbp-50h]
  _QWORD v114[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v115; // [rsp+D8h] [rbp-28h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E8h] [rbp-18h] BYREF

  v5 = a2;
  LODWORD(v102) = a3;
  v111 = a2;
  LOBYTE(v100[0]) = a4;
  v108 = a5;
  v107 = 0LL;
  LODWORD(v106) = 0;
  if ( memcmp(a2, &SecurityProviderGuid, 0x10uLL) )
  {
    v8 = *((_WORD *)v5 + 10);
    v105 = *((_DWORD *)v5 + 4);
    v101 = v8;
    if ( (unsigned int)(v105 - 2) > 1 )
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
    v33 = v108;
    *((_QWORD *)v11 + 84) = KeGetCurrentThread();
    v113 = v11 + 672;
    *v33 = 160;
    v34 = (_QWORD *)*((_QWORD *)v11 + 80);
    if ( v34 )
    {
      v83 = 0;
      if ( *((_DWORD *)v11 + 32) )
      {
        v84 = v34[11];
        if ( v84 )
        {
          v83 = (*(_DWORD *)(v84 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 40) )
      {
        v85 = v34[24];
        if ( v85 )
        {
          v83 += (*(_DWORD *)(v85 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 48) )
      {
        v86 = v34[37];
        if ( v86 )
        {
          v83 += (*(_DWORD *)(v86 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 56) )
      {
        v87 = v34[50];
        if ( v87 )
        {
          v83 += (*(_DWORD *)(v87 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 64) )
      {
        v88 = v34[63];
        if ( v88 )
        {
          v83 += (*(_DWORD *)(v88 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 72) )
      {
        v89 = v34[76];
        if ( v89 )
        {
          v83 += (*(_DWORD *)(v89 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 80) )
      {
        v90 = v34[89];
        if ( v90 )
        {
          v83 += (*(_DWORD *)(v90 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 88) )
      {
        v91 = v34[102];
        if ( v91 )
        {
          v83 += (*(_DWORD *)(v91 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 96) )
      {
        v92 = v34[115];
        if ( v92 )
        {
          v83 += (*(_DWORD *)(v92 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 104) )
      {
        v93 = v34[128];
        if ( v93 )
        {
          v83 += (*(_DWORD *)(v93 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 112) )
      {
        v94 = v34[141];
        if ( v94 )
        {
          v83 += (*(_DWORD *)(v94 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 120) )
      {
        v95 = v34[154];
        if ( v95 )
        {
          v83 += (*(_DWORD *)(v95 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 128) )
      {
        v96 = v34[167];
        if ( v96 )
        {
          v83 += (*(_DWORD *)(v96 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 136) )
      {
        v97 = v34[180];
        if ( v97 )
        {
          v83 += (*(_DWORD *)(v97 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 144) )
      {
        v98 = v34[193];
        if ( v98 )
        {
          v83 += (*(_DWORD *)(v98 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( *((_DWORD *)v11 + 152) )
      {
        v99 = v34[206];
        if ( v99 )
        {
          v83 += (*(_DWORD *)(v99 + 16) + 7) & 0xFFFFFFF8;
        }
      }
      if ( v83 )
      {
        *v33 = v83 + 176;
      }
    }
    if ( *v33 > (unsigned int)v102 )
    {
      inserted = -1073741789;
      goto LABEL_72;
    }
    v35 = *((_QWORD *)v5 + 4);
    v36 = EtwpRegistrationObjectType;
    v115 = 0LL;
    v109 = 0LL;
    v114[0] = 48LL;
    v114[3] = 64LL;
    v114[1] = 0LL;
    v114[2] = 0LL;
    *(_OWORD *)&SubjectContext.ClientToken = 0LL;
    v102 = 0LL;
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
    inserted = ObpCaptureObjectCreateInformation(0, 1, v114, &SubjectContext, v39, 0);
    if ( inserted < 0 )
    {
      v65 = KeGetCurrentPrcb();
      v66 = v65->PPLookasideList[4].P;
      ++v66->TotalFrees;
      if ( LOWORD(v66->ListHead.Alignment) >= v66->Depth )
      {
        ++v66->FreeMisses;
        v66 = v65->PPLookasideList[4].L;
        ++v66->TotalFrees;
        if ( LOWORD(v66->ListHead.Alignment) >= v66->Depth )
        {
          ++v66->FreeMisses;
          guard_dispatch_icall_no_overrides(v39);
          v23 = 0LL;
          goto LABEL_71;
        }
      }
      RtlpInterlockedPushEntrySList(&v66->ListHead, (PSLIST_ENTRY)v39);
LABEL_89:
      v23 = v40;
LABEL_71:
      v22 = *(__int64 **)GrantedAccess;
LABEL_72:
      *v113 = 0LL;
      _m_prefetchw(v11 + 664);
      v57 = *((_QWORD *)v11 + 83);
      v58 = v57 - 16;
      if ( v57 >> 4 <= 1 )
      {
        v58 = 0LL;
      }
      if ( (v57 & 2) != 0
        || (v59 = *((_QWORD *)v11 + 83),
            v59 != _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 83, v58, v57)) )
      {
        ExfReleasePushLock((_QWORD *)v11 + 83);
      }
      KeAbPostRelease((ULONG_PTR)(v11 + 664));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( *v22 )
      {
        *(_QWORD *)(*v22 + 672) = 0LL;
        v60 = (__int64 *)(*v22 + 664);
        _m_prefetchw(v60);
        v61 = *v60;
        v62 = *v60 - 16;
        if ( (unsigned __int64)*v60 >> 4 <= 1 )
        {
          v62 = 0LL;
        }
        if ( (v61 & 2) != 0 || (v63 = *v60, v63 != _InterlockedCompareExchange64(v60, v62, v61)) )
        {
          ExfReleasePushLock(v60);
        }
        KeAbPostRelease((ULONG_PTR)v60);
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
      v42 = *(void **)(v39 + 32);
      if ( v42 )
      {
        if ( *(_BYTE *)(v39 + 16) <= 1u )
        {
          ExFreePoolWithTag(v42, 0);
        }
        *(_QWORD *)(v39 + 32) = 0LL;
      }
      v43 = KeGetCurrentPrcb();
      v44 = v43->PPLookasideList[4].P;
      ++v44->TotalFrees;
      if ( LOWORD(v44->ListHead.Alignment) < v44->Depth
        || (++v44->FreeMisses,
            v44 = v43->PPLookasideList[4].L,
            ++v44->TotalFrees,
            LOWORD(v44->ListHead.Alignment) < v44->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v44->ListHead, (PSLIST_ENTRY)v39);
      }
      else
      {
        ++v44->FreeMisses;
        guard_dispatch_icall_no_overrides(v39);
      }
      goto LABEL_89;
    }
    DefaultNonPagedPoolCharge = v36->TypeInfo.DefaultNonPagedPoolCharge;
    *(_DWORD *)(v39 + 20) = v36->TypeInfo.DefaultPagedPoolCharge;
    LOBYTE(v41) = 1;
    *(_DWORD *)(v39 + 24) = DefaultNonPagedPoolCharge;
    inserted = ObpAllocateObject((_DWORD *)v39, v41, (__int64)v36, (__int128 *)&SubjectContext, 120, &v102, 0LL);
    if ( inserted < 0 )
    {
      goto LABEL_42;
    }
    v81 = v102;
    if ( ObpTraceFlags )
    {
      ObpRegisterObject((__int64)v102, 1);
      ObpPushStackInfo((__int64)v81, 1, 0x746C6644u);
    }
    v40 = v81 + 48;
    EtwpReferenceGuidEntry((ULONG_PTR)v11);
    if ( v105 == 2 )
    {
      _InterlockedOr16(v40 + 49, 8u);
    }
    *((_QWORD *)v40 + 11) = v35;
    _InterlockedOr16(v40 + 49, 2u);
    Process = KeGetCurrentThread()->ApcState.Process;
    ObfReferenceObjectWithTag(Process, 'RwtE');
    v40[48] = v101;
    v46 = v11 + 56;
    *((_QWORD *)v40 + 10) = Process;
    *((_QWORD *)v40 + 11) = v35;
    *((_QWORD *)v40 + 4) = v11;
    v47 = *((_QWORD *)v11 + 7);
    if ( *(char **)(v47 + 8) != v11 + 56 )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v40 + 1) = v46;
    *(_QWORD *)v40 = v47;
    *(_QWORD *)(v47 + 8) = v40;
    *v46 = v40;
    *((_QWORD *)v40 + 3) = v40 + 8;
    *((_QWORD *)v40 + 2) = v40 + 8;
    _InterlockedOr16(v40 + 49, 0x40u);
    ObReferenceObjectByPointer(v40, 0, EtwpRegistrationObjectType, 0);
    inserted = ObInsertObjectEx(v40, 0LL, 2052, 1, 0, (__int64)&v109, &v107);
    if ( inserted < 0 )
    {
      goto LABEL_89;
    }
    v23 = v40;
    ObfDereferenceObject(v40);
    ClientToken = v40 + 49;
    SubjectContext.ClientToken = v40 + 49;
    if ( LOBYTE(v100[0]) )
    {
      _InterlockedOr16(ClientToken, 0x80u);
    }
    *((_QWORD *)v5 + 3) = v107;
    if ( !*((_DWORD *)v11 + 24) )
    {
LABEL_60:
      v49 = (*(_BYTE *)ClientToken & 8) == 0;
      v100[0] = v23[50];
      EtwpApplyScopeFilters((__int64)v23, !v49, 0, 0, v100);
      v50 = **(_QWORD **)GrantedAccess;
      if ( **(_QWORD **)GrantedAccess )
      {
        if ( *(_DWORD *)(v50 + 96) )
        {
          EtwpUpdateEnableMask(v50, (*(_BYTE *)ClientToken & 8) != 0, 1, 1, v23 + 52);
          v40 = v23;
        }
        v49 = (*(_BYTE *)ClientToken & 8) == 0;
        v101 = v40[52];
        EtwpApplyScopeFilters((__int64)v23, !v49, 0, 1, &v101);
        v51 = v101;
      }
      else
      {
        v51 = v106;
      }
      if ( (*(_BYTE *)ClientToken & 8) != 0 )
      {
        v52 = v100[0];
        v23[50] = v100[0];
        v40[52] = v51;
      }
      else
      {
        v23[50] &= v100[0];
        v40[52] &= v51;
        v51 = v40[52];
        v52 = v23[50];
      }
      if ( v52 || v51 )
      {
        EtwpComputeRegEntryEnableInfo((__int64)v23, (__int64)v5 + 112);
        v67 = v11[91] & 1;
        BYTE3(v106) = 0;
        *((_DWORD *)v5 + 38) = v67;
        LOWORD(v106) = *((_WORD *)v11 + 44);
        BYTE2(v106) = v11[90];
        HIDWORD(v106) = *((_DWORD *)v11 + 20);
        v53 = v106;
      }
      else
      {
        *((_OWORD *)v5 + 7) = 0LL;
        v53 = 0LL;
        *((_OWORD *)v5 + 8) = 0LL;
        *((_DWORD *)v5 + 38) = 0;
      }
      v54 = v108;
      *((_QWORD *)v5 + 18) = v53;
      *v54 = 160;
      SchematizedFilterSize = EtwpGetSchematizedFilterSize((__int64)v11, v52);
      if ( SchematizedFilterSize )
      {
        *v54 = SchematizedFilterSize + 176;
        *((_DWORD *)v5 + 43) = 0x80000000;
        *((_DWORD *)v5 + 42) = SchematizedFilterSize;
        *((_QWORD *)v5 + 20) = 136LL;
        EtwpCopySchematizedFilters((char *)v5 + 176, (__int64)v11, v52);
        v56 = 1;
      }
      else
      {
        v56 = 0;
      }
      *((_DWORD *)v5 + 39) = v56;
      *((_DWORD *)v5 + 11) = *v54;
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
    v68 = v11;
    v69 = *ClientToken & 8;
    v112 = v11;
    v100[0] = v69;
    v70 = 0;
    while ( 1 )
    {
      v71 = 32LL * v70;
      if ( !*(_DWORD *)&v11[v71 + 128] )
      {
        goto LABEL_93;
      }
      v72 = *(unsigned __int16 *)&v11[v71 + 134];
      if ( v69 )
      {
        if ( (_WORD)v72 != *((_WORD *)v68 + 44) )
        {
          goto LABEL_93;
        }
      }
      v73 = *((_QWORD *)v68 + 81);
      if ( (unsigned int)v72 >= *(_DWORD *)(v73 + 16) )
      {
        goto LABEL_93;
      }
      v74 = *(_QWORD *)(v73 + 712);
      v75 = v72;
      v110 = v72;
      if ( (*(_BYTE *)(v74 + 8 * v72) & 1) != 0 )
      {
        goto LABEL_93;
      }
      if ( ExAcquireRundownProtectionCacheAwareEx(
             *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v73 + 704) + 8 * v72),
             1u) )
      {
        break;
      }
LABEL_110:
      v69 = v100[0];
      v68 = v11;
LABEL_93:
      if ( ++v70 >= 0x10 )
      {
        v5 = v111;
        v23 = v40;
        v11 = v112;
        ClientToken = (volatile signed __int16 *)SubjectContext.ClientToken;
        goto LABEL_60;
      }
    }
    if ( (unsigned int)v75 < *(_DWORD *)(v73 + 16) )
    {
      _mm_lfence();
      v76 = *(_QWORD *)(*(_QWORD *)(v73 + 712) + 8 * v75);
      if ( (v76 & 1) == 0 )
      {
        if ( *(_DWORD *)(v76 + 320) )
        {
          if ( v76 )
          {
            v78 = *(_DWORD *)(v76 + 12);
            v79 = 0;
            if ( v100[0] )
            {
              if ( (v78 & 0x1000000) != 0 )
              {
                v79 = -1073741790;
              }
            }
            else if ( (v78 & 0x80u) != 0 )
            {
              v79 = EtwpCheckLoggerControlAccess(0x200u, v76);
            }
            ExReleaseRundownProtectionCacheAwareEx(
              *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*(_QWORD *)(v76 + 1360) + 704LL) + 8LL * *(unsigned int *)v76),
              1u);
            if ( !v79 )
            {
              v40[50] |= 1 << (v70 & 0xF);
            }
          }
          goto LABEL_110;
        }
        v77 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(*(_QWORD *)(v76 + 1360) + 704LL) + 8LL
                                                                                             * *(unsigned int *)v76);
        goto LABEL_103;
      }
      v75 = v110;
    }
    v77 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v73 + 704) + 8 * v75);
LABEL_103:
    ExReleaseRundownProtectionCacheAwareEx(v77, 1u);
    goto LABEL_110;
  }
  return 3221225506LL;
}
