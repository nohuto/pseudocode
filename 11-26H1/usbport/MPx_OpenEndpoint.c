/*
 * XREFs of MPx_OpenEndpoint @ 0x18001F1C4
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 *     USBPORT_CloneDevice @ 0x180025938 (USBPORT_CloneDevice.c)
 * Callees:
 *     MPf_OpenEndpoint @ 0x1800203C0 (MPf_OpenEndpoint.c)
 *     MPf_UsbxOpenEndpoint @ 0x18002834C (MPf_UsbxOpenEndpoint.c)
 */

__int64 __fastcall MPx_OpenEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    result = MPf_UsbxOpenEndpoint(a1, a2, *(_QWORD *)(a2 + 64));
  else
    result = MPf_OpenEndpoint();
  if ( !(_DWORD)result )
    *(_BYTE *)(a2 + 92) = 1;
  return result;
}
