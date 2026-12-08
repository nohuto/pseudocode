/*
 * XREFs of ?ndisPmHaltMiniport@@_Y2PAGENPNP@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMDeregisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?NdisTraceLoggingDeviceRemoved@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TRACEFORMAT_REMOVAL_REASON@@@Z
 *     NdisResetEvent
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisPmHaltMiniport(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KIRQL v2; // al
  KIRQL v3; // di
  bool v4; // zf
  unsigned __int64 *p_Lock; // rcx
  KIRQL v6; // dl
  unsigned int No; // eax
  unsigned __int8 v8; // [rsp+50h] [rbp+8h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x2Cu,
      (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
      a1);
  }
  NdisTraceLoggingDeviceRemoved((__int64)a1, 1LL);
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v2 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  v3 = v2;
  v8 = v2;
  NdisResetEvent(&a1->OpenReadyEvent);
  v4 = (a1->PnPFlags & 0x4000) == 0;
  p_Lock = &a1->Lock;
  a1->MiniportThread = 0LL;
  if ( v4 )
  {
    KeReleaseSpinLock(p_Lock, v3);
    ndisMSetMiniportReadyForBinding(a1, 0, 0x800u, RunSynchronous);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v8);
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x80000000);
    a1->PnPFlags |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFFFFFFE);
    v6 = v8;
    a1->PnPFlags |= 4u;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v6);
    No = mem::ReadNoFence<unsigned long,void>(&a1->Flags);
    ndisMCommonHaltMiniport(a1, ~(unsigned __int8)(No >> 6) & 2 | 0x3C);
    _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 0x10u);
    ndisMDeregisterBugCheckHandler(a1);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x2Du,
        (LPGUID)&WPP_6c03ac2174b73c9790cf06dcd8819b79_Traceguids,
        a1);
    }
  }
  else
  {
    KeReleaseSpinLock(p_Lock, v3);
    ndisDereferencePackage((PVOID *)&ndisPkgs);
  }
}
