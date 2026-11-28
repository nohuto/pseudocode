/*
 * XREFs of ?ClearDeviceStage@@YAJPEBG@Z @ 0x18026AFAC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180271990 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802D4EB0 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 */

__int64 __fastcall ClearDeviceStage(const unsigned __int16 *a1)
{
  int DeviceProperties; // ebx
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[336]; // [rsp+50h] [rbp-B0h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  DeviceProperties = GetDeviceProperties(a1, (BOOL)SecuritySet);
  if ( DeviceProperties >= 0 )
  {
    pv = 0LL;
    DeviceProperties = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, LPVOID *))(**(_QWORD **)SecuritySet + 48LL))(
                         *(_QWORD *)SecuritySet,
                         L"DeviceHandlers",
                         &pv);
    if ( DeviceProperties >= 0 )
    {
      DeviceProperties = StringCchPrintfW(
                           SubKey,
                           335LL,
                           L"%s%s",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                           pv);
      if ( DeviceProperties >= 0 )
      {
        v2 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20006u, &hKey);
        DeviceProperties = v2;
        if ( v2 > 0 )
          DeviceProperties = (unsigned __int16)v2 | 0x80070000;
        if ( DeviceProperties >= 0 )
        {
          v3 = RegDeleteValueW(hKey, L"DXPDeviceCPLDefault");
          DeviceProperties = v3;
          if ( v3 > 0 )
            DeviceProperties = (unsigned __int16)v3 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)DeviceProperties;
}
