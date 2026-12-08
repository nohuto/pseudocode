/*
 * XREFs of ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 * Callers:
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z
 *     ?GenerateSourceDisplayString@CSharePlatformHost@@UEAAJW4SourceDisplayString@@W4SOURCE_TYPE@@PEBGPEAUHWND__@@PEAPEAG@Z
 *     ?GetScreenshotDataPackage@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z
 *     ?GenerateTitleFromHwnd@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall GenerateStringWithSourceTitle(
        int a1,
        const WCHAR *a2,
        HWND a3,
        int a4,
        UINT uID,
        unsigned __int16 *a6)
{
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ebx
  unsigned int v13; // edx
  __int64 v14; // r8
  int v15; // eax
  unsigned __int16 v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( a1 )
  {
    v9 = a1 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        v15 = GenerateTitleFromHwnd(a3, &v19, v14);
        goto LABEL_16;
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
    v18 = 0LL;
    v17 = 0;
    v12 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HINSTANCE)&_ImageBase,
            v13,
            (__int64)a3,
            (const unsigned __int16 **)&v18,
            &v17) )
    {
      goto LABEL_17;
    }
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v19,
            (__int64)v18,
            (IRawElementProviderSimple *)v17);
LABEL_16:
    v12 = v15;
LABEL_17:
    if ( v12 < 0 )
    {
      goto LABEL_24;
    }
    goto LABEL_18;
  }
  if ( !a2 )
  {
    v12 = -2147024809;
    goto LABEL_24;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v12 = GenerateAppNameFromAppId(a2, a4, &v19);
  if ( v12 < 0 )
  {
    v13 = 2756;
    goto LABEL_14;
  }
LABEL_18:
  if ( uID )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 255) - 1) <= 0xFE )
    {
      v12 = StringCchPrintfW(a6, 255LL, Buffer, v19);
    }
    else
    {
      v12 = -2147024774;
    }
  }
  else
  {
    StringCchCopyW((char *)a6, 255LL, (char *)v19);
  }
LABEL_24:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return (unsigned int)v12;
}
