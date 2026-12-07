/*
 * XREFs of MmGetPageFileForCrashDump
 * Callers:
 *     IoConfigureCrashDump
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MmGetPageFileForCrashDump(_OWORD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbp
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 v6; // r15
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rsi
  unsigned int v12; // r9d
  __int64 i; // r8
  __int64 v14; // rdx
  bool v15; // zf

  v4 = 0LL;
  *a1 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  --CurrentThread->SpecialApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140E38530, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64(&stru_140E38530.Header.Lock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140E38530, v8, &stru_140E38530);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = Count;
  for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
  {
    v14 = *(&MiSystemPartition + i + 2788);
    if ( (*(_WORD *)(v14 + 172) & 0x850) == 0 && *(unsigned int *)(v14 + 8) > v6 )
    {
      v4 = *(_QWORD *)(v14 + 192);
      v6 = *(unsigned int *)(v14 + 8);
      if ( a1 )
      {
        *a1 = *(_OWORD *)(v14 + 64);
      }
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140E38530, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140E38530.Header.Lock);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140E38530);
  v15 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v4;
}
