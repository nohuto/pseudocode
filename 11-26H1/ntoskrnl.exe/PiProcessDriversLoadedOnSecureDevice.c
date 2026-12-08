/*
 * XREFs of PiProcessDriversLoadedOnSecureDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PipUnprotectDevice
 *     PnpQueryInterface
 *     PnpRequestDeviceRemoval
 *     PnpTraceSecureDeviceEnumeration
 */

__int64 __fastcall PiProcessDriversLoadedOnSecureDevice(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned int v3; // edi
  int v4; // ebx
  _OWORD v6[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+60h] [rbp-38h]

  v2 = *(_QWORD **)(a1 + 32);
  memset(v6, 0, sizeof(v6));
  v3 = 1;
  v7 = 0LL;
  if ( (int)PnpQueryInterface(v2, (ULONG_PTR)&GUID_SECURE_DRIVER_INTERFACE, 1u, 0x38u, 0LL, (USHORT *)v6) < 0 )
  {
    v4 = PipUnprotectDevice(a1);
    if ( v4 < 0 )
    {
      PnpRequestDeviceRemoval(a1, 0, 48, -1073741790);
      v4 = -1073741106;
      v3 = 3;
    }
    else
    {
      v3 = 2;
    }
  }
  else
  {
    guard_dispatch_icall_no_overrides(*((__int64 *)&v6[0] + 1));
    v4 = 0;
  }
  PnpTraceSecureDeviceEnumeration(a1, v3);
  return (unsigned int)v4;
}
