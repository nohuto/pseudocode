/*
 * XREFs of ?CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180244EF8
 * Callers:
 *     ?CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAppLayout@@UtagSIZE@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180242F50 (-CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x180243724 (--$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEA.c)
 */

__int64 __fastcall CAppLayoutThumbnail_CreateInstance(
        HWND a1,
        struct IAppLayout *a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        struct IUnknown *a7,
        const struct _GUID *a8,
        void **a9)
{
  void **v9; // rsi
  int v11; // ebx
  HWND v13; // [rsp+60h] [rbp+20h] BYREF
  struct IAppLayout *v14; // [rsp+68h] [rbp+28h] BYREF
  struct IDCompThumbnailParent *v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a2;
  v13 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a9);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CAppLayoutThumbnail,CAppLayoutThumbnail,HWND__ * &,IAppLayout * &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,IUnknown * &>(
          (CAppLayoutThumbnail **)&a9,
          &v13,
          &v14,
          a3,
          &v15,
          &a5,
          &a6,
          &a7);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(void **, const struct _GUID *, void **))*a9)(a9, a8, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a9);
  return (unsigned int)v11;
}
