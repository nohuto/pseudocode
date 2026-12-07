/*
 * XREFs of PspDxgExtensionHostCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PspDxgExtensionHostCallback(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi

  if ( ((a1 - 1) & 0xFFFFFFFD) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140F0B428, 0LL, 0LL, a4);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0B428, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F0B428, v6, (struct _KTHREAD *)&qword_140F0B428);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v7);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    if ( a1 == 1 )
    {
      PspQosChangeNotifyWorkGlobals |= 2uLL;
    }
    else
    {
      PspQosChangeNotifyWorkGlobals &= ~2uLL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0B428, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0B428);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F0B428);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
