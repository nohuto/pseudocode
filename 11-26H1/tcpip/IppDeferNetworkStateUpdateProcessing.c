/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x14011826C
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpPowerSourceChangeHandler @ 0x1400D05E8 (IpPowerSourceChangeHandler.c)
 *     IppPersistNetworkTable @ 0x140117E48 (IppPersistNetworkTable.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x140117F18 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkCategoryState @ 0x140117FF8 (IppUpdateNetworkCategoryState.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1401913C0 (IppLocalitySetManagedAddressConfig.c)
 *     IppStartLocalityModule @ 0x140191780 (IppStartLocalityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  __int64 Pool2; // rbx
  __int64 v9; // r8
  PIO_WORKITEM WorkItem; // rax
  _OWORD *v11; // r8
  const wchar_t *v12; // r9
  int v13; // eax

  Pool2 = ExAllocatePool2(64LL, 16LL, 1769435209LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    *(_QWORD *)Pool2 = WorkItem;
    if ( WorkItem )
    {
      v11 = (_OWORD *)ExAllocatePool2(64LL, 40LL, 1769435209LL);
      if ( v11 )
      {
        do
        {
          v13 = dword_140230A00;
          if ( (dword_140230A00 & 1) != 0 )
          {
            ExFreePoolWithTag(v11, 0);
            IoFreeWorkItem(*(PIO_WORKITEM *)Pool2);
            ExFreePoolWithTag((PVOID)Pool2, 0);
            return;
          }
        }
        while ( v13 != _InterlockedCompareExchange(&dword_140230A00, dword_140230A00 + 2, dword_140230A00) );
        *((_DWORD *)v11 + 4) = a2;
        *((_QWORD *)v11 + 3) = a3;
        *((_DWORD *)v11 + 8) = a4;
        *v11 = *a1;
        *(_QWORD *)(Pool2 + 8) = v11;
        if ( a3 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a3 + 152)) <= 1 )
            __fastfail(0xEu);
        }
        IoQueueWorkItem(*(PIO_WORKITEM *)Pool2, IppUpdateNetworkStateWorker, DelayedWorkQueue, (PVOID)Pool2);
      }
      else
      {
        IoFreeWorkItem(*(PIO_WORKITEM *)Pool2);
        ExFreePoolWithTag((PVOID)Pool2, 0);
        if ( byte_140236823 < 0 )
        {
          v12 = L"network state update operation (IPNG)";
LABEL_6:
          McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, v12);
        }
      }
    }
    else
    {
      ExFreePoolWithTag((PVOID)Pool2, 0);
      if ( byte_140236823 < 0 )
      {
        v12 = L"network state update work queue item (IPNG)";
        goto LABEL_6;
      }
    }
  }
  else if ( byte_140236823 < 0 )
  {
    v12 = L"network state update workitem (IPNG)";
    goto LABEL_6;
  }
}
