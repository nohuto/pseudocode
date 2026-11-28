/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1802294D0
 * Callers:
 *     _lambda_afc70d8da0f363d121f6605fdd469e40_::operator() @ 0x18020B1F0 (_lambda_afc70d8da0f363d121f6605fdd469e40_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x18022A1C8 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // esi
  char v5; // r15
  char v6; // r14
  int v7; // eax
  CSettingsManager *v8; // rcx
  CSettingsManager *v9; // rcx
  CSettingsManager *v10; // rcx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  wchar_t *v17[4]; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  memset(v17, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         v17,
         L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    v4 = CConnectedSearchTransport::_HttpRequest(this[2], 7u, (const WCHAR *)L"GET", (char *)v17[0], 0LL, 0, 0LL, &v16);
    if ( v4 >= 0 )
    {
      ppvObject = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
      v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v16);
        if ( v4 >= 0 )
        {
          v5 = 0;
          v6 = 0;
          while ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
          {
            v18 = 0;
            lpString1 = 0LL;
            v13 = 0;
            v12 = 0;
            v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v18);
            v4 = v7;
            if ( v7 == 1 )
            {
              v4 = 0;
              break;
            }
            if ( v7 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
                     ppvObject,
                     &lpString1,
                     &v13);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v12);
                if ( v4 >= 0 )
                {
                  if ( v18 == 1 )
                  {
                    if ( v12 )
                    {
                      if ( v12 == 1 )
                      {
                        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v8,
                                 (struct IXmlReader *)ppvObject,
                                 0LL,
                                 L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v9,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchImpressumTitle",
                                 L"ConnectedSearchImpressumUrl");
                          v5 = 1;
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v10,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchICPTitle",
                                 0LL);
                          v6 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                    {
                      v4 = -2147467259;
                    }
                  }
                  else if ( v18 == 15 && v12 == 1 && CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                  {
                    v4 = -2147467259;
                  }
                  if ( v4 >= 0 )
                    continue;
                }
              }
            }
            break;
          }
          if ( !v5 )
          {
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumTitle");
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumUrl");
          }
          if ( !v6 )
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchICPTitle");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return (unsigned int)v4;
}
