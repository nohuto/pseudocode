/*
 * XREFs of PiDmObjectAcquireSharedLock
 * Callers:
 *     IopRegisterDeviceInterface
 *     PiDmEnumObjectsWithCallback
 *     PiDmListAddList
 *     PiDmListAddObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListRemoveList
 *     PiDmListRemoveObject
 *     PiDmObjectGetCachedObjectReference
 *     PiDmObjectIsEnumerable
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall PiDmObjectAcquireSharedLock(struct _KTHREAD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire(a1, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(a1, 0LL, v4, a1);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
