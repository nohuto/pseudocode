/*
 * XREFs of ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMRestartMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisLWM5RestartMinport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_RESTART_PARAMETERS@@@Z
 *     ?ndisMiniportFatalError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMInvokeRestart@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_RESTART_PARAMETERS@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisSetupLwfMiniportHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingRareMiniportPath@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4NdisTLMiniportEvent@@H@Z
 *     ?ndisUpdateOperationalStatus@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     NdisMRestartComplete
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisMRestartMiniportInner(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_RESTART_ATTRIBUTES *a2)
{
  unsigned int AsyncOpCompletionStatus; // ebx
  KIRQL v5; // dl
  __int64 v6; // rdx
  struct _NDIS_MINIPORT_RESTART_PARAMETERS *v7; // rdx
  bool v8; // cf
  NDIS_STATUS restarted; // eax
  KIRQL v10; // dl
  char v12[8]; // [rsp+30h] [rbp-58h]
  struct _NDIS_MINIPORT_RESTART_PARAMETERS v13; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-30h] BYREF
  unsigned __int8 v15; // [rsp+A0h] [rbp+18h] BYREF

  v15 = 0;
  memset(&v13, 0, sizeof(v13));
  memset(&Event, 0, sizeof(Event));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xFu,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1);
  }
  if ( (unsigned __int8)ndisReferenceMiniportByHandle(a1, 0, 0x1Bu) )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v15);
    if ( a1->State == NdisMiniportPaused )
    {
      ndisSetupLwfMiniportHandlers(a1);
      v5 = v15;
      a1->State = NdisMiniportRestarting;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v5);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v6,
          9u,
          0x10u,
          (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      *(_QWORD *)&v13.Header.Type = 1573248LL;
      *(_QWORD *)&v13.Flags = 0LL;
      v13.RestartAttributes = a2;
      if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
      {
        if ( a1->SelectiveSuspend )
        {
          ndisSetBusySync(a1, 0x23u, 0);
        }
      }
      else if ( a1->SelectiveSuspend )
      {
        ndisSetBusyAsync((__int64)a1, 1, 0x23u, 0LL, 0);
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v8 = a1->MajorNdisVersion < 6u;
      a1->AsyncOpCompletionEvent = &Event;
      if ( v8 )
      {
        restarted = ndisLWM5RestartMinport(a1, v7);
      }
      else
      {
        restarted = ndisMInvokeRestart(a1, &v13);
      }
      AsyncOpCompletionStatus = restarted;
      if ( restarted == 259 )
      {
        ndisWaitForKernelObject(&Event);
        AsyncOpCompletionStatus = a1->AsyncOpCompletionStatus;
      }
      else
      {
        NdisMRestartComplete(a1, restarted);
      }
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 35);
      }
      if ( AsyncOpCompletionStatus )
      {
        a1->State = NdisMiniportPaused;
        ndisMiniportFatalError(a1, 0x49u);
        NdisTraceLoggingRareMiniportPath((__int64)a1, 2LL, AsyncOpCompletionStatus);
      }
      else
      {
        a1->State = NdisMiniportRunning;
        ndisLogMiniportEvent(a1, 0x36u);
        ndisUpdateOperationalStatus(a1);
      }
    }
    else
    {
      v10 = v15;
      AsyncOpCompletionStatus = -1073741808;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v10);
    }
    ndisDereferenceMiniport(a1, 0x1Bu);
  }
  else
  {
    AsyncOpCompletionStatus = -1073676282;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = AsyncOpCompletionStatus;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x11u,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1,
      *(_QWORD *)v12);
  }
  return AsyncOpCompletionStatus;
}
