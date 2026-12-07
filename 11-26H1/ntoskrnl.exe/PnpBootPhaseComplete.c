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

__int64 __fastcall PnpBootPhaseComplete(__int64 a1, __int64 a2)
{
  int v2; // ebx
  void *v3; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v2 = PiPnpRtlInit(2, a2);
  if ( v2 >= 0 )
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
    v2 = PiDmaGuardInitialize(2);
    if ( v2 >= 0 )
    {
      *(_QWORD *)&v6 = 1LL;
      *((_QWORD *)&v6 + 1) = AlpcMessageDeleteProcedure;
      v7 = 0LL;
      Pdcv2ActivationClientRegister(121LL, (__int64)&v6, (__int64)&PnpPdcClientHandle);
      v6 = 0LL;
      v3 = (void *)*((_QWORD *)IopRootDeviceNode + 4);
      DWORD2(v6) = 39;
      PnpRequestDeviceAction(v3, 2, 0, (__int64 *)&v6, 0LL, 0LL, 0LL);
      v2 = PpDevCfgProcessDevices();
      if ( v2 >= 0 )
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
  return (unsigned int)v2;
}
