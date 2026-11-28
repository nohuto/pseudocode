/*
 * XREFs of UdpStartNetworkModule @ 0x1C00A4580
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00A467C (InetStartNlClientTransport.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 UdpStartNetworkModule()
{
  int started; // ebx

  started = InetStartNlClientTransport(&UdpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_e35147b9d9c5571d2e6f8394f4b93c75_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&UdpStartedModules, 8u);
  }
  return (unsigned int)started;
}
