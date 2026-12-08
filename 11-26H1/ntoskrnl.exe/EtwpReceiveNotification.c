/*
 * XREFs of EtwpReceiveNotification
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 */

__int64 __fastcall EtwpReceiveNotification(void *a1, unsigned int a2, char a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 UserDirectoryTableBase; // r13
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbx
  volatile signed __int32 *v12; // rbx
  unsigned __int64 v13; // r14
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 **v15; // rax
  __int64 v16; // rsi
  unsigned int v17; // eax
  __int64 v18; // rax
  int v19; // ebp
  unsigned __int64 v20; // rcx
  signed __int64 v21; // rdx
  signed __int32 v22; // edi
  unsigned __int64 v24; // rcx
  signed __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-58h]

  UserDirectoryTableBase = KeGetCurrentThread()->ApcState.Process[1].UserDirectoryTableBase;
  if ( UserDirectoryTableBase )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire(UserDirectoryTableBase + 16, 0LL, 0LL, a4);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(UserDirectoryTableBase + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(
        (unsigned __int64 *)(UserDirectoryTableBase + 16),
        v9,
        (struct _KTHREAD *)(UserDirectoryTableBase + 16));
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = *(volatile signed __int32 **)(UserDirectoryTableBase + 24);
    v13 = UserDirectoryTableBase + 24;
    if ( v12 == (volatile signed __int32 *)(UserDirectoryTableBase + 24) )
    {
LABEL_33:
      _m_prefetchw((const void *)(UserDirectoryTableBase + 16));
      v24 = *(_QWORD *)(UserDirectoryTableBase + 16);
      v25 = v24 - 16;
      if ( v24 >> 4 <= 1 )
      {
        v25 = 0LL;
      }
      if ( (v24 & 2) != 0
        || v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(UserDirectoryTableBase + 16), v25, v24) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(UserDirectoryTableBase + 16));
      }
      KeAbPostRelease(UserDirectoryTableBase + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      return (unsigned int)-2147483622;
    }
    else
    {
      while ( 1 )
      {
        v14 = *(volatile signed __int32 **)v12;
        if ( a3 == *(char *)(*((_QWORD *)v12 + 3) + 98LL) < 0 )
        {
          break;
        }
        v12 = *(volatile signed __int32 **)v12;
        if ( v14 == (volatile signed __int32 *)v13 )
        {
          goto LABEL_33;
        }
      }
      if ( *((volatile signed __int32 **)v14 + 1) != v12
        || (v15 = (volatile signed __int32 **)*((_QWORD *)v12 + 1), *v15 != v12) )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v15 = v14;
      *((_QWORD *)v14 + 1) = v15;
      v16 = *((_QWORD *)v12 + 2);
      v17 = *(_DWORD *)(v16 + 4);
      if ( v17 <= a2 )
      {
        v19 = 0;
      }
      else
      {
        v18 = *(_QWORD *)v13;
        if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
        {
          goto LABEL_13;
        }
        *(_QWORD *)v12 = v18;
        v19 = -1073741789;
        *((_QWORD *)v12 + 1) = v13;
        *(_QWORD *)(v18 + 8) = v12;
        *(_QWORD *)v13 = v12;
        v17 = *(_DWORD *)(v16 + 4);
      }
      v26 = *(_QWORD *)v13;
      LODWORD(a4->Thread) = v17;
      _m_prefetchw((const void *)(UserDirectoryTableBase + 16));
      v20 = *(_QWORD *)(UserDirectoryTableBase + 16);
      v21 = v20 - 16;
      if ( v20 >> 4 <= 1 )
      {
        v21 = 0LL;
      }
      if ( (v20 & 2) != 0
        || v20 != _InterlockedCompareExchange64((volatile signed __int64 *)(UserDirectoryTableBase + 16), v21, v20) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(UserDirectoryTableBase + 16));
      }
      KeAbPostRelease(UserDirectoryTableBase + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      if ( v19 >= 0 )
      {
        v22 = _InterlockedIncrement((volatile signed __int32 *)(v16 + 20));
        memmove(a1, (const void *)v16, *(unsigned int *)(v16 + 4));
        *((_QWORD *)a1 + 3) = 0LL;
        *((_DWORD *)a1 + 5) = v22;
        *((_DWORD *)a1 + 6) = *((unsigned __int16 *)v12 + 24);
        if ( *(_BYTE *)(v16 + 12) )
        {
          *((_DWORD *)a1 + 4) = *((unsigned __int16 *)v12 + 25);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 8), 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v16, 0);
        }
        _m_prefetchw((const void *)(v12 + 13));
        if ( (_InterlockedAnd(v12 + 13, 0xFFFFFFFE) & 0xFFFFFFFE) == 0 )
        {
          ExFreePoolWithTag((PVOID)v12, 0);
        }
        if ( v26 != v13 )
        {
          return 261;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v19;
}
