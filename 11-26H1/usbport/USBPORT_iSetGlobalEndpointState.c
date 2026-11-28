/*
 * XREFs of USBPORT_iSetGlobalEndpointState @ 0x180003D50
 * Callers:
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x180003240 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x18000D1A8 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_ProcessNeoStateChangeList @ 0x1800118D0 (USBPORT_ProcessNeoStateChangeList.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18001D760 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_SetGlobalEndpointState @ 0x18001ED60 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_Core_iResumeEndpoint @ 0x180027B50 (USBPORT_Core_iResumeEndpoint.c)
 *     USBPORT_Core_iZapEndpoint @ 0x180027CC0 (USBPORT_Core_iZapEndpoint.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x180004ED0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointState(__int64 a1, __int64 a2, __int64 a3)
{
  return USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
}
