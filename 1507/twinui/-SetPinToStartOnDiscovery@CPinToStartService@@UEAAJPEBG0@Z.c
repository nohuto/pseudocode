/*
 * XREFs of ?SetPinToStartOnDiscovery@CPinToStartService@@UEAAJPEBG0@Z @ 0x1802826B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180548774 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 */

__int64 __fastcall CPinToStartService::SetPinToStartOnDiscovery(
        CPinToStartService *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  HRESULT CallerProcessImageName; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-458h] BYREF
  DWORD dwSize; // [rsp+38h] [rbp-450h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp-238h] BYREF

  dwSize = 260;
  CallerProcessImageName = CallerIdentity::GetCallerProcessImageName(String1, &dwSize, a3);
  if ( CallerProcessImageName >= 0 )
  {
    CallerProcessImageName = SHExpandEnvironmentStringsW(L"%SystemRoot%\\explorer.exe", String2, 260LL);
    if ( CallerProcessImageName >= 0 )
    {
      if ( CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        CallerProcessImageName = CoCreateInstance(
                                   &CLSID_StartMenuCacheAndAppResolver,
                                   0LL,
                                   3u,
                                   &GUID_6b1d7151_7a17_4c66_abc4_c9b1bc6c0e8d,
                                   &ppv);
        if ( CallerProcessImageName >= 0 )
          CallerProcessImageName = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, unsigned int *))(*(_QWORD *)ppv + 24LL))(
                                     ppv,
                                     a2,
                                     a3);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)CallerProcessImageName;
}
