/*
 * XREFs of ObMakeTemporaryObject
 * Callers:
 *     IoCreateDriver
 *     IoDeleteDevice
 *     IoDeleteDriver
 *     IopCompleteUnloadOrDelete
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 *     IopUnloadDriver
 *     IovpUnloadDriver
 *     NtMakeTemporaryObject
 *     ObpDirectoryTeardownCallback
 *     ObShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObpDeleteNameCheck
 */

void __stdcall ObMakeTemporaryObject(PVOID Object)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  unsigned __int64 v7; // rax
  signed __int64 v8; // r8
  __int64 v9; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (unsigned __int64 *)((char *)Object - 32);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)Object - 32), 0LL);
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
  *((char *)Object - 21) &= ~0x10u;
  _m_prefetchw((char *)Object - 32);
  v7 = *((_QWORD *)Object - 4);
  v8 = v7 - 16;
  if ( v7 >> 4 <= 1 )
  {
    v8 = 0LL;
  }
  if ( (v7 & 2) != 0
    || (v9 = *((_QWORD *)Object - 4), v9 != _InterlockedCompareExchange64((volatile signed __int64 *)Object - 4, v8, v7)) )
  {
    ExfReleasePushLock((_QWORD *)Object - 4);
  }
  KeAbPostRelease((ULONG_PTR)Object - 32);
  KeLeaveCriticalRegion();
  ObpDeleteNameCheck((__int64)Object - 48);
}
