/*
 * XREFs of IppValidateSettingsOnReconnect @ 0x1C008B660
 * Callers:
 *     IppReconnectSubInterface @ 0x1C008B568 (IppReconnectSubInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  _QWORD *PoolWithTag; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x676E7049u);
    if ( PoolWithTag )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *PoolWithTag = WorkItem;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 144), 1u);
        PoolWithTag[1] = a1;
        PoolWithTag[2] = *(_QWORD *)(a1 + 72);
        IoQueueWorkItem(
          WorkItem,
          (PIO_WORKITEM_ROUTINE)IppValidateSettingsOnReconnectWorker,
          DelayedWorkQueue,
          PoolWithTag);
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
}
