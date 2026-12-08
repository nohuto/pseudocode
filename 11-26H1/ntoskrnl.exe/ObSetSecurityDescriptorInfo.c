/*
 * XREFs of ObSetSecurityDescriptorInfo
 * Callers:
 *     WmipSecurityMethod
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
 *     PspChargeQuota
 *     PspDereferenceQuotaBlock
 *     PspReturnQuota
 *     RtlHashBytes2
 *     RtlLengthSecurityDescriptor
 *     RtlpSetSecurityObject
 */

__int64 __fastcall ObSetSecurityDescriptorInfo(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        __int64 a6)
{
  unsigned int v6; // r13d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // r12
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rdi
  char *v15; // r14
  unsigned int v16; // ebx
  int v17; // esi
  unsigned __int8 *v18; // rbx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rdi
  __int64 v21; // rcx
  signed __int64 *v22; // rbp
  __int64 *v23; // rsi
  struct _KLOCK_ENTRIES *v24; // r9
  AutoBoost *v25; // rax
  unsigned __int64 *v26; // r10
  AutoBoost *v27; // rbx
  signed __int64 v28; // rdx
  signed __int64 v29; // rbx
  __int16 v30; // dx
  __int64 v31; // rcx
  char *v32; // rcx
  __int64 v33; // rdx
  char *v34; // rdx
  __int64 v35; // rdi
  _KPROCESS *Process; // rsi
  __int64 SchedulingGroup; // rsi
  unsigned __int64 v38; // rbp
  unsigned int v39; // eax
  __int64 v40; // rbx
  int v41; // ebx
  unsigned __int64 v42; // rax
  signed __int64 v43; // r8
  __int64 v44; // rtt
  struct _KLOCK_ENTRIES *v45; // r9
  signed __int64 v46; // rax
  __int64 v47; // rdi
  signed __int64 v48; // rtt
  struct _KTHREAD *v50; // rbx
  signed __int64 *Pool2; // rax
  void *v52; // rdx
  struct _KLOCK_ENTRIES *v53; // r9
  AutoBoost *v54; // rax
  struct _KTHREAD *v55; // r12
  __int64 v56; // r15
  volatile signed __int64 *v57; // rbp
  AutoBoost *v58; // rax
  void *v59; // rdx
  AutoBoost *v60; // r13
  __int64 v61; // rax
  __int64 *v62; // r14
  __int64 *i; // rdx
  unsigned __int64 *BugCheckParameter2; // [rsp+40h] [rbp-78h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-70h] BYREF
  struct _KTHREAD *v66; // [rsp+50h] [rbp-68h]
  void *Buf1; // [rsp+58h] [rbp-60h]
  __int64 *v68; // [rsp+60h] [rbp-58h]

  SecurityDescriptor = 0LL;
  v6 = 0;
  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  --CurrentThread->KernelApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire(a1 - 32, 0LL, 0LL, a4);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 - 32), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 - 32), v12, (struct _KTHREAD *)(a1 - 32));
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = (char *)(*(_QWORD *)(a1 - 8) & 0xFFFFFFFFFFFFFFF0uLL);
  SecurityDescriptor = v15;
  if ( !v15 )
  {
    v17 = -1073741609;
    v16 = 0;
    goto LABEL_82;
  }
  v16 = 0;
  v17 = RtlpSetSecurityObject(a1, *a2, a3, (char **)&SecurityDescriptor, 0, a5, a6, 0LL);
  if ( v17 < 0 )
  {
LABEL_82:
    SecurityDescriptor = 0LL;
    goto LABEL_57;
  }
  v18 = (unsigned __int8 *)SecurityDescriptor;
  Buf1 = SecurityDescriptor;
  v19 = RtlLengthSecurityDescriptor(SecurityDescriptor);
  v20 = RtlHashBytes2(v18, v19);
  v21 = 2 * (v20 & 0x3FF);
  BugCheckParameter2 = (unsigned __int64 *)&ObsSecurityDescriptorCache[v21];
  v22 = 0LL;
  v68 = &qword_140FCE448[v21];
  v23 = &qword_140FCE448[v21];
  v66 = KeGetCurrentThread();
  --v66->KernelApcDisable;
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
      goto LABEL_79;
    }
