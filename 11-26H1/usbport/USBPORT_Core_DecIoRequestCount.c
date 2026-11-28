/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x180001AF0
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1800060D0 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_IsrDpc @ 0x180010FF0 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1800129F0 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180013000 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Xdpc_iSetState @ 0x180021590 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x1800326E4 (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x180035C00 (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1800370C0 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORT_UsbPowerWorker @ 0x180039AB0 (USBPORT_UsbPowerWorker.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x18003EDD0 (USBPORTSVC_CancelAsyncCallback.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003F370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003F620 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  struct _KEVENT *v6; // rsi
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r14
  __int64 *v9; // rax
  __int64 **v10; // rcx
  unsigned int v11; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = (KSPIN_LOCK *)(v3 + 512);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (__int64 *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v9 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v10 = (__int64 **)a2[1], *v10 != a2) )
      __fastfail(3u);
    *v10 = v9;
    v9[1] = (__int64)v10;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a3 )
    {
      a2[4] = 0LL;
      *((_BYTE *)a2 + 49) = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( *((_BYTE *)a2 + 48) )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (__int64 *)(v3 + 552) )
  {
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
    *((_OWORD *)a2 + 2) = 0LL;
    a2[6] = 0LL;
  }
  v11 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock(v7, v8);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v11;
}
