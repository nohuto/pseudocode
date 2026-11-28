/*
 * XREFs of TcpStartProviderModule @ 0x1C00A48D0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00A4990 (InetStartTlProviderTransport.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall TcpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(&TcpInetTransport, a2, &TcpTlProviderCharacteristics, &TcpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_e141562604ee26f95ad23050ee676ee2_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&TcpStartedModules, 0x80u);
  }
  return (unsigned int)started;
}
