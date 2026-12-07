/*
 * XREFs of PopDisableCoolingExtension
 * Callers:
 *     PopCleanCoolingExtension
 *     PopCoolingExtensionPnpNotification
 *     PopOrphanCoolingExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtension
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopDisableCoolingExtension(__int64 a1)
{
  signed __int64 *v1; // rsi
  void *v4; // rcx
  __int64 v5; // rbx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = (signed __int64 *)(a1 + 32);
  memset(&Event, 0, sizeof(Event));
  PopAcquireRwLockExclusive((struct _KTHREAD *)(a1 + 32));
  if ( !*(_BYTE *)(a1 + 80) )
  {
    return PopReleaseRwLock(v1);
  }
  *(_BYTE *)(a1 + 80) = 0;
  PopDiagTraceCoolingExtension(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_REMOVE);
  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopPropogateCoolingChange(a1, 1);
    v4 = *(void **)(a1 + 208);
    if ( v4 )
    {
      ObfDereferenceObject(v4);
      *(_QWORD *)(a1 + 208) = 0LL;
    }
  }
  else
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    *(_QWORD *)(a1 + 96) = &Event;
    PopPropogateCoolingChange(a1, 0);
    PopReleaseRwLock(v1);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    PopAcquireRwLockExclusive((struct _KTHREAD *)v1);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 112);
  PopReleaseRwLock(v1);
  return (_QWORD *)guard_dispatch_icall_no_overrides(v5);
}
