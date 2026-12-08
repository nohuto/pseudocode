/*
 * XREFs of CmpDeleteKeyObject
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmpCallCallBacksEx
 *     CmpDeleteKcbCache
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpFireCleanupNotifications
 *     CmpFreePostBlock
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockHiveListExclusive
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpPostNotify
 *     CmpReferenceHive
 *     CmpReleaseGlobalQuota
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpWaitForLateUnloadWorker
 *     CmSiFreeMemory
 *     CmUnlockHive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfUnblockPushLock
 *     ExQueueWorkItem
 *     HvFreeDirtyData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     MmUnlockPages
 *     ObfDereferenceObject
 *     SeReleaseSubjectContext
 */

_KAFFINITY_EX *__fastcall CmpDeleteKeyObject(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int16 v3; // r12
  PVOID ***v4; // rbx
  char v5; // r14
  struct _KTHREAD *v6; // rax
  struct _KLOCK_ENTRIES *v7; // r9
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  PVOID **v11; // rax
  signed __int64 v12; // r8
  ULONG_PTR v13; // rtt
  PVOID v14; // rcx
  __int64 v15; // rcx
  char v16; // r13
  _DWORD *v17; // rbx
  __int64 v18; // r9
  ULONG_PTR v19; // r14
  AutoBoost *v20; // rax
  void *v21; // rdx
  AutoBoost *v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  char *v27; // rbx
  unsigned int i; // r8d
  signed __int64 v29; // rax
  __int64 v30; // r13
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // rbx
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  struct _PRIVILEGE_SET *v38; // rdi
  __int16 PrivilegeCount; // r15
  ULONG_PTR v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rdi
  _DWORD *v43; // rdi
  __int64 v44; // rax
  _QWORD *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  PVOID **v51; // rcx
  PVOID *v52; // rcx
  PVOID ***v53; // r8
  bool v54; // zf
  PVOID *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r9
  _KEVENT *v59; // rcx
  _WORK_QUEUE_ITEM *v60; // rcx
  signed __int32 v61[8]; // [rsp+0h] [rbp-100h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  PVOID *p_P; // [rsp+48h] [rbp-B8h]
  __int128 v64; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v65[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v66; // [rsp+70h] [rbp-90h] BYREF
  __int64 v67; // [rsp+80h] [rbp-80h]
  __int128 v68; // [rsp+88h] [rbp-78h] BYREF
  __int64 v69[3]; // [rsp+98h] [rbp-68h] BYREF
  int v70; // [rsp+B0h] [rbp-50h]
  __int128 v71; // [rsp+B4h] [rbp-4Ch]
  __int64 v72; // [rsp+C4h] [rbp-3Ch]
  int v73; // [rsp+CCh] [rbp-34h]
  _OWORD v74[2]; // [rsp+D0h] [rbp-30h] BYREF

  v67 = 0LL;
  v66 = 0LL;
  v64 = 0LL;
  memset(v74, 0, sizeof(v74));
  v68 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v66);
  v65[1] = v65;
  v65[0] = v65;
  CmpInitializeDelayDerefContext(&v68);
  if ( (*(_BYTE *)(a1 + 48) & 4) != 0 )
  {
    return CmCleanupThreadInfo((_KAFFINITY_EX **)&v66);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = 0;
  if ( CmpCallBackCount )
  {
    if ( !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v74[0] = a1;
      CmpCallCallBacksEx(14, (__int64 *)v74, 0LL, 1, 25, a1, (__int64)v65);
      if ( *(_DWORD *)a1 == 1803104306 )
      {
        v4 = (PVOID ***)(a1 + 72);
        if ( *v4 != (PVOID **)v4 )
        {
          CmpFireCleanupNotifications(a1);
          v5 = 0;
          p_P = &P;
          P = &P;
          v6 = KeGetCurrentThread();
          --v6->KernelApcDisable;
          v8 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v7);
          v10 = v8;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpContextListLock, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&CmpContextListLock, v8, (struct _KTHREAD *)&CmpContextListLock);
          }
          if ( v10 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v10, v9);
            }
            else
            {
              *((_BYTE *)v10 + 10) = 1;
            }
          }
          while ( 1 )
          {
            v11 = *v4;
            if ( *v4 == (PVOID **)v4 )
            {
              break;
            }
            if ( v11[1] != (PVOID *)v4 )
            {
              goto LABEL_100;
            }
            v51 = (PVOID **)*v11;
            if ( (*v11)[1] != v11 )
            {
              goto LABEL_100;
            }
            *v4 = v51;
            v51[1] = (PVOID *)v4;
            v52 = v11[2];
            if ( v52[1] != v11 + 2 )
            {
              goto LABEL_100;
            }
            v53 = (PVOID ***)v11[3];
            if ( *v53 != v11 + 2 )
            {
              goto LABEL_100;
            }
            *v53 = (PVOID **)v52;
            v54 = v53 == (PVOID ***)v52;
            v52[1] = v53;
            v55 = p_P;
            if ( v54 )
            {
              v5 = 1;
            }
            if ( *p_P != &P )
            {
              goto LABEL_100;
            }
            v11[1] = p_P;
            *v11 = &P;
            *v55 = v11;
            p_P = (PVOID *)v11;
          }
          _m_prefetchw(&CmpContextListLock);
          v12 = CmpContextListLock - 16;
          if ( CmpContextListLock >> 4 <= 1 )
          {
            v12 = 0LL;
          }
          if ( (CmpContextListLock & 2) != 0
            || (v13 = CmpContextListLock,
                v13 != _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&CmpContextListLock,
                         v12,
                         CmpContextListLock)) )
          {
            ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
          }
          KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( v5 )
          {
            _InterlockedOr(v61, 0);
            if ( CallbackListDeleteEvent )
            {
              ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
            }
          }
          while ( 1 )
          {
            v14 = P;
            if ( P == &P )
            {
              break;
            }
            if ( *((PVOID **)P + 1) != &P )
            {
              goto LABEL_100;
            }
            v56 = *(_QWORD *)P;
            if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
            {
              goto LABEL_100;
            }
            P = *(PVOID *)P;
            *(_QWORD *)(v56 + 8) = &P;
            ExFreePoolWithTag(v14, 'ccMC');
          }
        }
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 56);
  v16 = 0;
  v17 = 0LL;
  if ( v15 )
  {
    ObfDereferenceObject((PVOID)(v15 & 0xFFFFFFFFFFFFFFFEuLL));
  }
  *((_QWORD *)&v64 + 1) = &v64;
  *(_QWORD *)&v64 = &v64;
  CmpLockRegistry();
  v19 = *(_QWORD *)(a1 + 8);
  if ( v19 )
  {
    if ( *(_DWORD *)a1 == 1803104306 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v20 = (AutoBoost *)KeAbPreAcquire(v19 + 48, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v18);
        v22 = v20;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v19 + 48), v20, (struct _KTHREAD *)(v19 + 48));
        }
        if ( v22 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v22, v21);
          }
          else
          {
            *((_BYTE *)v22 + 10) = 1;
          }
        }
        *(_QWORD *)(v19 + 56) = KeGetCurrentThread();
        if ( *(_QWORD *)(a1 + 16) )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
          CmLockHive(v23);
          v26 = *(_QWORD *)(a1 + 16);
          if ( !v26 )
          {
            goto LABEL_118;
          }
          if ( *(_QWORD *)(v26 + 16) != v26 + 16 )
          {
            CmpPostNotify(v26, v24, v25, 0x10Bu, 0, 0LL, &v64);
          }
          v27 = *(char **)(a1 + 16);
          if ( v27 )
          {
            SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v27 + 56));
            **((_QWORD **)v27 + 1) = *(_QWORD *)v27;
            if ( *(_QWORD *)v27 )
            {
              *(_QWORD *)(*(_QWORD *)v27 + 8LL) = *((_QWORD *)v27 + 1);
            }
            *(_QWORD *)(a1 + 16) = 0LL;
            CmUnlockHive(v23);
            ExFreePoolWithTag(v27, 0);
          }
          else
          {
LABEL_118:
            CmUnlockHive(v23);
          }
        }
        CmpUnlockKcb((char *)v19);
      }
      LOBYTE(v18) = 0;
      if ( (*(_BYTE *)(a1 + 48) & 0x40) != 0 )
      {
LABEL_40:
        for ( i = 0; i < 4; ++i )
        {
          v29 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 8LL * i + 136), 0LL, a1);
          if ( a1 == v29 )
          {
            goto LABEL_55;
          }
          if ( (unsigned __int64)(v29 - 1) <= 1 )
          {
            CmpLockKcbExclusive(*(_QWORD *)(a1 + 8));
            v18 = 1LL;
            goto LABEL_40;
          }
        }
        if ( !(_BYTE)v18 )
        {
          v30 = *(_QWORD *)(a1 + 8);
          v31 = (AutoBoost *)KeAbPreAcquire(v30 + 48, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v18);
          v33 = v31;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 48), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v30 + 48), v31, (struct _KTHREAD *)(v30 + 48));
          }
          if ( v33 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v33, v32);
            }
            else
            {
              *((_BYTE *)v33 + 10) = 1;
            }
          }
          LOBYTE(v18) = 1;
          *(_QWORD *)(v30 + 56) = KeGetCurrentThread();
          v16 = 0;
        }
        v34 = *(_QWORD *)(a1 + 32);
        if ( *(_QWORD *)(v34 + 8) != a1 + 32 || (v35 = *(_QWORD **)(a1 + 40), *v35 != a1 + 32) )
        {
LABEL_100:
          __fastfail(3u);
        }
        *v35 = v34;
        *(_QWORD *)(v34 + 8) = v35;
