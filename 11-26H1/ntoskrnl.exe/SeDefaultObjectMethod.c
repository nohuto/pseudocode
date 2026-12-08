/*
 * XREFs of SeDefaultObjectMethod
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     memmove
 *     ObDereferenceSecurityDescriptor
 *     ObpReferenceSecurityDescriptor
 *     PspChargeQuota
 *     PspDereferenceQuotaBlock
 *     PspReturnQuota
 *     RtlHashBytes2
 *     RtlLengthSecurityDescriptor
 *     RtlpSetSecurityObject
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall SeDefaultObjectMethod(
        __int64 a1,
        int a2,
        ULONG *a3,
        struct _KLOCK_ENTRIES *a4,
        ULONG *Length,
        __int64 *a6,
        int a7,
        __int64 a8)
{
  __int64 v11; // rbx
  char v12; // si
  unsigned int v13; // esi
  unsigned __int64 v14; // rbx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  int v18; // edx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rdi
  __int64 v21; // rcx
  signed __int64 *v22; // r15
  __int64 *v23; // rsi
  struct _KLOCK_ENTRIES *v24; // r9
  AutoBoost *v25; // rax
  unsigned __int64 *v26; // r10
  AutoBoost *v27; // rbx
  signed __int64 v28; // rdx
  signed __int64 v29; // rbx
  _QWORD *v30; // rsi
  unsigned int v31; // edi
  __int64 v32; // r13
  struct _KTHREAD *v33; // rax
  AutoBoost *v34; // rax
  void *v35; // rdx
  AutoBoost *v36; // rsi
  char *v37; // r15
  int v38; // edi
  unsigned __int8 *v39; // rdi
  unsigned __int64 v40; // rdi
  __int64 v41; // rcx
  signed __int64 *v42; // rbp
  __int64 *v43; // rsi
  struct _KLOCK_ENTRIES *v44; // r9
  AutoBoost *v45; // rax
  unsigned __int64 *v46; // r10
  AutoBoost *v47; // rbx
  signed __int64 v48; // rdx
  ULONG v49; // ecx
  signed __int64 v50; // rbx
  __int16 v51; // dx
  unsigned int v52; // ebx
  __int64 v53; // rcx
  char *v54; // rcx
  __int64 v55; // rdx
  char *v56; // rdx
  __int64 v57; // rdi
  _KPROCESS *Process; // rsi
  __int64 SchedulingGroup; // rsi
  unsigned __int64 v60; // rbp
  unsigned int v61; // eax
  __int64 v62; // rbx
  bool v63; // zf
  int v64; // ebx
  __int64 v65; // rsi
  int v66; // ebx
  unsigned __int64 v67; // rax
  signed __int64 v68; // rdx
  __int64 v69; // rtt
  struct _KLOCK_ENTRIES *v70; // r9
  signed __int64 v71; // rax
  signed __int64 v72; // rtt
  struct _KTHREAD *v73; // rbx
  signed __int64 *Pool2; // rax
  struct _KLOCK_ENTRIES *v75; // r9
  AutoBoost *v76; // rax
  struct _KTHREAD *CurrentThread; // r12
  __int64 v78; // r14
  volatile signed __int64 *v79; // rbp
  AutoBoost *v80; // rax
  void *v81; // rdx
  AutoBoost *v82; // r15
  signed __int64 v83; // rax
  __int64 *v84; // rbx
  __int64 *i; // rdx
  signed __int64 *v86; // rax
  void *v87; // rdx
  struct _KLOCK_ENTRIES *v88; // r9
  AutoBoost *v89; // rax
  __int64 v90; // rdi
  unsigned int v91; // ebx
  signed __int64 v92; // rax
  signed __int64 v93; // rtt
  struct _KTHREAD *v94; // r12
  __int64 v95; // r14
  volatile signed __int64 *v96; // rbp
  AutoBoost *v97; // rax
  void *v98; // rdx
  AutoBoost *v99; // r13
  __int64 v100; // rax
  __int64 *v101; // rdx
  __int64 *v102; // rbx
  unsigned __int64 *BugCheckParameter2; // [rsp+40h] [rbp-88h]
  unsigned __int64 *v104; // [rsp+48h] [rbp-80h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-78h] BYREF
  struct _KTHREAD *v106; // [rsp+58h] [rbp-70h]
  void *Buf1; // [rsp+60h] [rbp-68h] BYREF
  size_t Size; // [rsp+68h] [rbp-60h]
  __int64 *v109; // [rsp+70h] [rbp-58h]
  ULONG v110; // [rsp+D8h] [rbp+10h]

  if ( a2 == 2 )
  {
    v11 = *a6;
    v12 = *a6;
    *a6 = 0LL;
    v13 = (v12 & 0xF) + 1;
    v14 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    _m_prefetchw((const void *)(v14 - 24));
    v15 = *(_QWORD *)(v14 - 24);
    while ( v15 - v13 > 0 )
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 - 24), v15 - v13, v15);
      if ( v16 == v15 )
      {
        return 0LL;
      }
    }
    if ( v15 != v13 )
    {
      __fastfail(0xEu);
    }
    CurrentThread = KeGetCurrentThread();
    v78 = 2LL * (*(_DWORD *)(v14 - 16) & 0x3FF);
    v79 = &ObsSecurityDescriptorCache[v78];
    --CurrentThread->KernelApcDisable;
    v80 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v78], 0LL, 0LL, a4);
    v82 = v80;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v78], 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&ObsSecurityDescriptorCache[v78],
        v80,
        (struct _KTHREAD *)&ObsSecurityDescriptorCache[v78]);
    }
    if ( v82 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v82, v81);
      }
      else
      {
        *((_BYTE *)v82 + 10) = 1;
      }
    }
    v83 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 - 24), -v13) - v13;
    if ( v83 > 0 )
    {
      if ( (_InterlockedExchangeAdd64(v79, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v78]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v78]);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
    }
    else
    {
      if ( v83 )
      {
        __fastfail(0xEu);
      }
      v84 = (__int64 *)(v14 - 32);
      for ( i = &qword_140FCE448[v78]; (__int64 *)*i != v84; i = (__int64 *)*i )
      {
        ;
      }
      *i = *v84;
      if ( (_InterlockedExchangeAdd64(v79, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v78]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v78]);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      ExFreePoolWithTag(v84, 'cSbO');
    }
    return 0LL;
  }
  if ( a2 )
  {
    v18 = a2 - 1;
    if ( v18 )
    {
      if ( v18 != 2 )
      {
        KeBugCheckEx(0x29u, 0LL, 0xFFFFFFFFC000000DuLL, 0LL, 0LL);
      }
      if ( a4 )
      {
        v19 = RtlLengthSecurityDescriptor(a4);
        v20 = RtlHashBytes2((unsigned __int8 *)a4, v19);
        v21 = 2 * (v20 & 0x3FF);
        BugCheckParameter2 = (unsigned __int64 *)&ObsSecurityDescriptorCache[v21];
        v22 = 0LL;
        Buf1 = &qword_140FCE448[v21];
        v23 = &qword_140FCE448[v21];
        v106 = KeGetCurrentThread();
        --v106->KernelApcDisable;
        v25 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v21], 0LL, 0LL, v24);
        v26 = BugCheckParameter2;
        v27 = v25;
        v28 = 17LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v25, (struct _KLOCK_ENTRIES *)BugCheckParameter2);
          v26 = BugCheckParameter2;
          v28 = 17LL;
        }
        if ( v27 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            goto LABEL_114;
          }
LABEL_14:
          *((_BYTE *)v27 + 10) = 1;
        }
        while ( 1 )
        {
          v29 = *v23;
          if ( *v23 )
          {
            break;
          }
LABEL_20:
          if ( v22 )
          {
            *v22 = v29;
            v23 = (__int64 *)_InterlockedCompareExchange64(v23, (signed __int64)v22, v29);
            if ( (__int64 *)v29 == v23 )
            {
              if ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v26, 0LL, v28) )
              {
                ExfReleasePushLockShared(v26);
                v26 = BugCheckParameter2;
              }
              KeAbPostRelease((ULONG_PTR)v26);
              KeLeaveCriticalRegionThread((__int64)v106);
              v30 = v22 + 4;
              goto LABEL_32;
            }
          }
          else
          {
            if ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v26, 0LL, v28) )
            {
              ExfReleasePushLockShared(v26);
              v26 = BugCheckParameter2;
            }
            KeAbPostRelease((ULONG_PTR)v26);
            v73 = v106;
            KeLeaveCriticalRegionThread((__int64)v106);
            if ( (int)v19 + 40 < (unsigned int)v19 )
            {
              return (unsigned int)-1073741670;
            }
            Pool2 = (signed __int64 *)ExAllocatePool2(
                                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
                                        (unsigned int)(v19 + 40),
                                        'cSbO');
            v22 = Pool2;
            if ( !Pool2 )
            {
              return (unsigned int)-1073741670;
            }
            Pool2[1] = 16LL;
            Pool2[2] = v20;
            *((_DWORD *)Pool2 + 6) = v19;
            memmove(Pool2 + 4, a4, v19);
            --v73->KernelApcDisable;
            v23 = (__int64 *)Buf1;
            v76 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, v75);
            v26 = BugCheckParameter2;
            v27 = v76;
            v28 = 17LL;
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v76, (struct _KLOCK_ENTRIES *)BugCheckParameter2);
              v26 = BugCheckParameter2;
              v28 = 17LL;
            }
            if ( v27 )
            {
              if ( (KiAbpGlobalState & 1) == 0 )
              {
                goto LABEL_14;
              }
LABEL_114:
              AutoBoost::KiAbpPostAcquire(v27, (void *)0x11);
            }
          }
        }
        while ( 1 )
        {
          if ( *(_QWORD *)(v29 + 16) > v20 )
          {
LABEL_19:
            v26 = BugCheckParameter2;
            v28 = 17LL;
            goto LABEL_20;
          }
          if ( *(_QWORD *)(v29 + 16) == v20 && *(_DWORD *)(v29 + 24) == (_DWORD)v19 )
          {
            v30 = (_QWORD *)(v29 + 32);
            if ( !memcmp(a4, (const void *)(v29 + 32), v19) )
            {
              break;
            }
          }
          v23 = (__int64 *)v29;
          v29 = *(_QWORD *)v29;
          if ( !v29 )
          {
            goto LABEL_19;
          }
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 8), 0x10uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(BugCheckParameter2);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        KeLeaveCriticalRegionThread((__int64)v106);
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 'cSbO');
        }
LABEL_32:
        v31 = 0;
        ExFreePoolWithTag(a4, 0);
        if ( v30 )
        {
          *(_QWORD *)(a1 - 8) = (char *)v30 + 15;
          return v31;
        }
        *(_QWORD *)(a1 - 8) = 0LL;
        return 0LL;
      }
      else
      {
        *(_QWORD *)(a1 - 8) = 0LL;
        return 0LL;
      }
    }
    else
    {
      Buf1 = (void *)ObpReferenceSecurityDescriptor(a1 - 48);
      v90 = (__int64)Buf1;
      v91 = SeQuerySecurityDescriptorInfo(a3, a4, Length, &Buf1);
      if ( v90 )
      {
        _m_prefetchw((const void *)(a1 - 8));
        v92 = *(_QWORD *)(a1 - 8);
        while ( (v90 ^ (unsigned __int64)v92) < 0xF )
        {
          v93 = v92;
          v92 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 8), v92 + 1, v92);
          if ( v93 == v92 )
          {
            return v91;
          }
        }
        ObDereferenceSecurityDescriptor(v90, 1u);
      }
      return v91;
    }
  }
  SecurityDescriptor = 0LL;
  v32 = 0LL;
  v33 = KeGetCurrentThread();
  --v33->KernelApcDisable;
  v34 = (AutoBoost *)KeAbPreAcquire(a1 - 32, 0LL, 0LL, a4);
  v36 = v34;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 - 32), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 - 32), v34, (struct _KTHREAD *)(a1 - 32));
  }
  if ( v36 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v36, v35);
    }
    else
    {
      *((_BYTE *)v36 + 10) = 1;
    }
  }
  v37 = (char *)(*(_QWORD *)(a1 - 8) & 0xFFFFFFFFFFFFFFF0uLL);
  SecurityDescriptor = v37;
  if ( v37 )
  {
    v38 = RtlpSetSecurityObject(a1, *a3, (__int64)a4, (char **)&SecurityDescriptor, 0, a7, a8, 0LL);
    if ( v38 >= 0 )
    {
      v39 = (unsigned __int8 *)SecurityDescriptor;
      Buf1 = SecurityDescriptor;
      v110 = RtlLengthSecurityDescriptor(SecurityDescriptor);
      Size = v110;
      v40 = RtlHashBytes2(v39, v110);
      v41 = 2 * (v40 & 0x3FF);
      v42 = 0LL;
      v104 = (unsigned __int64 *)&ObsSecurityDescriptorCache[v41];
      v43 = &qword_140FCE448[v41];
      v109 = &qword_140FCE448[v41];
      v106 = KeGetCurrentThread();
      --v106->KernelApcDisable;
      v45 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v41], 0LL, 0LL, v44);
      v46 = v104;
      v47 = v45;
      v48 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v104, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v104, 0, v45, (struct _KLOCK_ENTRIES *)v104);
        v46 = v104;
        v48 = 17LL;
      }
      if ( v47 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
LABEL_136:
          AutoBoost::KiAbpPostAcquire(v47, (void *)0x11);
        }
        else
        {
LABEL_46:
          *((_BYTE *)v47 + 10) = 1;
        }
      }
LABEL_47:
      v49 = v110;
      do
      {
        v50 = *v43;
        if ( *v43 )
        {
          while ( 1 )
          {
            if ( *(_QWORD *)(v50 + 16) > v40 )
            {
LABEL_52:
              v46 = v104;
              v48 = 17LL;
              break;
            }
            if ( *(_QWORD *)(v50 + 16) == v40 && *(_DWORD *)(v50 + 24) == v49 )
            {
              if ( !memcmp(Buf1, (const void *)(v50 + 32), Size) )
              {
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 8), 0x10uLL) <= 0 )
                {
                  __fastfail(0xEu);
                }
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)v104, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared(v104);
                }
                KeAbPostRelease((ULONG_PTR)v104);
                KeLeaveCriticalRegionThread((__int64)v106);
                v32 = v50 + 32;
                if ( v42 )
                {
                  ExFreePoolWithTag(v42, 'cSbO');
                }
                goto LABEL_65;
              }
              v49 = v110;
            }
            v43 = (__int64 *)v50;
            v50 = *(_QWORD *)v50;
            if ( !v50 )
            {
              goto LABEL_52;
            }
          }
        }
        if ( !v42 )
        {
          if ( v48 != _InterlockedCompareExchange64((volatile signed __int64 *)v46, 0LL, v48) )
          {
            ExfReleasePushLockShared(v46);
            v46 = v104;
          }
          KeAbPostRelease((ULONG_PTR)v46);
          KeLeaveCriticalRegionThread((__int64)v106);
          if ( v110 + 40 < v110
            || (v86 = (signed __int64 *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v110 + 40, 'cSbO'),
                (v42 = v86) == 0LL) )
          {
            v38 = -1073741670;
            v66 = 0;
            v65 = 0LL;
            goto LABEL_92;
          }
          v87 = Buf1;
          v86[1] = 16LL;
          v86[2] = v40;
          *((_DWORD *)v86 + 6) = v110;
          memmove(v86 + 4, v87, v110);
          v43 = v109;
          --v106->KernelApcDisable;
          v89 = (AutoBoost *)KeAbPreAcquire((__int64)v104, 0LL, 0LL, v88);
          v46 = v104;
          v47 = v89;
          v48 = 17LL;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v104, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v104, 0, v89, (struct _KLOCK_ENTRIES *)v104);
            v46 = v104;
            v48 = 17LL;
          }
          if ( v47 )
          {
            if ( (KiAbpGlobalState & 1) == 0 )
            {
              goto LABEL_46;
            }
            goto LABEL_136;
          }
          goto LABEL_47;
        }
        *v42 = v50;
        v43 = (__int64 *)_InterlockedCompareExchange64(v43, (signed __int64)v42, v50);
      }
      while ( (__int64 *)v50 != v43 );
      if ( v48 != _InterlockedCompareExchange64((volatile signed __int64 *)v46, 0LL, v48) )
      {
        ExfReleasePushLockShared(v46);
        v46 = v104;
      }
      KeAbPostRelease((ULONG_PTR)v46);
      KeLeaveCriticalRegionThread((__int64)v106);
      v32 = (__int64)(v42 + 4);
LABEL_65:
      if ( *(_BYTE *)SecurityDescriptor == 1 )
      {
        v51 = *((_WORD *)SecurityDescriptor + 1);
        v52 = 0;
        if ( v51 >= 0 )
        {
          v54 = (char *)*((_QWORD *)SecurityDescriptor + 2);
        }
        else
        {
          v53 = *((unsigned int *)SecurityDescriptor + 2);
          if ( (_DWORD)v53 )
          {
            v54 = (char *)SecurityDescriptor + v53;
          }
          else
          {
            v54 = 0LL;
          }
        }
        if ( (v51 & 4) != 0 )
        {
          if ( v51 >= 0 )
          {
            v56 = (char *)*((_QWORD *)SecurityDescriptor + 4);
          }
          else
          {
            v55 = *((unsigned int *)SecurityDescriptor + 4);
            if ( (_DWORD)v55 )
            {
              v56 = (char *)SecurityDescriptor + v55;
            }
            else
            {
              v56 = 0LL;
            }
          }
        }
        else
        {
          v56 = 0LL;
        }
        if ( v54 )
        {
          v52 = (4 * (unsigned __int8)v54[1] + 11) & 0xFFFFFFFC;
        }
        if ( v56 )
        {
          v52 += (*((unsigned __int16 *)v56 + 1) + 3) & 0xFFFFFFFC;
        }
        if ( *(_QWORD *)(a1 - 16) != 1LL )
        {
          if ( (*(_BYTE *)(a1 - 22) & 8) != 0 )
          {
            v57 = a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 0xF];
          }
          else
          {
            v57 = 0LL;
          }
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process == PsInitialSystemProcess )
          {
            SchedulingGroup = 1LL;
          }
          else
          {
            SchedulingGroup = (__int64)Process[1].SchedulingGroup;
            if ( v52 && (int)PspChargeQuota(SchedulingGroup, 0LL, 1, v52) < 0
              || (_InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512)), !SchedulingGroup) )
            {
              v38 = -1073741756;
              v66 = 0;
              v65 = 0LL;
              goto LABEL_92;
            }
          }
          v60 = *(_QWORD *)(v57 + 16);
          if ( v60 >= 2 )
          {
            v61 = *(_DWORD *)(v57 + 8);
            if ( v61 )
            {
              PspReturnQuota(*(__int64 **)(v57 + 16), 0LL, 1, v61);
            }
            PspDereferenceQuotaBlock(v60);
          }
          *(_DWORD *)(v57 + 8) = v52;
          *(_QWORD *)(v57 + 16) = SchedulingGroup;
        }
        v38 = 0;
        v62 = v32 | 0xF;
        v63 = v32 == 0;
        v32 = 0LL;
        if ( v63 )
        {
          v62 = 0LL;
        }
        v64 = _InterlockedExchange64((volatile __int64 *)(a1 - 8), v62) & 0xF;
        v65 = (unsigned int)(v64 + 1);
        v66 = ~v64;
      }
      else
      {
        v38 = -1073741736;
        v66 = 0;
        v65 = 0LL;
      }
      goto LABEL_92;
    }
  }
  else
  {
    v38 = -1073741609;
  }
  SecurityDescriptor = 0LL;
  v66 = 0;
  v65 = 0LL;
LABEL_92:
  _m_prefetchw((const void *)(a1 - 32));
  v67 = *(_QWORD *)(a1 - 32);
  v68 = v67 - 16;
  if ( v67 >> 4 <= 1 )
  {
    v68 = 0LL;
  }
  if ( (v67 & 2) != 0
    || (v69 = *(_QWORD *)(a1 - 32), v69 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v68, v67)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 - 32));
  }
  KeAbPostRelease(a1 - 32);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v32 )
  {
    ObDereferenceSecurityDescriptor(v32, 0x10u);
  }
  if ( v37 && (_DWORD)v65 )
  {
    _m_prefetchw(v37 - 24);
    v71 = *((_QWORD *)v37 - 3);
    while ( v71 - v65 > 0 )
    {
      v72 = v71;
      v71 = _InterlockedCompareExchange64((volatile signed __int64 *)v37 - 3, v71 - v65, v71);
      if ( v72 == v71 )
      {
        goto LABEL_103;
      }
    }
    if ( v71 != v65 )
    {
      __fastfail(0xEu);
    }
    v94 = KeGetCurrentThread();
    v95 = 2LL * (*((_DWORD *)v37 - 4) & 0x3FF);
    v96 = &ObsSecurityDescriptorCache[v95];
    --v94->KernelApcDisable;
    v97 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v95], 0LL, 0LL, v70);
    v99 = v97;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v95], 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&ObsSecurityDescriptorCache[v95],
        v97,
        (struct _KTHREAD *)&ObsSecurityDescriptorCache[v95]);
    }
    if ( v99 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v99, v98);
      }
      else
      {
        *((_BYTE *)v99 + 10) = 1;
      }
    }
    v100 = _InterlockedExchangeAdd64((volatile signed __int64 *)v37 - 3, v66) - v65;
    if ( v100 > 0 )
    {
      if ( (_InterlockedExchangeAdd64(v96, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v95]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v95]);
      KeLeaveCriticalRegionThread((__int64)v94);
    }
    else
    {
      if ( v100 )
      {
        __fastfail(0xEu);
      }
      v101 = &qword_140FCE448[v95];
      v102 = (__int64 *)(v37 - 32);
      if ( (char *)qword_140FCE448[v95] != v37 - 32 )
      {
        do
        {
          v101 = (__int64 *)*v101;
        }
        while ( (__int64 *)*v101 != v102 );
      }
      *v101 = *v102;
      if ( (_InterlockedExchangeAdd64(v96, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v95]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v95]);
      KeLeaveCriticalRegionThread((__int64)v94);
      ExFreePoolWithTag(v37 - 32, 'cSbO');
    }
  }
LABEL_103:
  if ( SecurityDescriptor )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  return (unsigned int)v38;
}
