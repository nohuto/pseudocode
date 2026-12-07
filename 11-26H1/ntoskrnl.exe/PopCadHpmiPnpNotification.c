/*
 * XREFs of PopCadHpmiPnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

__int64 __fastcall PopCadHpmiPnpNotification(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax

  v2 = *(_QWORD *)(NotificationStructure + 20) - *(_QWORD *)&GUID_DEVINTERFACE_HPMI.Data1;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(NotificationStructure + 28) - *(_QWORD *)GUID_DEVINTERFACE_HPMI.Data4;
  }
  if ( v2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v3 = 0;
    v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
    if ( !v4 )
    {
      v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
    }
    if ( !v4 )
    {
      _m_prefetchw(&PopCadLoadReason);
      if ( !_InterlockedOr(&PopCadLoadReason, 2u) )
      {
        ExQueueWorkItem(&PopCadTriggerDriverLoadWorkItem, DelayedWorkQueue);
      }
    }
  }
  return v3;
}
