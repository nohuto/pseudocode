/*
 * XREFs of ?LoadBitmapFromResource@BitmapHelpers@@YAJIPEAPEAUISharedBitmap@@@Z @ 0x1803248C0
 * Callers:
 *     ?_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z @ 0x18035DED8 (-_GetResourceGraphic@CBadgeElement@@AEAAJAEBUGLYPH_RESOURCE@@EPEAPEAVValue@DirectUI@@@Z.c)
 *     ?_SetContactBackground@CFileSystemElement@@IEAAJXZ @ 0x1803686AC (-_SetContactBackground@CFileSystemElement@@IEAAJXZ.c)
 * Callees:
 *     ?PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z @ 0x18000AF50 (-PremultiplyAlphaChannelWithoutCopy@TileBitmapHelpers@@YAJPEAUISharedBitmap@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall BitmapHelpers::LoadBitmapFromResource(
        BitmapHelpers *this,
        TileBitmapHelpers **a2,
        struct ISharedBitmap **a3)
{
  HRESULT Instance; // ebx
  HANDLE v5; // rsi
  struct ISharedBitmap *v6; // rdx
  TileBitmapHelpers *v7; // rax
  void **v9; // [rsp+30h] [rbp-10h] BYREF
  HANDLE ImageW; // [rsp+38h] [rbp-8h]
  TileBitmapHelpers *ppv; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  ImageW = LoadImageW((HINSTANCE)&_ImageBase, (LPCWSTR)(unsigned __int16)this, 0, 0, 0, 0x2040u);
  v9 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( ImageW || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_SharedBitmap,
                 0LL,
                 1u,
                 &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v5 = ImageW;
      ImageW = 0LL;
      Instance = (*(__int64 (__fastcall **)(TileBitmapHelpers *, HANDLE, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v5, 2LL);
      if ( Instance >= 0 )
      {
        Instance = TileBitmapHelpers::PremultiplyAlphaChannelWithoutCopy(ppv, v6);
        if ( Instance >= 0 )
        {
          v7 = ppv;
          ppv = 0LL;
          *a2 = v7;
        }
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  v9 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v9);
  return (unsigned int)Instance;
}
