/*
 * XREFs of USBPORT_TxReleaseLock @ 0x18000DEA0
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x180003D80 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_ClearTtCommandCallback @ 0x18000CBB0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x18000E5B0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180015720 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1800161D0 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x180020E80 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x180021B20 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x180022030 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x180022590 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_AxCsqReleaseLock @ 0x180027E70 (USBPORT_AxCsqReleaseLock.c)
 *     USBPORT_Xdpc_Disable @ 0x180029AB8 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x180029B64 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x180029BF8 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxReleaseLock(__int64 a1, __int64 a2, KIRQL a3)
{
  ULONG_PTR v3; // rcx

  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v3 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 4608), a3);
}
