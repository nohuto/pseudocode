/*
 * XREFs of EtwpReferenceLoggerSecurityDescriptor
 * Callers:
 *     EtwpCheckLoggerControlAccess
 *     EtwQueryPerformanceTraceInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObDereferenceSecurityDescriptor
 */

unsigned __int64 __fastcall EtwpReferenceLoggerSecurityDescriptor(__int64 a1)
{
  signed __int64 v2; // rbx
  signed __int64 v3; // rax
  int v4; // eax
  unsigned __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rbx
  signed __int64 v9; // r8
  unsigned __int64 v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rtt

  _m_prefetchw((const void *)(a1 + 784));
  v2 = *(_QWORD *)(a1 + 784);
  if ( (v2 & 0xF) != 0 )
  {
    do
    {
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 784), v2 - 1, v2);
      if ( v2 == v3 )
      {
        break;
      }
      v2 = v3;
    }
    while ( (v3 & 0xF) != 0 );
  }
  v4 = v2 & 0xF;
  if ( (v2 & 0xF) != 0 )
  {
    v5 = v2 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v4 == 1 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 - 24), 0xFuLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      _m_prefetchw((const void *)(a1 + 784));
      v11 = *(_QWORD *)(a1 + 784);
      while ( (unsigned __int64)(v11 & 0xF) + 15 <= 0xF && v5 == (v11 & 0xFFFFFFFFFFFFFFF0uLL) )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 784), v11 + 15, v11);
        if ( v12 == v11 )
        {
          return v5;
        }
      }
      ObDereferenceSecurityDescriptor(v5, 0xFu);
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&EtwpSecurityLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&EtwpSecurityLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&EtwpSecurityLock, 0LL, v8, &EtwpSecurityLock);
    }
    v9 = 0LL;
    v10 = 1LL;
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, (void *)1);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v5 = *(_QWORD *)(a1 + 784) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 - 24), v10) <= 0 )
    {
      __fastfail(0xEu);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&EtwpSecurityLock, v9, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&EtwpSecurityLock);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpSecurityLock);
    KeLeaveCriticalRegion();
  }
  return v5;
}
