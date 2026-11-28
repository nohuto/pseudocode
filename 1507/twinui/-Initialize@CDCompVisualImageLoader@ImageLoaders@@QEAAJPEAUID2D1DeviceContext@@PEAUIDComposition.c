/*
 * XREFs of ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18056D910
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18056B974 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18056B974.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::Initialize(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1DeviceContext *a2,
        struct IDCompositionDevice *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)this);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 1, (__int64)a2);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 2, (__int64)a3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14,
      (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
}
