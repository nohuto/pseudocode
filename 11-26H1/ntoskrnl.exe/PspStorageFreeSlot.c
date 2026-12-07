/*
 * XREFs of PspStorageFreeSlot
 * Callers:
 *     PsFreeSiloContextSlot
 *     PspInitializeSiloStructures
 *     PsUnregisterSiloMonitor
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall PspStorageFreeSlot(unsigned int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned int v4; // ebx
  const signed __int64 **p_Buffer; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rsi
  unsigned int v12; // ebx

  v4 = a1;
  if ( a1 >= 0x20 )
  {
    v4 = a1 - 32;
    if ( a1 - 32 >= 0x100 )
    {
      return 3221225485LL;
    }
    p_Buffer = (const signed __int64 **)&PspStorageExpansionBitmap.Buffer;
  }
  else
  {
    p_Buffer = (const signed __int64 **)&PspStorageBitmap.Buffer;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&PspStorageBitmapLock, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&PspStorageBitmapLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&PspStorageBitmapLock, v8, (struct _KTHREAD *)&PspStorageBitmapLock);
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
  if ( _bittest64(*p_Buffer, v4) )
  {
    *((_BYTE *)*p_Buffer + ((unsigned __int64)v4 >> 3)) &= ~(1 << (v4 & 7));
    v12 = 0;
  }
  else
  {
    v12 = -1073741811;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspStorageBitmapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspStorageBitmapLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspStorageBitmapLock);
  KeLeaveCriticalRegion();
  return v12;
}
