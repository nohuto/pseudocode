/*
 * XREFs of UdpUpdateUsoDisabledMask @ 0x140156C48
 * Callers:
 *     UdpIncompatibleUsoCalloutNotify @ 0x140134280 (UdpIncompatibleUsoCalloutNotify.c)
 *     UdpUpdateGlobalParameters @ 0x14016B5E4 (UdpUpdateGlobalParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUpdateUsoDisabledMask(unsigned int a1, char a2)
{
  if ( a2 )
    _interlockedbittestandset(&TcpipUsoDisabledMask, a1);
  else
    _interlockedbittestandreset(&TcpipUsoDisabledMask, a1);
  _InterlockedIncrement(&UdpUsoEpoch);
}
