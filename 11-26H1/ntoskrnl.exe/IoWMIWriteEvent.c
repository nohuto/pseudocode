/*
 * XREFs of IoWMIWriteEvent
 * Callers:
 *     PpmFireWmiEvent
 *     PpmWmiFireIdleAccountingEvent
 * Callees:
 *     EtwTraceEvent
 *     ExAllocatePool2
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     WmipDoFindRegEntryByProviderId
 */

NTSTATUS __stdcall IoWMIWriteEvent(PVOID WnodeEventItem)
{
  int v2; // eax
  int v3; // ebx
  _LIST_ENTRY *Pool2; // rsi
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  _DWORD *RegEntryByProviderId; // rax
  KIRQL v9; // r8
  struct _LIST_ENTRY *v10; // rbx
  NTSTATUS result; // eax
  int v12; // eax

  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v2 = *((_DWORD *)WnodeEventItem + 11);
  v3 = v2 & 0x20000;
  if ( (v2 & 0x20000) != 0 || (v2 & 0x40000) != 0 )
  {
    v12 = *(_DWORD *)WnodeEventItem;
    if ( *(_DWORD *)WnodeEventItem < 0x30u )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    if ( v3 )
    {
      if ( (unsigned int)v12 <= 0xFFFF )
      {
        goto LABEL_15;
      }
    }
    else if ( v12 >= 0 )
    {
LABEL_15:
      result = EtwTraceEvent(*((_WORD *)WnodeEventItem + 4), (unsigned int *)WnodeEventItem, 0x30u, -1072431104, 0);
      if ( v3 )
      {
        return result;
      }
      goto LABEL_4;
    }
    return STATUS_BUFFER_OVERFLOW;
  }
LABEL_4:
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wimW');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v5 = *((_DWORD *)WnodeEventItem + 1);
  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(v5, v7, v6);
  v10 = (struct _LIST_ENTRY *)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v9);
  *((_DWORD *)WnodeEventItem + 10) = *((_DWORD *)WnodeEventItem + 2);
  Pool2[1].Flink = v10;
  Pool2[1].Blink = (struct _LIST_ENTRY *)WnodeEventItem;
  ExInterlockedInsertTailList(&WmipNPEvent, Pool2, &WmipNPNotificationSpinlock);
  if ( _InterlockedIncrement(&WmipEventWorkItems) == 1 )
  {
    ExQueueWorkItem(&WmipEventWorkQueueItem, DelayedWorkQueue);
  }
  return 0;
}
