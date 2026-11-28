/*
 * XREFs of USBPORT_Core_iResumeEndpoint @ 0x180027B50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 */

__int64 __fastcall USBPORT_Core_iResumeEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 0xA) == 0 )
  {
    USBPORT_iSetGlobalEndpointState(a1, a2, 11LL);
    return USBPORT_iSetGlobalEndpointState(a1, a2, 4LL);
  }
  return result;
}
