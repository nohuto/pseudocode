/*
 * XREFs of CmSetCallbackObjectContext
 * Callers:
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpPostOpenOrCreate
 *     VrpPreLoadKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS __stdcall CmSetCallbackObjectContext(PVOID Object, PLARGE_INTEGER Cookie, PVOID NewContext, PVOID *OldContext)
{
  struct _KLOCK_ENTRIES *v8; // r9
  char v9; // bp
  struct _KTHREAD *CurrentThread; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbx
  struct _KLOCK_ENTRIES *v13; // r9
  struct _KTHREAD *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbx
  __int64 **v17; // rbx
  __int64 **i; // rsi
  __int64 *j; // rbx
  LARGE_INTEGER *Pool2; // rax
  LONGLONG *v21; // rcx
  __int64 **v22; // rdx
  LONGLONG v23; // rax
  LONGLONG v24; // rdx
  signed __int64 v25; // r8
  ULONG_PTR v26; // rtt
  struct _KTHREAD *v27; // rax
  struct _KLOCK_ENTRIES *v28; // r9
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // rsi
  void *v32; // r12
  NTSTATUS v33; // ebx
  signed __int64 v34; // r8
  ULONG_PTR v35; // rtt
  signed __int64 v36; // r8
  ULONG_PTR v37; // rtt
  __int128 v39; // [rsp+20h] [rbp-38h] BYREF
  __int64 v40; // [rsp+30h] [rbp-28h]

  v40 = 0LL;
  v39 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v39);
  if ( Object && *(_DWORD *)Object == 1803104306 )
  {
    v9 = 0;
    if ( v8 )
    {
      v8->Thread = 0LL;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpCallbackListLock, 0LL, 0LL, v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpCallbackListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&CmpCallbackListLock, 0, v12, (struct _KLOCK_ENTRIES *)&CmpCallbackListLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v16 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v13);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&CmpContextListLock, 0, v16, (struct _KLOCK_ENTRIES *)&CmpContextListLock);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = (__int64 **)((char *)Object + 72);
    while ( 1 )
    {
      for ( i = (__int64 **)*v17; i != v17 && (__int64)i[4] >= Cookie->QuadPart; i = (__int64 **)*i )
      {
        if ( i[4] == (__int64 *)Cookie->QuadPart )
        {
          v32 = (void *)_InterlockedExchange64((volatile __int64 *)i + 7, (__int64)NewContext);
          if ( OldContext )
          {
            *OldContext = v32;
          }
          v33 = 0;
          goto LABEL_46;
        }
      }
      if ( v9 )
      {
        break;
      }
      _m_prefetchw(&CmpContextListLock);
      v25 = CmpContextListLock - 16;
      if ( CmpContextListLock >> 4 <= 1 )
      {
        v25 = 0LL;
      }
      if ( (CmpContextListLock & 2) != 0
        || (v26 = CmpContextListLock,
            v26 != _InterlockedCompareExchange64(
                     (volatile signed __int64 *)&CmpContextListLock,
                     v25,
                     CmpContextListLock)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
      }
      KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v27 = KeGetCurrentThread();
      v9 = 1;
      --v27->KernelApcDisable;
      v29 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL, v28);
      v31 = v29;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpContextListLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&CmpContextListLock, v29, (struct _KTHREAD *)&CmpContextListLock);
      }
      if ( v31 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v31, v30);
        }
        else
        {
          *((_BYTE *)v31 + 10) = 1;
        }
      }
    }
    for ( j = (__int64 *)CallbackListHead; ; j = (__int64 *)*j )
    {
      if ( j == &CallbackListHead )
      {
        v33 = STATUS_INVALID_PARAMETER_2;
        goto LABEL_46;
      }
      if ( Cookie->QuadPart == j[3] )
      {
        break;
      }
    }
    Pool2 = (LARGE_INTEGER *)ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'ccMC');
    v21 = (LONGLONG *)Pool2;
    if ( Pool2 )
    {
      Pool2[5].QuadPart = (LONGLONG)j;
      Pool2[4] = *Cookie;
      Pool2[7].QuadPart = (LONGLONG)NewContext;
      Pool2[6].QuadPart = (LONGLONG)Object;
      v22 = (__int64 **)j[9];
      if ( *v22 != j + 8
        || (Pool2[2].QuadPart = (LONGLONG)(j + 8),
            Pool2[3].QuadPart = (LONGLONG)v22,
            *v22 = (__int64 *)&Pool2[2],
            j[9] = (__int64)&Pool2[2],
            v23 = (LONGLONG)i[1],
            v24 = *(_QWORD *)v23,
            *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23) )
      {
        __fastfail(3u);
      }
      *v21 = v24;
      v33 = 0;
      v21[1] = v23;
      *(_QWORD *)(v24 + 8) = v21;
      *(_QWORD *)v23 = v21;
    }
    else
    {
      v33 = STATUS_INSUFFICIENT_RESOURCES;
    }
LABEL_46:
    _m_prefetchw(&CmpContextListLock);
    v34 = CmpContextListLock - 16;
    if ( CmpContextListLock >> 4 <= 1 )
    {
      v34 = 0LL;
    }
    if ( (CmpContextListLock & 2) != 0
      || (v35 = CmpContextListLock,
          v35 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpContextListLock, v34, CmpContextListLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&CmpContextListLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    _m_prefetchw(&CmpCallbackListLock);
    v36 = CmpCallbackListLock - 16;
    if ( CmpCallbackListLock >> 4 <= 1 )
    {
      v36 = 0LL;
    }
    if ( (CmpCallbackListLock & 2) != 0
      || (v37 = CmpCallbackListLock,
          v37 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&CmpCallbackListLock,
                   v36,
                   CmpCallbackListLock)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)&CmpCallbackListLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpCallbackListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    CmCleanupThreadInfo((_KAFFINITY_EX **)&v39);
    return v33;
  }
  else
  {
    CmCleanupThreadInfo((_KAFFINITY_EX **)&v39);
    return STATUS_INVALID_PARAMETER_1;
  }
}
