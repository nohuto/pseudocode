/*
 * XREFs of PciDeviceResetInterface_Constructor @ 0x1400840D0
 * Callers:
 *     PciCtrlHandleDeviceResetResetInterface @ 0x140076F10 (PciCtrlHandleDeviceResetResetInterface.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciQuerySupportedResetTypes @ 0x14009AE48 (PciQuerySupportedResetTypes.c)
 */

__int64 __fastcall PciDeviceResetInterface_Constructor(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5)
{
  unsigned __int16 v6; // ax
  __int64 v8; // rdx
  __int64 v9; // r8

  if ( a3 > 1u )
  {
    if ( a3 == 2 )
    {
      v6 = 72;
    }
    else
    {
      if ( a3 != 3 )
        return 3221225659LL;
      v6 = 80;
    }
  }
  else
  {
    v6 = 56;
  }
  if ( a4 < v6 )
    return 3221225485LL;
  *(_WORD *)a5 = v6;
  *(_WORD *)(a5 + 2) = a3;
  *(_QWORD *)(a5 + 8) = a1;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciInterface_Noop);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 24), v8);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 32), (__int64)PciDeviceResetInterface_DeviceReset);
  *(_DWORD *)(a5 + 40) = PciQuerySupportedResetTypes(v9);
  if ( a3 >= 2u )
  {
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 56), (__int64)PciDeviceResetInterface_QueryBusSpecificResetInfo);
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 64), (__int64)PciDeviceResetInterface_DeviceBusSpecificReset);
  }
  if ( a3 >= 3u )
    PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 72), (__int64)PciDeviceResetInterface_GetDeviceResetStatus);
  return 0LL;
}
