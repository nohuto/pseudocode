/*
 * XREFs of PspPostFreezeOperationWorkEnqueue
 * Callers:
 *     PsFreezeProcess
 *     PsThawMultiProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsReferenceSiloContext
 */

void __fastcall PspPostFreezeOperationWorkEnqueue(char *SiloContext)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rdi
  _QWORD *v7; // rdi
  _QWORD *v8; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F0B3E8, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F0B3E8, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140F0B3E8, v3, (struct _KTHREAD *)&qword_140F0B3E8);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = SiloContext + 2064;
  if ( !*((_QWORD *)SiloContext + 258) )
  {
    PsReferenceSiloContext(SiloContext);
    v8 = (_QWORD *)qword_140F0B3F8;
    if ( *(__int64 **)qword_140F0B3F8 != &qword_140F0B3F0 )
    {
      __fastfail(3u);
    }
    *v7 = &qword_140F0B3F0;
    *((_QWORD *)SiloContext + 259) = v8;
    *v8 = v7;
    qword_140F0B3F8 = (__int64)(SiloContext + 2064);
    if ( (PsFreezeWorkGlobals & 1) == 0 )
    {
      ExQueueWorkItem(&stru_140F0B400, DelayedWorkQueue);
      PsFreezeWorkGlobals |= 1uLL;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F0B3E8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F0B3E8);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140F0B3E8);
  KeLeaveCriticalRegion();
}
