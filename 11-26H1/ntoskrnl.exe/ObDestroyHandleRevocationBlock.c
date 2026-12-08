/*
 * XREFs of ObDestroyHandleRevocationBlock
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall ObDestroyHandleRevocationBlock(signed __int64 a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rsi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx
  __int64 *v8; // rbx
  unsigned __int64 v9; // rax
  signed __int64 v10; // r8
  __int64 v11; // rtt
  __int64 *v12; // rsi
  __int64 *v13; // rax
  __int64 **v14; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (unsigned __int64 *)(a1 + 16);
  v5 = (AutoBoost *)KeAbPreAcquire(a1 + 16, 0LL, 0LL, v1);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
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
  v8 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    do
    {
      v12 = (__int64 *)*v8;
      if ( a1 == _InterlockedCompareExchange64(v8 + 2, 2LL, a1) )
      {
        v13 = (__int64 *)*v8;
        if ( *(__int64 **)(*v8 + 8) != v8 || (v14 = (__int64 **)v8[1], *v14 != v8) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        v13[1] = (__int64)v14;
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 24));
        v8[2] = 0LL;
      }
      v8 = v12;
    }
    while ( v12 != (__int64 *)a1 );
  }
  _m_prefetchw((const void *)(a1 + 16));
  v9 = *(_QWORD *)(a1 + 16);
  v10 = v9 - 16;
  if ( v9 >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (v9 & 2) != 0
    || (v11 = *(_QWORD *)(a1 + 16), v11 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v10, v9)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)(a1 + 16));
  }
  KeAbPostRelease(a1 + 16);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 24));
}
