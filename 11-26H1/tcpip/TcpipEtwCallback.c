/*
 * XREFs of TcpipEtwCallback @ 0x14015B270
 * Callers:
 *     McGenControlCallbackV2 @ 0x140127060 (McGenControlCallbackV2.c)
 * Callees:
 *     FlpInterfaceRundown @ 0x140108AC8 (FlpInterfaceRundown.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     IppProtocolRouteRundown @ 0x14012F2FC (IppProtocolRouteRundown.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140139564 (TcpipPowerQueryPowerPolicy.c)
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     CleanupFilterData @ 0x14015AFE0 (CleanupFilterData.c)
 *     McTemplateK0dd_EtwWriteTransfer @ 0x14015B0BC (McTemplateK0dd_EtwWriteTransfer.c)
 *     PrepareAndStoreFilterData @ 0x14015B1A0 (PrepareAndStoreFilterData.c)
 *     TcpAfRundown @ 0x14015EE20 (TcpAfRundown.c)
 *     TcpOlmInterfaceRundown @ 0x140162FC8 (TcpOlmInterfaceRundown.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     IppProtocolNeighborRundown @ 0x14018ABD4 (IppProtocolNeighborRundown.c)
 *     RssRundown @ 0x14028A304 (RssRundown.c)
 */

__int64 __fastcall TcpipEtwCallback(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, REGHANDLE *a7)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int PowerPolicy; // eax
  __int64 v12; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 && a7 == MICROSOFT_TCPIP_PROVIDER_Context )
    {
      if ( !_InterlockedExchange(&FilterLockInitialized, 1) )
      {
        KeInitializeSpinLock(&FilterLock);
        dword_140236708 = 0;
      }
      if ( a6 )
        PrepareAndStoreFilterData(a6);
      else
        CleanupFilterData();
      TcpAfRundown();
      TcpConnectionRundown();
      TcpOlmInterfaceRundown();
      IppInterfaceRundown();
      FlpInterfaceRundown();
      if ( IpModuleStatus == 127 )
      {
        if ( (_BYTE)Ipv4Global )
          IppProtocolRouteRundown((__int64)&Ipv4Global);
        if ( (_BYTE)Ipv6Global )
          IppProtocolRouteRundown((__int64)&Ipv6Global);
        if ( IpModuleStatus == 127 )
        {
          if ( (_BYTE)Ipv4Global )
            IppProtocolNeighborRundown(&Ipv4Global);
          if ( (_BYTE)Ipv6Global )
            IppProtocolNeighborRundown(&Ipv6Global);
        }
      }
      RssRundown();
      if ( byte_140236821 < 0 )
      {
        LODWORD(v12) = UroDisabledMask;
        McTemplateK0dd_EtwWriteTransfer(v8, v7, v9, TcpipGlobalRscDisabledMask, v12);
      }
      if ( (byte_140236830 & 4) != 0 )
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &SEND_OFFLOAD_GLOBAL_STATE,
          &MICROSOFT_TCPIP_PROVIDER,
          TcpipUsoDisabledMask);
      if ( (byte_140236823 & 0x10) != 0 )
      {
        PowerPolicy = TcpipPowerQueryPowerPolicy();
        McTemplateK0d_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_GLOBAL_POWER_POLICY_RUNDOWN,
          &MICROSOFT_TCPIP_PROVIDER,
          PowerPolicy);
      }
    }
  }
  else
  {
    CleanupFilterData();
  }
  return 0LL;
}
