/*
 * XREFs of ?LaunchAdapterProperties@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFAC8
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180022CEC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C6254 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::LaunchAdapterProperties(CDisplayDataSingleton *this, HWND a2)
{
  struct CDisplayData *v3; // rdi
  int v4; // eax
  int v5; // eax
  DWORD v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // edi
  DWORD v9; // edx
  int v10; // eax
  const char *v11; // r9
  wil *v12; // rcx
  unsigned int v13; // eax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-768h]
  __int64 v15; // [rsp+30h] [rbp-758h] BYREF
  int v16; // [rsp+38h] [rbp-750h]
  DWORD v17; // [rsp+3Ch] [rbp-74Ch]
  _QWORD v18[4]; // [rsp+40h] [rbp-748h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-728h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+D0h] [rbp-6B8h] BYREF
  char v21[4]; // [rsp+420h] [rbp-368h] BYREF
  WCHAR String1[32]; // [rsp+424h] [rbp-364h] BYREF
  WCHAR v23[390]; // [rsp+464h] [rbp-324h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+788h] [rbp+0h]

  v18[3] = -2LL;
  try
  {
    v15 = 0LL;
    v3 = qword_180371708;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v4 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, __int64 *))(*(_QWORD *)v3 + 272LL))(
           v3,
           (unsigned int)dword_18037173C,
           &v15);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCC7,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v4,
        bIgnoreCase);
    v5 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v15 + 240LL))(v15, v21, 840LL);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCCA,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v5,
        bIgnoreCase);
    v6 = 0;
    v17 = 0;
    v7 = 0;
    v16 = 0;
    v8 = 0;
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    while ( 1 )
    {
      v9 = v6++;
      v17 = v6;
      if ( !EnumDisplayDevicesW(0LL, v9, &DisplayDevice, 0) )
        break;
      if ( (DisplayDevice.StateFlags & 8) == 0 )
      {
        if ( CompareStringOrdinal(String1, -1, DisplayDevice.DeviceName, -1, 1) == 2
          && CompareStringOrdinal(v23, -1, DisplayDevice.DeviceString, -1, 1) == 2 )
        {
          v8 = v7;
          break;
        }
        v16 = ++v7;
      }
    }
    memset(v18, 0, 24);
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v18,
            L"display.dll,ShowAdapterSettings %d",
            v8);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCDF,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v10,
        bIgnoreCase);
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)L"%windir%\\system32\\rundll32.exe";
    pExecInfo.lpParameters = (LPCWSTR)v18[0];
    pExecInfo.fMask = 512;
    pExecInfo.nShow = 257;
    pExecInfo.hwnd = a2;
    if ( !ShellExecuteExW(&pExecInfo) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xCE9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      3307LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v13);
  }
}
