/*
 * XREFs of TcpStartProviderModule @ 0x1401660F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     InetStartTlProviderTransport @ 0x1401C421C (InetStartTlProviderTransport.c)
 */

__int64 __fastcall TcpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(&TcpInetTransport, a2, &TcpTlProviderCharacteristics, TcpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_512b4ff234173e8c5242c4b83a4a318b_Traceguids,
        started);
    }
  }
  else
  {
    TcpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
