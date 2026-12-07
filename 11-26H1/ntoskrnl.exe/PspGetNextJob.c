/*
 * XREFs of PspGetNextJob
 * Callers:
 *     EtwpUpdateGlobalGroupMasks
 *     PspEnforceLimits
 *     PspGetNextSilo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall PspGetNextJob(_QWORD *Object)
{
  __int64 *v1; // rbp
  struct _KTHREAD *CurrentThread; // rbx
  void *v4; // rdx
  AutoBoost *v5; // rsi
  __int64 *v6; // rsi
  bool v7; // zf

  v1 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PspJobListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PspJobListLock, 0LL, v5, &PspJobListLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = (__int64 *)PspJobList;
  if ( Object )
  {
    v6 = (__int64 *)Object[3];
  }
  while ( v6 != &PspJobList )
  {
    if ( ObReferenceObjectSafeWithTag(v6 - 3, 'nEsP') )
    {
      v1 = v6 - 3;
      break;
    }
    v6 = (__int64 *)*v6;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PspJobListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspJobListLock);
  v7 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v7 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'nEsP');
  }
  return v1;
}
