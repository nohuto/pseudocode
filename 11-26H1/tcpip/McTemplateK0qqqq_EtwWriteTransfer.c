/*
 * XREFs of McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x140016BA0 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x1400172E0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x140017980 (WfpAlepFindRemoteEndpoint.c)
 *     WfpLruCleanupDpc @ 0x140018170 (WfpLruCleanupDpc.c)
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     LruCleanupDpcRoutine @ 0x140019290 (LruCleanupDpcRoutine.c)
 *     IppFindOrCreateCompartmentByIdEx @ 0x1400CCD68 (IppFindOrCreateCompartmentByIdEx.c)
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 *     FlpDeleteInterfaceComplete @ 0x140104A94 (FlpDeleteInterfaceComplete.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpNdisRequestUnderReference @ 0x14010682C (FlpNdisRequestUnderReference.c)
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 *     FlpLogInterfaceBindFailure @ 0x140106E9C (FlpLogInterfaceBindFailure.c)
 *     FlpAddInterface @ 0x140107EC4 (FlpAddInterface.c)
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 *     IppReassembleEcnField @ 0x14010FCF4 (IppReassembleEcnField.c)
 *     FlQueryInterface @ 0x140116750 (FlQueryInterface.c)
 *     TcpUpdateBacklogTcbSend @ 0x140116A40 (TcpUpdateBacklogTcbSend.c)
 *     IppActiveReferenceWorker @ 0x14011A9B0 (IppActiveReferenceWorker.c)
 *     FlpNdisDirectRequestUnderReference @ 0x140120138 (FlpNdisDirectRequestUnderReference.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x14012AF40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     Ipv6pNotifyRouterInformationChange @ 0x14012FD74 (Ipv6pNotifyRouterInformationChange.c)
 *     FlBindAdapter @ 0x14014CAE0 (FlBindAdapter.c)
 *     FlSetInterface @ 0x14014D080 (FlSetInterface.c)
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 *     FlpSetIpAddress @ 0x14014E6E4 (FlpSetIpAddress.c)
 *     IppRemoveCompartment @ 0x140157714 (IppRemoveCompartment.c)
 *     IppHandlePrefixSharingChanged @ 0x1401893E0 (IppHandlePrefixSharingChanged.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 *     FlpAddL2UnicastWolPattern @ 0x1401AAD84 (FlpAddL2UnicastWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1401AAFEC (FlpAddLocalPortWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1401ABCA4 (FlpSetLocalPortWakePattern.c)
 *     FlRdmapLogInterfaceEvent @ 0x1401B43CC (FlRdmapLogInterfaceEvent.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x140263010 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1402650BC (RssQueryPortRssInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-21h] BYREF
  int *v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  char *v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  char *v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  char *v15; // [rsp+70h] [rbp+1Fh]
  __int64 v16; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+B8h] [rbp+67h] BYREF

  v17 = a4;
  v10 = 4LL;
  v9 = &v17;
  v12 = 4LL;
  v11 = &a5;
  v13 = &a6;
  v15 = &a7;
  v14 = 4LL;
  v16 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 5LL, v8);
}
