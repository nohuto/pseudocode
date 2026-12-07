/*
 * XREFs of UdpCreateAndActivateEndpointCreateRequestComplete
 * Callers:
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     UdpActivateEndpoint
 *     UdpCloseEndpoint
 */

void __fastcall UdpCreateAndActivateEndpointCreateRequestComplete(PVOID P, __int64 a2, unsigned __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*((void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))P + 2))(*((_QWORD *)P + 3), a2, 0LL, 0LL);
  }
  else if ( (int)UdpActivateEndpoint(
                   a3,
                   *((_QWORD *)P + 2),
                   *((_QWORD *)P + 3),
                   (__int64)P + 48,
                   *((_QWORD *)P + 4),
                   *((_QWORD *)P + 5)) < 0 )
  {
    UdpCloseEndpoint(a3, 0LL);
  }
  ExFreePoolWithTag(P, 'WEdU');
}
