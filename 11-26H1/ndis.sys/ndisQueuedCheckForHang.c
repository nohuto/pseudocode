/*
 * XREFs of ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisMInvokeCheckForHang@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 *     Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline
 *     ndisMIsOidTimedOut
 */

void __fastcall ndisQueuedCheckForHang(struct _NDIS_MINIPORT_BLOCK *a1)
{
  bool v1; // zf
  char v3; // di
  unsigned __int8 v5; // bp
  KIRQL v6; // al
  void *MiniportAdapterContext; // rcx
  KIRQL v8; // si
  int v9; // esi
  KIRQL v10; // si
  KIRQL v11; // dl
  unsigned __int8 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1->SelectiveSuspend == 0LL;
  v3 = 1;
  v12 = 0;
  if ( !v1
    && !((a1->Flags & 0x80u) == 0
       ? ndisWdmSetBusyAsync((__int64)a1, 1, 0x31u, 0LL, 0)
       : ndisWdfSetBusyAsync((__int64)a1, 1, 0x31u, 0LL, 0)) )
  {
    v3 = 0;
    goto LABEL_17;
  }
  if ( a1->MajorNdisVersion < 6u )
  {
    v6 = KfRaiseIrql(2u);
    MiniportAdapterContext = a1->MiniportAdapterContext;
    v8 = v6;
    v12 = v6;
    v5 = a1->DriverHandle->MiniportCharacteristics.Ndis50Chars.CheckForHangHandler(MiniportAdapterContext);
    if ( v8 != 2 )
    {
      KeLowerIrql(v8);
    }
  }
  else
  {
    v5 = ndisMInvokeCheckForHang(a1);
  }
  v9 = v5 != 0 ? 2 : 0;
  if ( a1->SelectiveSuspend )
  {
    ndisClearBusy(a1, 1, 49);
  }
  if ( !v5 )
  {
    if ( !ndisMIsOidTimedOut((__int64)a1) )
    {
      goto LABEL_17;
    }
    v9 = 1;
  }
  ndisMResetMiniportInternal((__int64)a1, v9);
LABEL_17:
  if ( (unsigned int)Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline() )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v12);
    KeSetEvent(&a1->CFHCompletedEvent, 0, 0);
    _InterlockedExchange(&a1->CFHWorkItemQueued, 0);
    if ( v3 && (a1->Flags & 0x80000000) == 0 && (a1->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(a1);
    }
    v11 = v12;
    goto LABEL_28;
  }
  KeSetEvent(&a1->CFHCompletedEvent, 0, 0);
  _InterlockedExchange(&a1->CFHWorkItemQueued, 0);
  if ( v3 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
    a1->MiniportThread = KeGetCurrentThread();
    if ( (a1->Flags & 0x80000000) == 0 && (a1->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(a1);
    }
    v11 = v10;
LABEL_28:
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v11);
  }
  ndisDereferenceMiniport(a1, 0x53u);
}
