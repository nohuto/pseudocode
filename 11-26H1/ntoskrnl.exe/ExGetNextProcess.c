/*
 * XREFs of ExGetNextProcess
 * Callers:
 *     ExpGetProcessInformation
 *     ExProcessCounterSetCallback
 *     PfpPrivSourceEnum
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall ExGetNextProcess(__int64 *Object, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v7; // rbp
  int v8; // r14d
  void *v9; // rdx
  AutoBoost *v10; // rsi
  __int64 *i; // rsi
  bool v12; // zf
  HANDLE Handle; // [rsp+98h] [rbp+20h] BYREF

  Handle = 0LL;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 0LL;
    v8 = 0;
    --CurrentThread->SpecialApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)&PspActiveProcessLock, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PspActiveProcessLock, 0, v10, (struct _KLOCK_ENTRIES *)&PspActiveProcessLock);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    for ( i = (__int64 *)(Object ? Object[59] : PsActiveProcessHead); i != &PsActiveProcessHead; i = (__int64 *)*i )
    {
      v7 = i - 59;
      if ( ObReferenceObjectSafeWithTag(i - 59, 'nEsP') )
      {
        v8 = 1;
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PspActiveProcessLock);
    }
    KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
    v12 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v12 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'nEsP');
    }
    Object = 0LL;
    if ( v8 )
    {
      Object = v7;
    }
    if ( !Object )
    {
      return 0LL;
    }
    if ( (*((_DWORD *)Object + 125) & 0x4000000) != 0 )
    {
      if ( !a2 )
      {
        return Object;
      }
      if ( ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 1, &Handle) >= 0 )
      {
        ObCloseHandle(Handle, 0);
        return Object;
      }
    }
  }
}