LABEL_55:
        *(_WORD *)(a1 + 48) &= ~0x40u;
        if ( (_BYTE)v18 )
        {
          CmpUnlockKcb(*(char **)(a1 + 8));
        }
      }
      v17 = *(_DWORD **)(v19 + 32);
      _m_prefetchw(v17 + 1060);
      v36 = v17[1060];
      if ( v36 )
      {
        do
        {
          v37 = v36;
          v36 = _InterlockedCompareExchange(v17 + 1060, v36 + 1, v36);
        }
        while ( v37 != v36 && v36 );
      }
      if ( *((_BYTE *)v17 + 2952) == 1 )
      {
        v16 = 1;
        v17[(_InterlockedExchangeAdd(v17 + 1061, 1u) & 0x7F) + 1062] = 16;
      }
      v38 = *(struct _PRIVILEGE_SET **)(a1 + 88);
      if ( v38 )
      {
        PrivilegeCount = v38->PrivilegeCount;
        if ( SLOWORD(v38->PrivilegeCount) >= 0 )
        {
          do
          {
            v40 = *(_QWORD *)&v38->Privilege[2 * v3].Attributes;
            if ( v40 )
            {
              CmpDereferenceKeyControlBlock(v40);
            }
            ++v3;
          }
          while ( v3 <= PrivilegeCount );
        }
        CmSiFreeMemory(v38);
        CmpDrainDelayDerefContext(&v68, 0);
      }
      if ( (*(_BYTE *)(a1 + 48) & 0x20) != 0 )
      {
        v41 = *(_QWORD *)(a1 + 104);
        MmUnlockPages((PMDL)(v41 + 64));
        MmUnlockPages((PMDL)v41);
        CmSiFreeMemory((PPRIVILEGE_SET)v41);
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_WORD *)(a1 + 48) &= ~0x20u;
      }
    }
    else
    {
      v17 = *(_DWORD **)(v19 + 32);
      CmpReferenceHive((__int64)v17);
      if ( *((_BYTE *)v17 + 2952) == 1 )
      {
        v16 = 1;
        v17[(_InterlockedExchangeAdd(v17 + 1061, 1u) & 0x7F) + 1062] = 17;
      }
    }
    CmpDereferenceKeyControlBlock(v19);
  }
  CmpUnlockRegistry();
  while ( 1 )
  {
    v42 = v64;
    if ( (__int128 *)v64 == &v64 )
    {
      break;
    }
    if ( *(__int128 **)(v64 + 8) != &v64 )
    {
      goto LABEL_100;
    }
    v57 = *(_QWORD *)v64;
    if ( *(_QWORD *)(*(_QWORD *)v64 + 8LL) != (_QWORD)v64 )
    {
      goto LABEL_100;
    }
    *(_QWORD *)&v64 = *(_QWORD *)v64;
    *(_QWORD *)(v57 + 8) = &v64;
    v58 = *(_QWORD *)(v42 + 48);
    if ( (unsigned __int16)*(_DWORD *)(v42 + 40) != 3 )
    {
      v59 = *(_KEVENT **)v58;
      goto LABEL_108;
    }
    v60 = *(_WORK_QUEUE_ITEM **)(v58 + 8);
    if ( v60 )
    {
      ExQueueWorkItem(v60, *(WORK_QUEUE_TYPE *)(v58 + 16));
    }
    v59 = **(_KEVENT ***)(v42 + 48);
    if ( v59 )
    {
LABEL_108:
      KeSetEvent(v59, 0, 0);
      ObfDereferenceObject(**(PVOID **)(v42 + 48));
      CmpFreePostBlock((PVOID)(v42 - 16));
    }
    else
    {
      CmpFreePostBlock((PVOID)(v42 - 16));
    }
  }
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v65[0] != v65 )
  {
    v69[1] = 0LL;
    v69[2] = (__int64)v74;
    v72 = 0LL;
    v73 = 0;
    v71 = 0LL;
    v69[0] = 0LL;
    v70 = 0;
    CmpCallCallBacksEx(25, v69, 0LL, 0, 25, 0LL, (__int64)v65);
  }
  if ( v16 && *(char *)(a1 - 21) < 0 )
  {
    CmpWaitForLateUnloadWorker((__int64)v17);
  }
  if ( !v17 || _InterlockedExchangeAdd(v17 + 1060, 0xFFFFFFFF) != 1 )
  {
    goto LABEL_92;
  }
  v43 = v17 + 402;
  if ( *(_DWORD **)v43 == v43 )
  {
    goto LABEL_83;
  }
  CmpLockHiveListExclusive();
  v44 = *(_QWORD *)v43;
  if ( *(_DWORD **)(*(_QWORD *)v43 + 8LL) != v43 )
  {
    goto LABEL_100;
  }
  v45 = (_QWORD *)*((_QWORD *)v17 + 202);
  if ( (_DWORD *)*v45 != v43 )
  {
    goto LABEL_100;
  }
  *v45 = v44;
  *(_QWORD *)(v44 + 8) = v45;
  CmpUnlockHiveList();
LABEL_83:
  *v17 = -1160724768;
  HvFreeDirtyData((__int64)v17);
  CmpDeleteKcbCache((__int64)v17);
  v46 = (void *)*((_QWORD *)v17 + 232);
  if ( v46 )
  {
    ExFreePoolWithTag(v46, 'bNMC');
  }
  v47 = (void *)*((_QWORD *)v17 + 230);
  if ( v47 )
  {
    ExFreePoolWithTag(v47, '  MC');
  }
  v48 = (void *)*((_QWORD *)v17 + 234);
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
  }
  v49 = (void *)*((_QWORD *)v17 + 603);
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  CmpReleaseGlobalQuota(0x12E0u);
  ExFreePoolWithTag(v17, 0);
LABEL_92:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v66);
}
