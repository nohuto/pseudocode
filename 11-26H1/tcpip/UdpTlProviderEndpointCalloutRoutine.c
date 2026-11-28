/*
 * XREFs of UdpTlProviderEndpointCalloutRoutine @ 0x1400F0CD0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 */

void __fastcall UdpTlProviderEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx

  v1 = Parameter[1];
  *((_DWORD *)Parameter + 4) = UdpCreateEndpoint(
                                 *Parameter,
                                 *(_QWORD *)v1,
                                 *(_QWORD *)(v1 + 8),
                                 *(unsigned __int16 *)(v1 + 24),
                                 *(_QWORD *)(v1 + 32),
                                 *(PVOID *)(v1 + 40),
                                 *(PVOID *)(v1 + 48),
                                 *(_QWORD *)(v1 + 56));
}
