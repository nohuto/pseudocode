/*
 * XREFs of sub_18026F020 @ 0x18026F020
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18027119C (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1802D4504 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802D4EB0 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

__int64 __fastcall sub_18026F020(LPCWSTR lpString2, _DWORD *a2, _DWORD *a3)
{
  int v6; // eax
  __int64 v7; // rdi
  int DeviceProperties; // esi
  LSTATUS v9; // eax
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0;
  *a2 = 0;
  *(_QWORD *)SecuritySet = 0LL;
  v6 = CAutoplayDeviceHandler::Create((struct IAutoplayDeviceHandler **)SecuritySet, lpString2);
  v7 = *(_QWORD *)SecuritySet;
  DeviceProperties = v6;
  if ( v6 >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 40LL))(*(_QWORD *)SecuritySet);
    if ( DeviceProperties >= 0 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      DeviceProperties = GetDeviceProperties(lpString2, (BOOL)SecuritySet);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, LPVOID *))(**(_QWORD **)SecuritySet + 48LL))(
                             *(_QWORD *)SecuritySet,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          v9 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v9;
          if ( v9 > 0 )
            DeviceProperties = (unsigned __int16)v9 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            if ( SHRegGetDWORDW(hKey, (const WCHAR *)pv, L"DXPDeviceCPLDefault", &v14) < 0 )
            {
              DeviceProperties = SHRegSetDWORDW(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v14 == 1;
              *a2 = v14 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)DeviceProperties;
}
