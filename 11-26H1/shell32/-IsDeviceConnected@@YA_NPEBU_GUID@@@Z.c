/*
 * XREFs of ?IsDeviceConnected@@YA_NPEBU_GUID@@@Z @ 0x180372FB8
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x1800825E0 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall IsDeviceConnected(const struct _GUID *a1)
{
  char v2; // di
  __int64 DeviceInfoList; // rax
  __int64 v4; // rbx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v7[8]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v7[0] = 32;
      memset(&v7[1], 0, 28);
      if ( (unsigned int)DevObjEnumDeviceInterfaces(v4, 0LL, a1, 0LL, v7) )
      {
        v6 = 0;
        if ( (unsigned int)DevObjGetDeviceInterfaceDetail(v4, v7, 0LL, 0LL, &v6, 0LL) || GetLastError() == 122 )
          v2 = 1;
      }
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
