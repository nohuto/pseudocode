/*
 * XREFs of PnpUnregisterPlugPlayNotification
 * Callers:
 *     CmpHiveCacheEntryCleanup
 *     IoUnregisterPlugPlayNotification
 *     IoUnregisterPlugPlayNotificationEx
 *     PopCleanCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PopPolicyDeviceTargetChange
 *     PopUnregisterCoolingNotification
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PnpDereferenceNotify
 */

__int64 __fastcall PnpUnregisterPlugPlayNotification(PVOID P, char a2)
{
  _FAST_MUTEX *v2; // rbx
  char v5; // r15
  struct _KTHREAD *CurrentThread; // rax
  PVOID *v8; // rsi
  PVOID ***v9; // r14
  PVOID *v10; // rax
  PVOID **v11; // rdx
  PVOID *v12; // r12

  v2 = (_FAST_MUTEX *)*((_QWORD *)P + 8);
  v5 = 0;
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( BYTE3(NlsMbOemCodePageTag) )
  {
    ExAcquireFastMutex(&PnpDeferredRegistrationLock);
    v8 = (PVOID *)PnpDeferredRegistrationList;
    while ( v8 != &PnpDeferredRegistrationList )
    {
      v9 = (PVOID ***)(v8 + 2);
      if ( v8[2] == P )
      {
        if ( v2 )
        {
          ExAcquireFastMutex(v2);
        }
        v10 = (PVOID *)*v8;
        if ( *((PVOID **)*v8 + 1) != v8 || (v11 = (PVOID **)v8[1], *v11 != v8) )
        {
          __fastfail(3u);
        }
        *v11 = v10;
        v12 = v8;
        v10[1] = v11;
        v5 = 1;
        v8 = v10;
        PnpDereferenceNotify(*v9);
        if ( v2 )
        {
          KeReleaseGuardedMutex(v2);
        }
        ExFreePoolWithTag(v12, '7pnP');
      }
      else
      {
        v8 = (PVOID *)*v8;
      }
    }
    KeReleaseGuardedMutex(&PnpDeferredRegistrationLock);
  }
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)P + 9), 1u);
  }
  else if ( v2 )
  {
    ExAcquireFastMutex(v2);
  }
  if ( !*((_BYTE *)P + 58) || v5 )
  {
    *((_BYTE *)P + 58) = 1;
    if ( a2 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)P + 9));
      KeLeaveCriticalRegion();
      if ( v2 )
      {
        ExAcquireFastMutex(v2);
      }
    }
    PnpDereferenceNotify((PVOID **)P);
  }
  else if ( a2 )
  {
    ExReleaseResourceLite(*((PERESOURCE *)P + 9));
    KeLeaveCriticalRegion();
    return 0LL;
  }
  if ( v2 )
  {
    KeReleaseGuardedMutex(v2);
  }
  return 0LL;
}
