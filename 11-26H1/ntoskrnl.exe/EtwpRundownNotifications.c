/*
 * XREFs of EtwpRundownNotifications
 * Callers:
 *     EtwpDeleteRegistrationObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpUnreferenceDataBlock
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

void __fastcall EtwpRundownNotifications(__int64 a1, PVOID a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  PVOID *v10; // rax
  PVOID **v11; // rcx
  PVOID **v12; // rdx
  _QWORD *v13; // rdx
  unsigned __int64 v14; // rax
  signed __int64 v15; // rdx
  __int64 v16; // rtt
  volatile signed __int32 **v17; // rbx
  __int64 v18; // rax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 800);
  if ( v4 )
  {
    P[1] = P;
    P[0] = P;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire(v4 + 16, 0LL, 0LL, a4);
    v9 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 16), v7, (struct _KTHREAD *)(v4 + 16));
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    v10 = *(PVOID **)(v4 + 24);
    if ( v10 != (PVOID *)(v4 + 24) )
    {
      do
      {
        v11 = (PVOID **)*v10;
        if ( v10[3] == a2 )
        {
          if ( v11[1] != v10
            || (v12 = (PVOID **)v10[1], *v12 != v10)
            || (*v12 = (PVOID *)v11, v11[1] = (PVOID *)v12, v13 = P[0], *((PVOID **)P[0] + 1) != P) )
          {
LABEL_12:
            __fastfail(3u);
          }
          *v10 = P[0];
          v10[1] = P;
          v13[1] = v10;
          P[0] = v10;
        }
        v10 = (PVOID *)v11;
      }
      while ( v11 != (PVOID **)(v4 + 24) );
    }
    _m_prefetchw((const void *)(v4 + 16));
    v14 = *(_QWORD *)(v4 + 16);
    v15 = v14 - 16;
    if ( v14 >> 4 <= 1 )
    {
      v15 = 0LL;
    }
    if ( (v14 & 2) != 0
      || (v16 = *(_QWORD *)(v4 + 16),
          v16 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 16), v15, v14)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v4 + 16));
    }
    KeAbPostRelease(v4 + 16);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    while ( 1 )
    {
      v17 = (volatile signed __int32 **)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P )
      {
        goto LABEL_12;
      }
      v18 = *(_QWORD *)P[0];
      if ( *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0] )
      {
        goto LABEL_12;
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v18 + 8) = P;
      EtwpUnreferenceDataBlock(v17[2]);
      _m_prefetchw((char *)v17 + 52);
      if ( (_InterlockedAnd((volatile signed __int32 *)v17 + 13, 0xFFFFFFFE) & 0xFFFFFFFE) == 0 )
      {
        ExFreePoolWithTag(v17, 0);
      }
    }
  }
}
