/*
 * XREFs of DpiRequestDevicePowerState
 * Callers:
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DxgkPowerRuntimeDevicePowerNotRequiredCallback@@YAXPEAX@Z
 *     ?PowerRuntimeDevicePowerRequiredCallback@DXGADAPTER@@QEAAXE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     DpiCheckForOutstandingD3Requests
 *     DpiSuspendAdapterDpc
 * Callees:
 *     ?DpiScheduleDelayedDevicePowerRequired@@YAXPEAU_FDO_CONTEXT@@@Z
 *     DpiCancelAsyncRequest
 *     DpiCancelSuspendAdapterTimer
 *     DpiDisableD3Requests
 *     DpiRequestDevicePowerIrp
 *     DpiSendAsyncResumeAdapterRequest
 *     DpiSetDevicePowerTransitionState
 *     DxgkLogInternalTriageEvent
 *     DxgkReportDevicePoweredOn
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DpiRequestDevicePowerState(__int64 a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r8
  int v9; // edx
  int v10; // eax
  _QWORD *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  WdLogSingleEntry3(9LL, a2, v3, a3);
  WdLogGlobalForLineNumber = 5255;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(v6, &Dxgk_DpiRequestDevicePowerState, v7, *(_QWORD *)(v3 + 4032), a2, a3);
  }
  if ( a2 == 1 )
  {
    if ( !a3 )
    {
      DpiDisableD3Requests(*(_QWORD *)(v3 + 24));
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 4224), &LockHandle);
    WdLogSingleEntry3(9LL, *(int *)(v3 + 4288), *(int *)(v3 + 4292), 0LL);
    WdLogGlobalForLineNumber = 5283;
    if ( *(_DWORD *)(v3 + 4120) == 1 && *(_DWORD *)(v3 + 236) != 6 && !*(_DWORD *)(v3 + 4288) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5287;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"FdoContext->DeviceThreadState != StateSuspended || FdoContext->DevicePnpState == SurpriseRemoved || FdoContext->"
         "DevicePowerTransitionState != DevicePoweredOn",
        5287LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( a3 )
    {
      *(_DWORD *)(v3 + 4292) = 0;
      DpiCancelSuspendAdapterTimer(v3);
    }
    switch ( *(_DWORD *)(v3 + 4288) )
    {
      case 1:
        DpiCancelAsyncRequest(v3);
        v9 = 0;
        break;
      case 2:
        if ( a3 != 2 )
        {
          DpiSetDevicePowerTransitionState(v3, 0);
          goto LABEL_23;
        }
        WdLogSingleEntry3(9LL, v3, 0LL, 0LL);
        WdLogGlobalForLineNumber = 5341;
LABEL_35:
        if ( *(_DWORD *)(v3 + 4288) != 6 )
        {
          WdLogSingleEntry3(9LL, v3, *(int *)(v3 + 4288), 2LL);
          v13 = *(_QWORD *)(v3 + 4032);
          WdLogGlobalForLineNumber = 5383;
          DxgkReportDevicePoweredOn(v13);
        }
        goto LABEL_23;
      case 3:
        WdLogSingleEntry3(9LL, v3, 0LL, 0LL);
        WdLogGlobalForLineNumber = 5365;
        DpiSendAsyncResumeAdapterRequest(v3);
        v9 = 7;
        break;
      default:
        if ( *(_DWORD *)(v3 + 4288) != 4 )
        {
          if ( *(_DWORD *)(v3 + 4288) != 5 )
          {
            goto LABEL_22;
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
          {
            LODWORD(v15) = a3;
            LODWORD(v14) = 1;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)(*(_DWORD *)(v3 + 4288) - 4),
              &EventPowerRequestDuringD3,
              v8,
              *(_QWORD *)(v3 + 4032),
              v14,
              v15);
          }
        }
        WdLogSingleEntry3(9LL, v3, 0LL, 0LL);
        WdLogGlobalForLineNumber = 5323;
        DpiRequestDevicePowerIrp(v3, (POWER_STATE)1);
        v9 = 6;
        break;
    }
    DpiSetDevicePowerTransitionState(v3, v9);
LABEL_22:
    if ( a3 != 2 )
    {
      goto LABEL_23;
    }
    goto LABEL_35;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 4224), &LockHandle);
  WdLogSingleEntry3(9LL, *(int *)(v3 + 4288), *(int *)(v3 + 4292), 0LL);
  WdLogGlobalForLineNumber = 5405;
  if ( a3 == 2 )
  {
    *(_DWORD *)(v3 + 4292) = 1;
  }
  if ( !*(_DWORD *)(v3 + 4232) && (a3 != 1 || *(_DWORD *)(v3 + 4292)) )
  {
    v10 = *(_DWORD *)(v3 + 4288);
    if ( v10 == 3 )
    {
      WdLogSingleEntry3(9LL, v3, 0LL, 0LL);
      WdLogGlobalForLineNumber = 5429;
      DpiRequestDevicePowerIrp(v3, (POWER_STATE)4);
      DpiSetDevicePowerTransitionState(v3, 4);
      DpiCancelSuspendAdapterTimer(v3);
    }
    else if ( !v10 )
    {
      WdLogSingleEntry3(9LL, v3, 0LL, 0LL);
      WdLogGlobalForLineNumber = 5449;
      DpiSetDevicePowerTransitionState(v3, 1);
      v11 = (_QWORD *)(v3 + 4128);
      if ( !*(_QWORD *)(v3 + 4128) )
      {
        *(_DWORD *)(v3 + 4152) = 1;
        v12 = *(_QWORD **)(v3 + 4112);
        if ( *v12 != v3 + 4104 )
        {
          __fastfail(3u);
        }
        *v11 = v3 + 4104;
        *(_QWORD *)(v3 + 4136) = v12;
        *v12 = v11;
        *(_QWORD *)(v3 + 4112) = v11;
        KeSetEvent((PRKEVENT)(v3 + 4072), 0, 0);
      }
    }
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 4288) - 4) > 1 && *(_DWORD *)(v3 + 236) != 6 )
  {
    DpiScheduleDelayedDevicePowerRequired((struct _FDO_CONTEXT *)v3);
  }
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
