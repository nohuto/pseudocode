/*
 * XREFs of PciBridgeQueryFpgaControlInterface @ 0x1400827A0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciBridgeQueryFpgaControlInterface(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  if ( a2 < 0x40u )
    return 3221225507LL;
  memset(a3, 0, a2);
  *(_DWORD *)a3 = 65600;
  a3[1] = a1;
  PciGetDriverProxyWrappedEndpoint(a3 + 2, (__int64)PciFpgaControlInterface_Reference);
  PciGetDriverProxyWrappedEndpoint(a3 + 3, (__int64)PciFpgaControlInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint(a3 + 4, (__int64)PciFpgaControlInterface_BusScan);
  PciGetDriverProxyWrappedEndpoint(a3 + 5, (__int64)PciFpgaControlInterface_ControlLink);
  PciGetDriverProxyWrappedEndpoint(a3 + 6, (__int64)PciFpgaControlInterface_ControlConfigSpace);
  PciGetDriverProxyWrappedEndpoint(a3 + 7, (__int64)PciFpgaControlInterface_ControlErrorReporting);
  return 0LL;
}
