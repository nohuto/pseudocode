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
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v4; // rdi
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rbx
  unsigned __int64 v8; // rax
  signed __int64 v9; // r8
  __int64 v10; // rtt

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (unsigned __int64 *)((char *)Object - 32);
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)Object - 32, 0LL, 0LL, v1);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v5, (struct _KTHREAD *)v4);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  *((char *)Object - 21) &= ~0x10u;
  _m_prefetchw((char *)Object - 32);
  v8 = *((_QWORD *)Object - 4);
  v9 = v8 - 16;
  if ( v8 >> 4 <= 1 )
  {
    v9 = 0LL;
  }
  if ( (v8 & 2) != 0
    || (v10 = *((_QWORD *)Object - 4),
        v10 != _InterlockedCompareExchange64((volatile signed __int64 *)Object - 4, v9, v8)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)Object - 2);
  }
  KeAbPostRelease((ULONG_PTR)Object - 32);
  KeLeaveCriticalRegion();
  ObpDeleteNameCheck((__int64)Object - 48);
}
