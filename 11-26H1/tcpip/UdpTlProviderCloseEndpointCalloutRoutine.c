/*
 * XREFs of UdpTlProviderCloseEndpointCalloutRoutine @ 0x1400F15A0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCloseEndpoint @ 0x1400F15C8 (UdpCloseEndpoint.c)
 */

void __fastcall UdpTlProviderCloseEndpointCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = UdpCloseEndpoint(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
