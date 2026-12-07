/*
 * XREFs of PciBridgeQueryNpemControlInterface
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceConstructNpemInterface
 */

__int64 __fastcall PciBridgeQueryNpemControlInterface(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        _WORD *a4,
        _QWORD *a5)
{
  return PciDeviceConstructNpemInterface(a1, a2, a3, a4, a5);
}
