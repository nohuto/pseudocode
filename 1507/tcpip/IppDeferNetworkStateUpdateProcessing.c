/*
 * XREFs of IppDeferNetworkStateUpdateProcessing @ 0x1C007EDC4
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C007789C (IppLocateAndUpdateRttSample.c)
 *     TcpipPowerSettingCallback @ 0x1C007E0E0 (TcpipPowerSettingCallback.c)
 *     IppInitializeLocalityModule @ 0x1C007ECF4 (IppInitializeLocalityModule.c)
 *     IppUpdateNetworkCategoryState @ 0x1C00871AC (IppUpdateNetworkCategoryState.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A0CC0 (IppUpdateNetworkStateWorker.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A2740 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0164818 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C01648E4 (IppLocalitySetOtherStatefulAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 */

void __fastcall IppDeferNetworkStateUpdateProcessing(_OWORD *a1, int a2, __int64 a3, int a4)
{
  PIO_WORKITEM *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  _OWORD *v10; // r8

  PoolWithTag = (PIO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
  if ( !PoolWithTag )
    return;
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *PoolWithTag = WorkItem;
  if ( !WorkItem )
  {
LABEL_11:
    ExFreePoolWithTag(PoolWithTag, 0);
    return;
  }
  if ( !ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x69777049u) )
  {
LABEL_10:
    IoFreeWorkItem(*PoolWithTag);
    goto LABEL_11;
  }
  if ( !RoReferenceEx(&LocalityGlobalState) )
  {
    ExFreePoolWithTag(v10, 0);
    goto LABEL_10;
  }
  *((_DWORD *)v10 + 4) = a2;
  *((_QWORD *)v10 + 3) = a3;
  *((_DWORD *)v10 + 8) = a4;
  *v10 = *a1;
  PoolWithTag[1] = (PIO_WORKITEM)v10;
  if ( a3 )
    _InterlockedAdd((volatile signed __int32 *)(a3 + 144), 1u);
  IoQueueWorkItem(*PoolWithTag, IppUpdateNetworkStateWorker, DelayedWorkQueue, PoolWithTag);
}
