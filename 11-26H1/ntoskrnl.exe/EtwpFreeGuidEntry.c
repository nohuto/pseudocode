/*
 * XREFs of EtwpFreeGuidEntry
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpUnreferenceGuidEntry
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObDereferenceSecurityDescriptor
 */

void __fastcall EtwpFreeGuidEntry(_QWORD *P)
{
  struct _KLOCK_ENTRIES *v1; // r9
  void *v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v5; // rsi
  AutoBoost *v6; // rax
  void *v7; // rdx
  AutoBoost *v8; // rdi
  __int64 v9; // rdx
  _QWORD **v10; // rcx
  struct _LIST_ENTRY *v11; // rdi
  signed __int64 Flink; // rax
  signed __int64 v13; // r8
  struct _LIST_ENTRY *v14; // rtt

  if ( P[82] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v5 = (unsigned __int64 *)(P[82] + 664LL);
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)v5, 0LL, 0LL, v1);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v5, v6, (struct _KTHREAD *)v5);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    *(_QWORD *)(P[82] + 672LL) = KeGetCurrentThread();
    v9 = P[2];
    if ( *(_QWORD **)(v9 + 8) != P + 2 || (v10 = (_QWORD **)P[3], *v10 != P + 2) )
    {
      __fastfail(3u);
    }
    *v10 = (_QWORD *)v9;
    *(_QWORD *)(v9 + 8) = v10;
    *(_QWORD *)(P[82] + 672LL) = 0LL;
    v11 = (struct _LIST_ENTRY *)(P[82] + 664LL);
    _m_prefetchw(v11);
    Flink = (signed __int64)v11->Flink;
    v13 = (signed __int64)&v11->Flink[-1];
    if ( (unsigned __int64)v11->Flink >> 4 <= 1 )
    {
      v13 = 0LL;
    }
    if ( (Flink & 2) != 0
      || (v14 = v11->Flink,
          v14 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v11, v13, Flink)) )
    {
      ExfReleasePushLock(v11);
    }
    KeAbPostRelease((ULONG_PTR)v11);
    KeLeaveCriticalRegion();
    EtwpUnreferenceGuidEntry((_QWORD *)P[82]);
  }
  ObDereferenceSecurityDescriptor(P[9], 1u);
  v3 = (void *)P[80];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  _InterlockedAdd((volatile signed __int32 *)(P[81] + 4392LL), 0xFFFFFFFF);
  ExFreePoolWithTag(P, 0);
}
