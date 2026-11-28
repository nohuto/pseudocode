/*
 * XREFs of _IsKnownDXPDevice @ 0x18024DEB0
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803566C8 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x180420E14 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 *     ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180421734 (-GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsKnownDXPDevice(unsigned __int16 *a1, _DWORD *a2, _DWORD *a3)
{
  int DeviceProperties; // ebx
  LSTATUS v7; // eax
  struct IAutoplayDeviceHandler *v9; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+68h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 0;
  v9 = 0LL;
  DeviceProperties = CAutoplayDeviceHandler::Create(&v9, a1);
  if ( DeviceProperties >= 0 )
  {
    DeviceProperties = (*(__int64 (__fastcall **)(struct IAutoplayDeviceHandler *))(*(_QWORD *)v9 + 40LL))(v9);
    if ( DeviceProperties >= 0 )
    {
      ppv = 0LL;
      DeviceProperties = GetDeviceProperties(a1, &ppv);
      if ( DeviceProperties >= 0 )
      {
        pv = 0LL;
        DeviceProperties = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 48LL))(
                             ppv,
                             L"DeviceHandlers",
                             &pv);
        if ( DeviceProperties >= 0 )
        {
          hKey = 0LL;
          v7 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          DeviceProperties = v7;
          if ( v7 > 0 )
            DeviceProperties = (unsigned __int16)v7 | 0x80070000;
          if ( DeviceProperties >= 0 )
          {
            v12 = 0;
            if ( SHRegGetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", &v12) < 0 )
            {
              DeviceProperties = SHRegSetDWORD(hKey, (const unsigned __int16 *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v12 == 1;
              *a2 = v12 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)DeviceProperties;
}
