/*
 * XREFs of ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18056D9AC
 * Callers:
 *     _lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator() @ 0x18056BD28 (_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_--operator().c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x18056DA8C (-LoadBitmapHelper@CDCompVisualImageLoader@ImageLoaders@@AEAAJPEAUIWICBitmapDecoder@@PEAUtagSIZE@.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(
        ImageLoaders::CDCompVisualImageLoader *this,
        const unsigned __int16 *a2,
        struct tagSIZE *a3,
        struct ID2D1Bitmap1 **a4)
{
  __int64 v6; // rdi
  int BitmapHelper; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IWICBitmapDecoder *v14; // [rsp+50h] [rbp+8h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  *a3 = 0LL;
  v6 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  BitmapHelper = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64, _DWORD, struct IWICBitmapDecoder **))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   a2,
                   &GUID_VendorMicrosoftBuiltIn,
                   0x80000000LL,
                   0,
                   &v14);
  v10 = BitmapHelper;
  if ( BitmapHelper >= 0 )
  {
    BitmapHelper = ImageLoaders::CDCompVisualImageLoader::LoadBitmapHelper(this, v14, a3, a4);
    v10 = BitmapHelper;
    if ( BitmapHelper >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 54LL;
  }
  else
  {
    v11 = 52LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
    (const char *)(unsigned int)BitmapHelper);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v10;
}
