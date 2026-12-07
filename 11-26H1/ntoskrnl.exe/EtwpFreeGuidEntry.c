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
  void *v2; // rcx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v4; // rsi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  _QWORD **v8; // rdx
  PVOID *v9; // rcx
  signed __int64 *v10; // rdi
  signed __int64 v11; // rax
  signed __int64 v12; // r8
  signed __int64 v13; // rtt

  if ( P[82] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = (struct _KTHREAD *)(P[82] + 664LL);
    v5 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
    v7 = v5;
    if ( _interlockedbittestandset64(&v4->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v4, v5, v4);
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    *(_QWORD *)(P[82] + 672LL) = KeGetCurrentThread();
    v8 = (_QWORD **)P[2];
    if ( v8[1] != P + 2 || (v9 = (PVOID *)P[3], *v9 != P + 2) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = v9;
    *(_QWORD *)(P[82] + 672LL) = 0LL;
    v10 = (signed __int64 *)(P[82] + 664LL);
    _m_prefetchw(v10);
    v11 = *v10;
    v12 = *v10 - 16;
    if ( (unsigned __int64)*v10 >> 4 <= 1 )
    {
      v12 = 0LL;
    }
    if ( (v11 & 2) != 0 || (v13 = *v10, v13 != _InterlockedCompareExchange64(v10, v12, v11)) )
    {
      ExfReleasePushLock(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
    EtwpUnreferenceGuidEntry(P[82]);
  }
  ObDereferenceSecurityDescriptor(P[9], 1u);
  v2 = (void *)P[80];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  _InterlockedAdd((volatile signed __int32 *)(P[81] + 4392LL), 0xFFFFFFFF);
  ExFreePoolWithTag(P, 0);
}
