/*
 * XREFs of USBPORT_RefValidDeviceHandle @ 0x1800288AC
 * Callers:
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x18000B8B0 (USBPORT_NeoValidDeviceHandle.c)
 */

__int64 __fastcall USBPORT_RefValidDeviceHandle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // [rsp+20h] [rbp-28h]

  return USBPORT_NeoValidDeviceHandle(a1, a2, a3, a3, v6, a5, 0) == 0 ? 0xC000000E : 0;
}
