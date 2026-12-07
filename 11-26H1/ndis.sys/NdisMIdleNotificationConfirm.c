/*
 * XREFs of NdisMIdleNotificationConfirm
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcIdleRequestConfirm@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWakeUpDpcTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void NdisMIdleNotificationConfirm(NDIS_HANDLE MiniportAdapterHandle, NDIS_DEVICE_POWER_STATE IdlePowerState)
{
  __int64 v2; // rsi
  KIRQL v5; // di
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // edi
  KIRQL v11; // al
  KIRQL v12; // di
  char v13[8]; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)MiniportAdapterHandle + 556);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xFu,
      0xFu,
      (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
      MiniportAdapterHandle,
      IdlePowerState);
  }
  ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 0x13u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  v6 = *(_DWORD *)(v2 + 504);
  if ( (v6 & 0x100) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    ndisAoAcIdleRequestConfirm((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
  }
  else
  {
    *(_DWORD *)(v2 + 504) = v6 | 8;
    KeClearEvent((PRKEVENT)(v2 + 176));
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    ndisCancelWakeUpDpcTimer((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
    ndisCancelWaitWake((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
    v7 = ndisRequestWaitWake(
           (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
           (PREQUEST_POWER_COMPLETE)ndisIdleWaitWakeCallback);
    v8 = v7;
    if ( v7 != 259 )
    {
      NdisUnexpectedSsError((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 1LL, v7);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v8;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x10u,
          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
          *(_QWORD *)v13,
          MiniportAdapterHandle);
      }
    }
    *(_DWORD *)(v2 + 696) = IdlePowerState;
    v9 = ndisRequestDeviceLowPower(
           (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
           (POWER_STATE)IdlePowerState,
           (PREQUEST_POWER_COMPLETE)ndisPowerSuspendRequestComplete,
           MiniportAdapterHandle,
           NdisMEventDx_SSIdle);
    v10 = v9;
    if ( v9 == 259 )
    {
      ndisWaitForKernelObject((void *)(v2 + 176));
    }
    else
    {
      NdisUnexpectedSsError((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, 2LL, v9);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v10;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x11u,
          (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
          *(_QWORD *)v13,
          MiniportAdapterHandle);
      }
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
      *(_DWORD *)(v2 + 504) &= ~8u;
      v12 = v11;
      KeSetEvent((PRKEVENT)(v2 + 176), 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)v2, v12);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xFu,
        0x12u,
        (LPGUID)&WPP_63e371e5a248373aa5c809d99c379eef_Traceguids,
        MiniportAdapterHandle);
    }
  }
}
