/*
 * XREFs of USBPORT_TxAcquireLock @ 0x180015370
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001194 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001CC0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_ClearTtCommandCallback @ 0x18000CBB0 (USBPORT_ClearTtCommandCallback.c)
 *     USBPORT_AbortAllTransfers @ 0x18000D2C4 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x18000D740 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x18000DC98 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180015720 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Xdpc_Disable @ 0x180029AB8 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Enable @ 0x180029B64 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_InitDpc @ 0x180029BF8 (USBPORT_Xdpc_InitDpc.c)
 *     USBPORT_AxCsqAcquireLock @ 0x180032910 (USBPORT_AxCsqAcquireLock.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x180032990 (USBPORT_AxCsqCompleteCanceledIrp.c)
 *     USBPORTSVC_Rh_Complete @ 0x180039DD0 (USBPORTSVC_Rh_Complete.c)
 *     USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x18003ABD0 (USBPORT_RhIntrEp_CompleteCanceled_TxqIrp.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall USBPORT_TxAcquireLock(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 1;
  return result;
}
