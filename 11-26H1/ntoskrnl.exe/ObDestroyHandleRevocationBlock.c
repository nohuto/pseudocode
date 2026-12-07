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
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rsi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 *v7; // rbx
  unsigned __int64 v8; // rax
  signed __int64 v9; // r8
  __int64 v10; // rtt
  __int64 *v11; // rsi
  __int64 *v12; // rax
  __int64 **v13; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (unsigned __int64 *)(a1 + 16);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 16), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    do
    {
      v11 = (__int64 *)*v7;
      if ( a1 == _InterlockedCompareExchange64(v7 + 2, 2LL, a1) )
      {
        v12 = (__int64 *)*v7;
        if ( *(__int64 **)(*v7 + 8) != v7 || (v13 = (__int64 **)v7[1], *v13 != v7) )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        v12[1] = (__int64)v13;
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 24));
        v7[2] = 0LL;
      }
      v7 = v11;
    }
    while ( v11 != (__int64 *)a1 );
  }
  _m_prefetchw((const void *)(a1 + 16));
  v8 = *(_QWORD *)(a1 + 16);
  v9 = v8 - 16;
  if ( v8 >> 4 <= 1 )
  {
    v9 = 0LL;
  }
  if ( (v8 & 2) != 0
    || (v10 = *(_QWORD *)(a1 + 16), v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), v9, v8)) )
  {
    ExfReleasePushLock((_QWORD *)(a1 + 16));
  }
  KeAbPostRelease(a1 + 16);
  KeLeaveCriticalRegion();
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 24));
}
