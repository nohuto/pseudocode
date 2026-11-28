/*
 * XREFs of ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1803B9734
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1803B9EE0 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

bool WinIsProximityProviderAvailable(void)
{
  signed int Error; // ebx
  __int64 DeviceInfoList; // rax
  __int64 v2; // rdi
  int v4; // [rsp+38h] [rbp-30h] BYREF
  __int128 v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+54h] [rbp-14h]

  v4 = 32;
  v6 = 0LL;
  Error = 0;
  v7 = 0;
  v5 = 0LL;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v2 = DeviceInfoList;
  if ( DeviceInfoList != -1
    && (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_NFP, 0LL, 18LL, 0LL, 0LL)
    && (unsigned int)DevObjEnumDeviceInterfaces(v2, 0LL, &GUID_DEVINTERFACE_NFP, 0LL, &v4)
    || (Error = ResultFromKnownLastError(), v2 != -1) )
  {
    DevObjDestroyDeviceInfoList(v2);
  }
  return Error >= 0;
}
