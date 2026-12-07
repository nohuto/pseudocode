/*
 * XREFs of DbgLogRequest
 * Callers:
 *     RaCallMiniportResetBus
 *     RaidCompleteMiniportRequestCallback
 *     RaidLogPower
 *     RaidLogRequestComplete
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidStallDeviceQueue
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitPendingDpcRoutine
 *     RaidUnitSubmitIrpRequest
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 *     RaUnitFlushSrb
 *     RaUnitScsiIrp
 *     RiNormalizeDeviceQueue
 *     StorpMarkDeviceFailed
 *     StorPortBusy
 *     StorPortCompleteRequest
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortNotification
 *     StorPortPause
 *     StorPortPauseDevice
 *     StorPortReady
 *     StorPortResume
 *     StorPortResumeDevice
 * Callees:
 *     <none>
 */

void __fastcall DbgLogRequest(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  unsigned int v9; // r10d
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx

  if ( a1 )
  {
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v9 = *(_DWORD *)(a1 + 4996);
      if ( v9 )
      {
        v10 = *(_QWORD *)(a1 + 5000);
        if ( v10 )
        {
          v11 = a7;
          v12 = 6LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4992)) % v9);
          *(_DWORD *)(v10 + 8 * v12) = a2;
          if ( !a7 )
          {
            v11 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          *(_QWORD *)(v10 + 8 * v12 + 40) = v11;
          *(_QWORD *)(v10 + 8 * v12 + 24) = a5;
          *(_QWORD *)(v10 + 8 * v12 + 32) = a6;
          *(_QWORD *)(v10 + 8 * v12 + 8) = a3;
          *(_QWORD *)(v10 + 8 * v12 + 16) = a4;
        }
      }
    }
  }
}
