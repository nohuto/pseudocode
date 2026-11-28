/*
 * XREFs of PciDoeInterface_QuerySupportedDoeProtocols @ 0x14007B2B0
 * Callers:
 *     <none>
 * Callees:
 *     PciDoeQuerySupportedDoeProtocols @ 0x14007AD24 (PciDoeQuerySupportedDoeProtocols.c)
 */

__int64 __fastcall PciDoeInterface_QuerySupportedDoeProtocols(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  return PciDoeQuerySupportedDoeProtocols(*(_QWORD *)(a1 + 16), a2, a3, a4, a5);
}
