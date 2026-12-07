/*
 * XREFs of PopCoolingExtensionPnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireCoolingInterface
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtension
 *     PopDisableCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PopOrphanCoolingExtension
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopUnregisterCoolingNotification
 */

__int64 __fastcall PopCoolingExtensionPnpNotification(char *NotificationStructure, char *Context)
{
  if ( *(_OWORD *)(NotificationStructure + 4) == *(_OWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE )
  {
    PopDisableCoolingExtension((__int64)Context);
    return 0LL;
  }
  if ( *(_QWORD *)(NotificationStructure + 4) == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1
    && *(_QWORD *)(NotificationStructure + 12) == *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4 )
  {
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      PopOrphanCoolingExtension((__int64)Context);
      PopUnregisterCoolingNotification((__int64)Context);
      return 0LL;
    }
    PopDisableCoolingExtension((__int64)Context);
LABEL_8:
    PopOrphanCoolingExtension((__int64)Context);
    return 0LL;
  }
  if ( *(_QWORD *)(NotificationStructure + 4) == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1
    && *(_QWORD *)(NotificationStructure + 12) == *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4 )
  {
    if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
    {
      PopHandleCancelQueryRemove(Context);
      return 0LL;
    }
    if ( (int)PopAcquireCoolingInterface((__int64)Context) < 0 )
    {
      goto LABEL_8;
    }
    PopAcquireRwLockExclusive((struct _KTHREAD *)(Context + 32));
    Context[80] = 1;
    PopDiagTraceCoolingExtension((__int64)Context, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_COOLING_EXTENSION_ADD);
    if ( *((char **)Context + 2) != Context + 16 )
    {
      PopPropogateCoolingChange((__int64)Context, 0);
    }
    PopReleaseRwLock((signed __int64 *)Context + 4);
  }
  return 0LL;
}
