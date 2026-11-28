/*
 * XREFs of ?CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z @ 0x18010AB78
 * Callers:
 *     ?_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18010A484 (-_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x18010AD8C (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18010AE18 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18010AF30 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x18010AFF4 (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z @ 0x1805A99B4 (-_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z.c)
 */

__int64 __fastcall CreateWicImageTile(const unsigned __int16 *a1, unsigned __int32 a2, struct DirectUI::Element **a3)
{
  HRESULT Instance; // ebx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v8; // r14
  bool v9; // cl
  unsigned int v10; // r9d
  __int64 v11; // r8
  struct IWICBitmapSource *v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+38h] [rbp-C8h] BYREF
  struct IWICBitmapSource *v15; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Element *v16; // [rsp+48h] [rbp-B8h] BYREF
  struct tagSIZE v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  Instance = DirectUI::Element::Create(0, 0LL, 0LL, &v16);
  if ( Instance >= 0 )
  {
    Instance = -2147024882;
    String = DirectUI::Value::CreateString(a1, 0LL);
    v8 = String;
    if ( !String )
      goto LABEL_23;
    Instance = DirectUI::Element::SetValue(
                 v16,
                 (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::CustomProp,
                 1,
                 String);
    if ( Instance >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&ppv);
      if ( Instance >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        if ( (int)LoadImageWithWIC(ppv, a1, 0LL, &v13) >= 0
          || (Instance = _GetDefaultUserPicturePathBySize(v9, a2, v20, v10), Instance >= 0)
          && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13),
              Instance = LoadImageWithWIC(ppv, v20, 0LL, &v13),
              Instance >= 0) )
        {
          Instance = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))v13->lpVtbl->GetSize)(
                       v13,
                       &v18,
                       &v19);
          if ( Instance >= 0 )
          {
            v15 = 0LL;
            if ( v18 == a2 && v19 == a2 )
            {
              Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v15, &v13);
            }
            else
            {
              v17.cx = a2;
              v17.cy = a2;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              Instance = ScaleImageWithWIC(ppv, v13, v17, 1, &v15);
            }
            if ( Instance >= 0 )
            {
              Instance = ConvertWICBitmapToHBITMAP(ppv, v15, (HBITMAP *)&v17);
              if ( Instance >= 0 )
              {
                LOBYTE(v11) = 1;
                Instance = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))DUI_SetElementBitmap)(
                             v16,
                             v17,
                             v11,
                             0xFFFFFFFFLL);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    DirectUI::Value::Release(v8);
    if ( Instance >= 0 )
      *a3 = v16;
    else
LABEL_23:
      DirectUI::Element::Destroy(v16, 0);
  }
  return (unsigned int)Instance;
}
