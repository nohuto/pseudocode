/*
 * XREFs of ObpSetObjectAuditInfo
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     RtlLengthSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall ObpSetObjectAuditInfo(__int64 a1, PSECURITY_DESCRIPTOR *a2, char a3)
{
  __int64 v7; // rax
  _QWORD *v8; // rdi
  PSECURITY_DESCRIPTOR v9; // rsi
  ULONG v10; // ebp
  PVOID Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  signed __int64 *v16; // rbx
  signed __int64 v17; // rax
  signed __int64 v18; // r8
  signed __int64 v19; // rtt
  signed __int64 v20; // rax
  signed __int64 v21; // r8
  signed __int64 v22; // rtt

  if ( !RtlValidSecurityDescriptor(*a2) )
  {
    return 3221225593LL;
  }
  if ( (*(_BYTE *)(a1 + 26) & 0x20) == 0 )
  {
    return 0LL;
  }
  v7 = (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0x3F];
  v8 = (_QWORD *)(a1 - v7);
  if ( a1 == v7 || *v8 )
  {
    return 0LL;
  }
  v9 = *a2;
  if ( a3 )
  {
    *a2 = 0LL;
    goto LABEL_9;
  }
  v10 = RtlLengthSecurityDescriptor(*a2);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'IAbO');
  v9 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *a2, v10);
LABEL_9:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 16), 0LL);
    v15 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), v13, (struct _KTHREAD *)(a1 + 16));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = (signed __int64 *)(a1 + 16);
    if ( *v8 )
    {
      _m_prefetchw(v16);
      v20 = *v16;
      v21 = *v16 - 16;
      if ( (unsigned __int64)*v16 >> 4 <= 1 )
      {
        v21 = 0LL;
      }
      if ( (v20 & 2) != 0 || (v22 = *v16, v22 != _InterlockedCompareExchange64(v16, v21, v20)) )
      {
        ExfReleasePushLock((_QWORD *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegion();
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
      *v8 = v9;
      _m_prefetchw(v16);
      v17 = *v16;
      v18 = *v16 - 16;
      if ( (unsigned __int64)*v16 >> 4 <= 1 )
      {
        v18 = 0LL;
      }
      if ( (v17 & 2) != 0 || (v19 = *v16, v19 != _InterlockedCompareExchange64(v16, v18, v17)) )
      {
        ExfReleasePushLock((_QWORD *)(a1 + 16));
      }
      KeAbPostRelease(a1 + 16);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    }
    return 0LL;
  }
  return 3221225626LL;
}
