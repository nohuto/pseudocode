/*
 * XREFs of McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8
 * Callers:
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IppUpdateFlAddressList @ 0x1400869E0 (IppUpdateFlAddressList.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1400B1328 (Ipv6pHandleRouterAdvertisement.c)
 *     IpNlpFastSendDatagram @ 0x1400B7EE0 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppProcessAncillaryData @ 0x1400FFB50 (IppProcessAncillaryData.c)
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpProcessIsolationConfiguration @ 0x140106338 (FlpProcessIsolationConfiguration.c)
 *     Ipv4pReceiveFragment @ 0x1401100C0 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140113AC8 (Ipv6pReceiveFragment.c)
 *     IppParseAncillaryData @ 0x140115E4C (IppParseAncillaryData.c)
 *     IppGroupFragments @ 0x140146E20 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     IppTraceReassemblyDrop @ 0x14015661C (IppTraceReassemblyDrop.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1401817A8 (EQoSpReportUrlApplicationCollision.c)
 *     IppRouteTimeout @ 0x140194DFC (IppRouteTimeout.c)
 *     FltpInitializeInterface @ 0x1401AFB30 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1401AFEB0 (FltpUninitializeInterface.c)
 *     RssControlSetGlobalConfig @ 0x140262540 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x140262A4C (RssQueryInterfacePortInformation.c)
 *     RssRefreshPortPresence @ 0x140262CA8 (RssRefreshPortPresence.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 *     RssQueryPortRssInfo @ 0x1402650BC (RssQueryPortRssInfo.c)
 *     RssUpdateAdapter @ 0x14028998C (RssUpdateAdapter.c)
 *     RssRundown @ 0x14028A304 (RssRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v8 = &v14;
  v10 = &a5;
  v12 = &a6;
  v9 = 4LL;
  v11 = 4LL;
  v13 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
