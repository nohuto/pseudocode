/*
 * XREFs of MPx_QueryEndpointRequirements @ 0x18002856C
 * Callers:
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 * Callees:
 *     MPf_QueryEndpointRequirements @ 0x180028E9C (MPf_QueryEndpointRequirements.c)
 */

__int64 __fastcall MPx_QueryEndpointRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) == 0 )
    return MPf_QueryEndpointRequirements(a1, a2, a3);
  return result;
}
