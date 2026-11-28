/*
 * XREFs of PciDebugDevicePowerCallbackRegister @ 0x140074400
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

__int64 __fastcall PciDebugDevicePowerCallbackRegister(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 1808) || (*(_BYTE *)(a1 + 1712) & 4) == 0 || *(_BYTE *)(a1 + 52) || !*(_BYTE *)(a1 + 55) )
    return 0LL;
  PciGetDriverProxyWrappedEndpoint(&v3, (__int64)PciDebugDevicePowerCallback);
  return KdRegisterPowerHandler(v3, v1);
}
