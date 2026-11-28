/*
 * XREFs of UdpStartInetModule @ 0x1C009BB00
 * Callers:
 *     <none>
 * Callees:
 *     InetWakeFindPortRange @ 0x1C009BC50 (InetWakeFindPortRange.c)
 *     InetWakeInitializePortRecord @ 0x1C009BD88 (InetWakeInitializePortRecord.c)
 *     InetCreatePortPool @ 0x1C009BDCC (InetCreatePortPool.c)
 *     InetInitializeTransport @ 0x1C009C3D0 (InetInitializeTransport.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C012BAB8 (InetDereferenceTransport.c)
 */

__int64 UdpStartInetModule()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // r8
  char v4; // [rsp+90h] [rbp+8h] BYREF

  v0 = InetInitializeTransport(
         (int)&NPI_MS_UDP_MODULEID,
         17,
         (int)UdpInitializeAf,
         (int)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  if ( (v0 & 0x80000000) == 0 )
  {
    UdpPortPool = (PERESOURCE)InetCreatePortPool(
                                (unsigned int)&UdpInetTransport,
                                (unsigned int)UdpPortPoolQueryLocalAddressFunction,
                                (unsigned int)UdpPortPoolQuerySecurityFunction,
                                (unsigned int)UdpPortPoolReferenceFunction,
                                (__int64)UdpPortPoolFilterFunction,
                                (__int64)&unk_1C01C11B0,
                                4,
                                0LL,
                                0,
                                (__int64)&unk_1C01C10E0,
                                (__int64)&unk_1C01C1148,
                                3,
                                (__int64)&unk_1C01C1218,
                                5,
                                -2147479382);
    if ( UdpPortPool )
    {
      UdpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
      if ( UdpWakePortRecord )
      {
        InetWakeFindPortRange(UdpPortPool, v1, v2, &v4);
        NetioNcmStoreRtcPortRange(&v4, 17LL);
        _InterlockedExchangeAdd(&UdpStartedModules, 1u);
        return v0;
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41)
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_baa6753d1462c0df49e33fa3b37050c7_Traceguids);
    }
    v0 = -1073741801;
    InetDereferenceTransport(&UdpInetTransport);
    return v0;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_baa6753d1462c0df49e33fa3b37050c7_Traceguids, v0);
  }
  return v0;
}
