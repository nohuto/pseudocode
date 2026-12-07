/*
 * XREFs of IppDeferNetworkStateUpdateProcessing
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IpPowerSourceChangeHandler
 *     IppPersistNetworkTable
 *     IppStartLocalityModule
 *     IppUpdateNetworkCategoryState
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *Pool2; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _OWORD *v11; // r8
  const wchar_t *v12; // r9
  int v13; // eax

  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'iwpI');
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    *Pool2 = WorkItem;
    if ( WorkItem )
    {
      v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwpI');
      if ( v11 )
      {
        do
        {
          v13 = dword_140230A00;
          if ( (dword_140230A00 & 1) != 0 )
          {
            ExFreePoolWithTag(v11, 0);
            IoFreeWorkItem(*Pool2);
            ExFreePoolWithTag(Pool2, 0);
            return;
          }
        }
        while ( v13 != _InterlockedCompareExchange(&dword_140230A00, dword_140230A00 + 2, dword_140230A00) );
        *((_DWORD *)v11 + 4) = a2;
        *((_QWORD *)v11 + 3) = a3;
        *((_DWORD *)v11 + 8) = a4;
        *v11 = *a1;
        Pool2[1] = (PIO_WORKITEM)v11;
        if ( a3 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a3 + 152)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        IoQueueWorkItem(*Pool2, IppUpdateNetworkStateWorker, DelayedWorkQueue, Pool2);
      }
      else
      {
        IoFreeWorkItem(*Pool2);
        ExFreePoolWithTag(Pool2, 0);
        if ( unk_140236823 < 0 )
        {
          v12 = L"network state update operation (IPNG)";
LABEL_6:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v12);
        }
      }
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      if ( unk_140236823 < 0 )
      {
        v12 = L"network state update work queue item (IPNG)";
        goto LABEL_6;
      }
    }
  }
  else if ( unk_140236823 < 0 )
  {
    v12 = L"network state update workitem (IPNG)";
    goto LABEL_6;
  }
}
