/*
 * XREFs of PciCardbusInterface_Constructor @ 0x140083C70
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciCardbusInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // r8
  __int64 v7; // r8

  if ( a4 > 0x48u )
    return 3221225659LL;
  if ( a4 < 0x48u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_DWORD *)a5 = 65608;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(a5 + 16), (__int64)PciCardbusInterface_Reference);
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 24), (__int64)PciCardbusInterface_Dereference);
  *(_QWORD *)(v7 + 32) = WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
  PciGetDriverProxyWrappedEndpoint((_QWORD *)(v7 + 64), (__int64)PciCardbusInterface_GetLocation);
  return 0LL;
}
