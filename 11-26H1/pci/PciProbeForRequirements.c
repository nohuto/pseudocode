/*
 * XREFs of PciProbeForRequirements @ 0x140003DD0
 * Callers:
 *     <none>
 * Callees:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // ebx

  PciDisconnectDevice();
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1752))(a1, a1 + 760);
  PciReconnectDevice(a1);
  return v2;
}
