/*
 * XREFs of ExpSaAllocatorAllocate
 * Callers:
 *     ExSaAllocate
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSaAllocatorOptimizeList
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpSaAllocatorAllocate(ULONG_PTR BugCheckParameter2, unsigned int a2)
{
  __int64 Memory; // rbx
  char v5; // r15
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 i; // rsi
  __int64 v9; // r12
  char v10; // r8
  _DWORD *v11; // rax
  _DWORD *v12; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rax
  AutoBoost *v16; // rax
  volatile unsigned __int8 *v17; // rdx
  AutoBoost *v18; // rsi

  Memory = -1LL;
  v5 = 0;
  v6 = KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(BugCheckParameter2, 0LL, v6, BugCheckParameter2);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v6 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v6 + 10) = 1;
    }
  }
  v7 = (__int64 *)(BugCheckParameter2 + 8);
  while ( 2 )
  {
    for ( i = *v7; (__int64 *)i != v7; i = *(_QWORD *)i )
    {
      Memory = ExpSaPageGroupAllocateMemory(i, a2);
      if ( Memory != -1 )
      {
        if ( !*(_DWORD *)(i + 36) )
        {
          _InterlockedOr((volatile signed __int32 *)(BugCheckParameter2 + 64), 2u);
        }
LABEL_12:
        if ( (*(_DWORD *)(BugCheckParameter2 + 64) & 2) != 0 )
        {
          if ( !v5 && _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 17LL) != 17 )
          {
LABEL_14:
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(BugCheckParameter2);
            }
            goto LABEL_21;
          }
          ExpSaAllocatorOptimizeList(BugCheckParameter2);
        }
        else if ( !v5 )
        {
          goto LABEL_14;
        }
        goto LABEL_19;
      }
    }
    v9 = *v7;
    v10 = 1;
    if ( !v5 && _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 1LL, 17LL) != 17 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      v16 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)BugCheckParameter2, 0LL);
      v18 = v16;
      if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)BugCheckParameter2,
          v16,
          (struct _KTHREAD *)BugCheckParameter2);
      }
      v10 = 1;
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v17) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v18 + 33), v17, 1);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
    }
    v5 = v10;
    if ( v9 != *v7 )
    {
      continue;
    }
    break;
  }
  v11 = ExpSaPageGroupDescriptorAllocate(
          BugCheckParameter2,
          v10 & (unsigned __int8)*(_DWORD *)(BugCheckParameter2 + 64));
  v12 = v11;
  if ( v11 )
  {
    Memory = ExpSaPageGroupAllocateMemory((__int64)v11, a2);
    if ( v12[9] )
    {
      v12[10] = 0;
      v14 = *v7;
      if ( *(__int64 **)(*v7 + 8) == v7 )
      {
        *(_QWORD *)v12 = v14;
        *((_QWORD *)v12 + 1) = v7;
        *(_QWORD *)(v14 + 8) = v12;
        *v7 = (__int64)v12;
        goto LABEL_12;
      }
    }
    else
    {
      v12[10] = 1;
      v15 = *(_QWORD **)(BugCheckParameter2 + 32);
      if ( *v15 == BugCheckParameter2 + 24 )
      {
        *(_QWORD *)v12 = BugCheckParameter2 + 24;
        *((_QWORD *)v12 + 1) = v15;
        *v15 = v12;
        *(_QWORD *)(BugCheckParameter2 + 32) = v12;
        goto LABEL_12;
      }
    }
    __fastfail(3u);
  }
LABEL_19:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
LABEL_21:
  KeAbPostRelease(BugCheckParameter2);
  return Memory;
}
