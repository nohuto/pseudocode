/*
 * XREFs of USBPORT_Core_iZapEndpoint @ 0x180027CC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 */

__int64 __fastcall USBPORT_Core_iZapEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
    return USBPORT_iSetGlobalEndpointState(a1, a2, 13LL);
  return result;
}
