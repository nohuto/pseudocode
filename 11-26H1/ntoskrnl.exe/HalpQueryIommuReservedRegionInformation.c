/*
 * XREFs of HalpQueryIommuReservedRegionInformation
 * Callers:
 *     HaliQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuFreeDeviceId
 *     HalpIommuGetDeviceId
 *     HalpIommuLocateFromDevice
 */

__int64 __fastcall HalpQueryIommuReservedRegionInformation(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rcx
  int DeviceId; // ebx
  __int64 v6; // r8
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  ULONG_PTR *v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 < 0x10 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD **)a1;
  v7 = 0LL;
  v8 = 0LL;
  DeviceId = HalpIommuGetDeviceId(v4, &v7);
  if ( DeviceId >= 0 )
  {
    DeviceId = HalpIommuLocateFromDevice(v7, &v8, v6);
    if ( DeviceId >= 0 )
    {
      if ( v8 )
      {
        if ( v8[39] )
        {
          *(_BYTE *)(a1 + 8) = guard_dispatch_icall_no_overrides(v7);
        }
        else
        {
          DeviceId = -1073741595;
        }
      }
      else
      {
        DeviceId = -1073741810;
      }
    }
  }
  if ( v7 )
  {
    HalpIommuFreeDeviceId(v7);
  }
  return (unsigned int)DeviceId;
}
