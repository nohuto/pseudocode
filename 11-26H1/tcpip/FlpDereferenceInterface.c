/*
 * XREFs of FlpDereferenceInterface @ 0x1401076D4
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1400D4EF0 (FlReceiveNetBufferListChainCalloutRoutine.c)
 *     FlSetAllInterfaceParameters @ 0x140107350 (FlSetAllInterfaceParameters.c)
 *     FlSetAllWolPatternParameters @ 0x140107570 (FlSetAllWolPatternParameters.c)
 *     FlpInterfaceRundown @ 0x140108AC8 (FlpInterfaceRundown.c)
 *     FlRdmaBindAdapter @ 0x140134AE0 (FlRdmaBindAdapter.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpDestroyClientInterface @ 0x14014DC24 (FlpDestroyClientInterface.c)
 *     FlpFindClientInterfaceInIfList @ 0x1401AB5EC (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x1401AC2A0 (FlEnumerateAllVirtualInterfaces.c)
 *     FlGetAllVirtualInterfaceParameters @ 0x1401AC640 (FlGetAllVirtualInterfaceParameters.c)
 *     FlIfProviderQueryObject @ 0x1401ADBB0 (FlIfProviderQueryObject.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x1401AE720 (FlSetAllVirtualInterfaceParameters.c)
 *     FlGetAllInterfaceParameters @ 0x1401AF2A0 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1401AF360 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1401AF630 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1401AF810 (FlSetAllTunnelPhysicalInterfaceAssociationParameters.c)
 *     FlSetAllTunnelPotentialRouterParameters @ 0x1401AF8B0 (FlSetAllTunnelPotentialRouterParameters.c)
 *     FltpUninitializeInterface @ 0x1401AFEB0 (FltpUninitializeInterface.c)
 *     Fl6tpTeredoShuntSendPacketsAndDereferenceInterface @ 0x1401B3334 (Fl6tpTeredoShuntSendPacketsAndDereferenceInterface.c)
 *     FlRdmaNsiGetAllInterfaceParameters @ 0x1401B3E50 (FlRdmaNsiGetAllInterfaceParameters.c)
 *     FlRdmaUnbindAdapter @ 0x1401B4250 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1401B4430 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     FlpDestroyInterface @ 0x140108874 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlpDereferenceInterface(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 12, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return FlpDestroyInterface((PVOID)a1);
  return result;
}
