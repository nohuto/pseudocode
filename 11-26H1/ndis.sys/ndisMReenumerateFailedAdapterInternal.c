/*
 * XREFs of ?ndisMReenumerateFailedAdapterInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisQueuedReenumerateFailedAdapter@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 *     ?ndisCancelOidRequestInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAXE@Z
 *     ?ndisDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMAllowSilentReenumerate@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMLiveBugCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K111@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@QEAAXPEAUNDISWATCHDOG__@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMReenumerateFailedAdapterInternal(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_IF_BLOCK *IfBlock; // r14
  unsigned int PnPFlags; // eax
  KIRQL v4; // dl
  __int64 MiniportFatalErrorTimestampIndex; // rax
  unsigned __int64 v6; // rbp
  KIRQL v7; // dl
  struct NDISWATCHDOG__ *Watchdog; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  IfBlock = a1->IfBlock;
  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  PnPFlags = a1->PnPFlags;
  a1->MiniportThread = 0LL;
  v4 = NewIrql;
  if ( (PnPFlags & 0x100) != 0 )
  {
    KeReleaseSpinLock(&a1->Lock, NewIrql);
  }
  else
  {
    a1->WSyncFlags |= 4u;
    a1->PnPFlags = PnPFlags | 0x100;
    KeReleaseSpinLock(&a1->Lock, v4);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x11u,
        0x42u,
        (LPGUID)&WPP_1328dd3722de357bcb633f61d1485b1c_Traceguids,
        a1);
    }
    ndisLogMiniportEvent(a1, IfBlock->LastMiniportFatalErrorReason);
    MiniportFatalErrorTimestampIndex = IfBlock->MiniportFatalErrorTimestampIndex;
    v6 = IfBlock->MiniportFatalErrorTimestamp[MiniportFatalErrorTimestampIndex];
    IfBlock->MiniportFatalErrorTimestamp[MiniportFatalErrorTimestampIndex] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    IfBlock->MiniportFatalErrorTimestampIndex = ((unsigned int)IfBlock->MiniportFatalErrorTimestampIndex + 1) % 3;
    ndisMLiveBugCheck(a1, 1LL, (__int64)a1);
    if ( ndisMAllowSilentReenumerate(a1) )
    {
      v6 = 0LL;
    }
    else if ( ndisDriverVerifierNdisFlagEnabled() )
    {
      NT_ASSERT(
        "*** An NDIS miniport driver has encountered a fatal error
    This is NOT a break in NDIS.sys
    The most commo"
        "n causes of these types of breaks are hung/unresponsive miniport firmware,
    failed power transitions, or fail"
        "ing MiniportRestart.
");
    }
    ndisCancelOidRequestInternal(a1, 0LL, 0LL, 1u);
    if ( v6 && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v6 <= 0x23C34600 )
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
      v7 = NewIrql;
      a1->WSyncFlags &= ~4u;
      a1->MiniportThread = 0LL;
      KeReleaseSpinLock(&a1->Lock, v7);
      IoInvalidateDeviceState(a1->PhysicalDeviceObject);
    }
    else
    {
      if ( a1->DriverHandle->HookType == NdisMiniportHookDriverTypeWdi && !ndisBugCheckOnReenumerationTimeout )
      {
        ndisDisarmWatchdog(a1->ReenumerateWatchdog.m_ptr);
        Watchdog = (struct NDISWATCHDOG__ *)ndisAllocateWatchdog();
        wil::details::unique_storage<wil::details::resource_policy<NDISWATCHDOG__ *,void (*)(NDISWATCHDOG__ *),&void ndisFreeWatchdog(NDISWATCHDOG__ *),wistd::integral_constant<unsigned __int64,1>,NDISWATCHDOG__ *,__int64,-1,std::nullptr_t>>::reset(
          &a1->ReenumerateWatchdog.m_ptr,
          Watchdog);
        ndisArmWatchdog(a1->ReenumerateWatchdog.m_ptr, (unsigned int *)&a1->Header.Type, 39, 0LL, 0x88B8u, 0LL);
      }
      ((void (__fastcall *)(void *, __int64, _QWORD))a1->ReenumerateSelfInterface->DeviceReset)(
        a1->ReenumerateSelfInterface->Context,
        1LL,
        0LL);
    }
  }
}
