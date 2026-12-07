/*
 * XREFs of ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 * Callers:
 *     ?ndisMPauseMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisLWM5PauseMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_PAUSE_PARAMETERS@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisMInvokePause@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_PAUSE_PARAMETERS@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     __security_check_cookie
 *     NdisMPauseComplete
 *     WPP_RECORDER_SF_LqZ
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMPauseMiniportInner(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2)
{
  bool v4; // zf
  unsigned __int64 *p_Lock; // rcx
  KIRQL v6; // dl
  __int64 v7; // rdx
  __int64 v8; // r8
  bool v9; // cf
  int (__fastcall *PauseHandler)(void *, _NDIS_MINIPORT_PAUSE_PARAMETERS *); // r9
  struct _NDIS_MINIPORT_PAUSE_PARAMETERS *v11; // rdx
  int v12; // eax
  unsigned __int8 v13[8]; // [rsp+40h] [rbp-58h] BYREF
  struct NDISWATCHDOG__ *v14; // [rsp+48h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-48h] BYREF
  struct _NDIS_MINIPORT_PAUSE_PARAMETERS v16; // [rsp+68h] [rbp-30h] BYREF

  v16.Header.Type = 0;
  *(_QWORD *)&v16.Header.Revision = 0LL;
  *(_WORD *)((char *)&v16.PauseReason + 1) = 0;
  HIBYTE(v16.PauseReason) = 0;
  memset(&Event, 0, sizeof(Event));
  v13[0] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1);
  }
  if ( (unsigned __int8)ndisReferenceMiniportByHandle(a1, 0, 0x1Au) )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, v13);
    v4 = a1->State == NdisMiniportRunning;
    p_Lock = &a1->Lock;
    a1->MiniportThread = 0LL;
    v6 = v13[0];
    if ( v4 )
    {
      a1->State = NdisMiniportPausing;
      KeReleaseSpinLock(p_Lock, v6);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_LqZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v7,
          v8,
          0xBu,
          (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
          a2,
          (char)a1,
          &a1->pAdapterInstanceName->Length);
      }
      v16.Header = (_NDIS_OBJECT_HEADER)786816;
      v16.PauseReason = a2;
      if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
      {
        if ( a1->SelectiveSuspend )
        {
          ndisSetBusySync(a1, 0x22u, 0);
        }
      }
      else if ( a1->SelectiveSuspend )
      {
        ndisSetBusyAsync((__int64)a1, 1, 0x22u, 0LL, 0);
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v9 = a1->MajorNdisVersion < 6u;
      a1->AsyncOpCompletionEvent = &Event;
      if ( v9 )
      {
        PauseHandler = 0LL;
      }
      else
      {
        PauseHandler = a1->DriverHandle->MiniportDriverCharacteristics.PauseHandler;
      }
      ndisMakeWatchdog(&v14, (unsigned int *)&a1->Header.Type, 33, PauseHandler, ndisWatchdogPnPTimeout, 0LL);
      if ( a1->MajorNdisVersion < 6u )
      {
        v12 = ndisLWM5PauseMiniport(a1, v11);
      }
      else
      {
        v12 = ndisMInvokePause(a1, &v16);
      }
      if ( v12 == 259 )
      {
        ndisWaitForEventThenDisarmWatchdog(v14, &Event);
      }
      else
      {
        NdisMPauseComplete(a1);
      }
      wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>(&v14);
      ndisLogMiniportEvent(a1, 0x35u);
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 34);
      }
      a1->State = NdisMiniportPaused;
    }
    else
    {
      KeReleaseSpinLock(p_Lock, v13[0]);
    }
    ndisDereferenceMiniport(a1, 0x1Au);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_3fb51d2a25013f49ddb89c1ce982f6d4_Traceguids,
      a1);
  }
}
