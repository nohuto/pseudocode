/*
 * XREFs of ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x180403474
 * Callers:
 *     ?TaskCondEval_IsAuxDisplayConnected@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409870 (-TaskCondEval_IsAuxDisplayConnected@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1804098A0 (-TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsProximityProviderAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409DC0 (-TaskCondEval_IsProximityProviderAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall IsDeviceInterfaceInstalled(const struct _GUID *a1)
{
  bool v2; // bl
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+34h] [rbp-44h]
  _BYTE v8[28]; // [rsp+44h] [rbp-34h] BYREF

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v6 = 48;
      memset(v8, 0, sizeof(v8));
      v7 = 0LL;
      v2 = (unsigned int)DevObjEnumDeviceInfo(v4, 0LL, &v6) != 0;
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
