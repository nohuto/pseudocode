/*
 * XREFs of PciPtmControlInterface_Constructor @ 0x140087B30
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciPtmControlInterface_Constructor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  _DWORD *v5; // rax

  v5 = *(_DWORD **)(a1 + 216);
  if ( !v5 || *v5 )
    return 3221225659LL;
  if ( a4 < 0x40u )
    return 3221225507LL;
  memset(a5, 0, a4);
  *a5 = 65600;
  *((_QWORD *)a5 + 1) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 6, (__int64)PciPtmControlInterface_Enable);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 7, (__int64)PciPtmControlInterface_Disable);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 2, (__int64)PciPtmControlInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 3, (__int64)PciPtmControlInterface_Dereference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 4, (__int64)PciPtmControlInterface_QueryGranularity);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)a5 + 5, (__int64)PciPtmControlInterface_QueryTimeSource);
  return 0LL;
}