LABEL_12:
    *((_BYTE *)v27 + 10) = 1;
  }
  while ( 1 )
  {
    v29 = *v23;
    if ( *v23 )
    {
      break;
    }
LABEL_18:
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
        KeLeaveCriticalRegionThread((__int64)v66);
        v8 = (__int64)(v22 + 4);
        goto LABEL_30;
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
      v50 = v66;
      KeLeaveCriticalRegionThread((__int64)v66);
      if ( (int)v19 + 40 < (unsigned int)v19
        || (Pool2 = (signed __int64 *)ExAllocatePool2(
                                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
                                        (unsigned int)(v19 + 40),
                                        'cSbO'),
            (v22 = Pool2) == 0LL) )
      {
        v16 = 0;
        v17 = -1073741670;
        v6 = 0;
        goto LABEL_57;
      }
      v52 = Buf1;
      Pool2[1] = 16LL;
      Pool2[2] = v20;
      *((_DWORD *)Pool2 + 6) = v19;
      memmove(Pool2 + 4, v52, v19);
      --v50->KernelApcDisable;
      v23 = v68;
      v54 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, v53);
      v26 = BugCheckParameter2;
      v27 = v54;
      v28 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(BugCheckParameter2, 0, v54, (struct _KLOCK_ENTRIES *)BugCheckParameter2);
        v26 = BugCheckParameter2;
        v28 = 17LL;
      }
      if ( v27 )
      {
        if ( (KiAbpGlobalState & 1) == 0 )
        {
          goto LABEL_12;
        }
LABEL_79:
        AutoBoost::KiAbpPostAcquire(v27, (void *)0x11);
      }
    }
  }
  while ( 1 )
  {
    if ( *(_QWORD *)(v29 + 16) > v20 )
    {
LABEL_17:
      v26 = BugCheckParameter2;
      v28 = 17LL;
      goto LABEL_18;
    }
    if ( *(_QWORD *)(v29 + 16) == v20
      && *(_DWORD *)(v29 + 24) == (_DWORD)v19
      && !memcmp(Buf1, (const void *)(v29 + 32), v19) )
    {
      break;
    }
    v23 = (__int64 *)v29;
    v29 = *(_QWORD *)v29;
    if ( !v29 )
    {
      goto LABEL_17;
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
  KeLeaveCriticalRegionThread((__int64)v66);
  v8 = v29 + 32;
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'cSbO');
  }
LABEL_30:
  v16 = 0;
  if ( *(_BYTE *)SecurityDescriptor == 1 )
  {
    v30 = *((_WORD *)SecurityDescriptor + 1);
    if ( v30 >= 0 )
    {
      v32 = (char *)*((_QWORD *)SecurityDescriptor + 2);
    }
    else
    {
      v31 = *((unsigned int *)SecurityDescriptor + 2);
      if ( (_DWORD)v31 )
      {
        v32 = (char *)SecurityDescriptor + v31;
      }
      else
      {
        v32 = 0LL;
      }
    }
    if ( (v30 & 4) != 0 )
    {
      if ( v30 >= 0 )
      {
        v34 = (char *)*((_QWORD *)SecurityDescriptor + 4);
      }
      else
      {
        v33 = *((unsigned int *)SecurityDescriptor + 4);
        if ( (_DWORD)v33 )
        {
          v34 = (char *)SecurityDescriptor + v33;
        }
        else
        {
          v34 = 0LL;
        }
      }
    }
    else
    {
      v34 = 0LL;
    }
    if ( v32 )
    {
      v16 = (4 * (unsigned __int8)v32[1] + 11) & 0xFFFFFFFC;
    }
    if ( v34 )
    {
      v16 += (*((unsigned __int16 *)v34 + 1) + 3) & 0xFFFFFFFC;
    }
    if ( *(_QWORD *)(a1 - 16) != 1LL )
    {
      if ( (*(_BYTE *)(a1 - 22) & 8) != 0 )
      {
        v35 = a1 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 - 22) & 0xF];
      }
      else
      {
        v35 = 0LL;
      }
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process == PsInitialSystemProcess )
      {
        SchedulingGroup = 1LL;
      }
      else
      {
        SchedulingGroup = (__int64)Process[1].SchedulingGroup;
        if ( v16 && (int)PspChargeQuota(SchedulingGroup, 0LL, 1, v16) < 0
          || (_InterlockedIncrement((volatile signed __int32 *)(SchedulingGroup + 512)), !SchedulingGroup) )
        {
          v16 = 0;
          v17 = -1073741756;
          v6 = 0;
          goto LABEL_57;
        }
      }
      v38 = *(_QWORD *)(v35 + 16);
      if ( v38 >= 2 )
      {
        v39 = *(_DWORD *)(v35 + 8);
        if ( v39 )
        {
          PspReturnQuota(*(__int64 **)(v35 + 16), 0LL, 1, v39);
        }
        PspDereferenceQuotaBlock(v38);
      }
      *(_DWORD *)(v35 + 8) = v16;
      *(_QWORD *)(v35 + 16) = SchedulingGroup;
    }
    v40 = v8 | 0xF;
    v17 = 0;
    if ( !v8 )
    {
      v40 = 0LL;
    }
    v8 = 0LL;
    v41 = _InterlockedExchange64((volatile __int64 *)(a1 - 8), v40) & 0xF;
    v6 = v41 + 1;
    v16 = ~v41;
  }
  else
  {
    v17 = -1073741736;
    v6 = 0;
  }
