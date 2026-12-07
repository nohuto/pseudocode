/*
 * XREFs of EtwCleanupSiloState
 * Callers:
 *     PspDeleteServerSiloGlobals
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCleanupSiloState
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheck
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwCleanupSiloState(_QWORD *P, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 i; // rdx
  unsigned int j; // ebp
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char *v9; // r14
  unsigned __int64 *v10; // rbx
  void *v11; // rdx
  AutoBoost *v12; // rsi
  unsigned int k; // ecx

  if ( !P )
  {
LABEL_22:
    KeBugCheck(0x11Du);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 4); i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(P[89] + 8 * i) != 1LL )
    {
      goto LABEL_22;
    }
  }
  for ( j = 0; j < 0x40; ++j )
  {
    v7 = 7LL * j;
    CurrentThread = KeGetCurrentThread();
    v9 = (char *)&P[v7 + 90];
    --CurrentThread->KernelApcDisable;
    v10 = &P[v7 + 96];
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0, v12, (struct _KLOCK_ENTRIES *)v10);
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
    for ( k = 0; k < 3; ++k )
    {
      if ( *(char **)&v9[16 * k] != &v9[16 * k] )
      {
        goto LABEL_22;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v10, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
  }
  EtwpCleanupSiloState(P);
}
