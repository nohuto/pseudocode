/*
 * XREFs of ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0
 * Callers:
 *     ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z @ 0x180469850 (-GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBG.c)
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18046C2D0 (-GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDa.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180490BC4 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A3B7C (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A4378 (-_PrintPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1805A7030 (-_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1805A7420 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180469E50 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18046A170 (-GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 */

__int64 __fastcall GenerateStringWithSourceTitle(int a1, const WCHAR *a2, HWND a3, int a4, UINT uID, wchar_t *a6)
{
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // edx
  int v14; // eax
  unsigned __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a1 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v14 = GenerateTitleFromHwnd(a3, &v18);
LABEL_16:
        v12 = v14;
        goto LABEL_18;
      }
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 != 1 )
        {
          v12 = -2147418113;
          goto LABEL_24;
        }
        v13 = 7101;
      }
      else
      {
        v13 = 10230;
      }
    }
    else
    {
      v13 = 2711;
    }
LABEL_14:
    v12 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            v13,
            (__int64)a3,
            (const unsigned __int16 **)&v17,
            &v16) )
      goto LABEL_18;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v18,
            (__int64)v17,
            v16);
    goto LABEL_16;
  }
  if ( !a2 )
  {
    v12 = -2147024809;
LABEL_18:
    if ( v12 < 0 )
      goto LABEL_24;
    goto LABEL_19;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  v12 = GenerateAppNameFromAppId(a2, a4, &v18);
  if ( v12 < 0 )
  {
    v13 = 2756;
    goto LABEL_14;
  }
LABEL_19:
  if ( uID )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
      v12 = StringCchPrintfW(a6, 255LL, (const unsigned __int16 *)Buffer, v18);
    else
      v12 = -2147024774;
  }
  else
  {
    StringCchCopyW((char *)a6, 255LL, (char *)v18);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)v12;
}