LABEL_57:
  _m_prefetchw((const void *)(a1 - 32));
  v42 = *(_QWORD *)(a1 - 32);
  v43 = v42 - 16;
  if ( v42 >> 4 <= 1 )
  {
    v43 = 0LL;
  }
  if ( (v42 & 2) != 0
    || (v44 = *(_QWORD *)(a1 - 32), v44 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 32), v43, v42)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 - 32));
  }
  KeAbPostRelease(a1 - 32);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v8 )
  {
    ObDereferenceSecurityDescriptor(v8, 0x10u);
  }
  if ( v15 && v6 )
  {
    _m_prefetchw(v15 - 24);
    v46 = *((_QWORD *)v15 - 3);
    v47 = v6;
    while ( v46 - v6 > 0 )
    {
      v48 = v46;
      v46 = _InterlockedCompareExchange64((volatile signed __int64 *)v15 - 3, v46 - v6, v46);
      if ( v48 == v46 )
      {
        goto LABEL_68;
      }
    }
    if ( v46 != v6 )
    {
      __fastfail(0xEu);
    }
    v55 = KeGetCurrentThread();
    v56 = 2LL * (*((_DWORD *)v15 - 4) & 0x3FF);
    v57 = &ObsSecurityDescriptorCache[v56];
    --v55->KernelApcDisable;
    v58 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v56], 0LL, 0LL, v45);
    v60 = v58;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v56], 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)&ObsSecurityDescriptorCache[v56],
        v58,
        (struct _KTHREAD *)&ObsSecurityDescriptorCache[v56]);
    }
    if ( v60 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v60, v59);
      }
      else
      {
        *((_BYTE *)v60 + 10) = 1;
      }
    }
    v61 = _InterlockedExchangeAdd64((volatile signed __int64 *)v15 - 3, (int)v16) - v47;
    if ( v61 > 0 )
    {
      if ( (_InterlockedExchangeAdd64(v57, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v56]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v56]);
      KeLeaveCriticalRegionThread((__int64)v55);
    }
    else
    {
      if ( v61 )
      {
        __fastfail(0xEu);
      }
      v62 = (__int64 *)(v15 - 32);
      for ( i = &qword_140FCE448[v56]; (__int64 *)*i != v62; i = (__int64 *)*i )
      {
        ;
      }
      *i = *v62;
      if ( (_InterlockedExchangeAdd64(v57, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v56]);
      }
      KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v56]);
      KeLeaveCriticalRegionThread((__int64)v55);
      ExFreePoolWithTag(v62, 'cSbO');
    }
  }
LABEL_68:
  if ( SecurityDescriptor )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
  }
  return (unsigned int)v17;
}
