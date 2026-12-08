/*
 * XREFs of PnpBootPhaseComplete
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExSubscribeWnfStateChange
 *     PiDmaGuardInitialize
 *     PiPnpRtlInit
 *     PnpRequestDeviceAction
 *     PpDevCfgProcessDevices
 */

__int64 PnpBootPhaseComplete()
{
  int v0; // ebx
  void *v1; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  __int128 v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  v0 = PiPnpRtlInit(2);
  if ( v0 >= 0 )
  {
    PnpBootMode = 0;
    if ( PnpSetupOOBEInProgress
      && (int)ExSubscribeWnfStateChange(
                &PnpSetupWnfSubscription,
                &WNF_DEP_OOBE_COMPLETE,
                1,
                0,
                (__int64)PipUpdateSetupOobeCompleteWnfCallback,
                0LL) < 0 )
    {
      PnpSetupOOBEInProgress = 0;
    }
    v0 = PiDmaGuardInitialize(2);
    if ( v0 >= 0 )
    {
      *(_QWORD *)&v4 = 1LL;
      *((_QWORD *)&v4 + 1) = AlpcMessageDeleteProcedure;
      v5 = 0LL;
      Pdcv2ActivationClientRegister(121LL, (__int64)&v4, (__int64)&PnpPdcClientHandle);
      v4 = 0LL;
      v1 = (void *)*((_QWORD *)IopRootDeviceNode + 4);
      DWORD2(v4) = 39;
      PnpRequestDeviceAction(v1, 2, 0, (__int64 *)&v4, 0LL, 0LL, 0LL);
      v0 = PpDevCfgProcessDevices();
      if ( v0 >= 0 )
      {
        Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'nipP');
        if ( Pool2 )
        {
          Pool2->Parameter = Pool2;
          Pool2->WorkerRoutine = PipUpdateDeviceProducts;
          Pool2->List.Flink = 0LL;
          ExQueueWorkItem(Pool2, NormalWorkQueue);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)v0;
}
