/*
 * XREFs of IppValidateSettingsOnReconnect
 * Callers:
 *     IppReconnectSubInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppValidateSettingsOnReconnect(__int64 a1)
{
  _QWORD *Pool2; // rbx
  __int64 v3; // r8
  _IO_WORKITEM *WorkItem; // rax
  __int64 v5; // r8

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 0x10) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI');
    if ( Pool2 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      if ( WorkItem )
      {
        *Pool2 = WorkItem;
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        {
          __fastfail(0xEu);
        }
        Pool2[1] = a1;
        Pool2[2] = *(_QWORD *)(a1 + 80);
        IoQueueWorkItem(WorkItem, IppValidateSettingsOnReconnectWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v5,
            L"validate interface settings workitem (IPNG)");
        }
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"validate interface settings context (IPNG)");
    }
  }
}
