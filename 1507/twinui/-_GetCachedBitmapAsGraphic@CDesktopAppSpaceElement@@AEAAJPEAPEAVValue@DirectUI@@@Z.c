/*
 * XREFs of ?_GetCachedBitmapAsGraphic@CDesktopAppSpaceElement@@AEAAJPEAPEAVValue@DirectUI@@@Z @ 0x18035C15C
 * Callers:
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?TileCacheValueFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1803240F4 (-TileCacheValueFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::_GetCachedBitmapAsGraphic(
        CDesktopAppSpaceElement *this,
        struct DirectUI::Value **a2)
{
  __int64 v4; // rdi
  signed int Error; // ebx
  __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rbx
  HDC v9; // r14
  HGDIOBJ v10; // rdi
  int Height; // eax
  int v12; // ebx
  HBITMAP v13; // rax
  HDC v14; // r13
  HGDIOBJ v15; // rax
  HDC v16; // rdi
  HDC v17; // rsi
  int v18; // ebx
  int Width; // eax
  HBITMAP v20; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v22; // rdi
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  DirectUI::Value *v25; // [rsp+58h] [rbp-A8h] BYREF
  int v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v28; // [rsp+68h] [rbp-98h] BYREF
  void **v29; // [rsp+70h] [rbp-90h] BYREF
  HBITMAP v30; // [rsp+78h] [rbp-88h]
  void **v31; // [rsp+80h] [rbp-80h] BYREF
  HGDIOBJ h; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v33[8]; // [rsp+90h] [rbp-70h] BYREF
  HDC v34; // [rsp+98h] [rbp-68h]
  _BYTE v35[8]; // [rsp+A0h] [rbp-60h] BYREF
  HDC hdc; // [rsp+A8h] [rbp-58h]
  HGDIOBJ v37; // [rsp+B0h] [rbp-50h]
  HGDIOBJ v38; // [rsp+B8h] [rbp-48h]
  _BYTE v39[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[4]; // [rsp+C4h] [rbp-3Ch] BYREF
  void *ppvBits; // [rsp+C8h] [rbp-38h] BYREF
  BITMAPINFO pbmi; // [rsp+D0h] [rbp-30h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 27);
  Error = 0;
  v24 = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    Error = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v24);
    if ( Error >= 0 )
    {
      Error = (*(__int64 (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v24 + 80LL))(
                v24,
                L"Microsoft.Windows.Desktop",
                &v28);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 63) + 48LL))(
                  *((_QWORD *)this + 63),
                  &v26);
        if ( Error >= 0 )
        {
          v6 = v24;
          v31 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          h = 0LL;
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v31);
          v8 = (unsigned int)TileUtils::TileCacheValueFromTileSize(v26);
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *, _BYTE *, HGDIOBJ *, int *))(v7 + 192))(
                    v6,
                    v28,
                    v8,
                    v39,
                    v40,
                    &h,
                    &v27);
          if ( Error < 0 || !v27 )
            goto LABEL_24;
          Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v35, 0LL);
          v9 = hdc;
          if ( !hdc )
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
LABEL_23:
              Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v35);
LABEL_24:
              v31 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v31);
              goto LABEL_25;
            }
            v9 = hdc;
          }
          v10 = SelectObject(v9, h);
          v38 = v10;
          Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v33, 0LL);
          if ( !v34 )
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
LABEL_22:
              Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v33);
              SelectObject(v9, v10);
              goto LABEL_23;
            }
          }
          memset_0(&pbmi, 0, sizeof(pbmi));
          pbmi.bmiHeader.biSize = 40;
          pbmi.bmiHeader.biWidth = DirectUI::Element::GetWidth(this);
          Height = DirectUI::Element::GetHeight(this);
          *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
          pbmi.bmiHeader.biHeight = -Height;
          v12 = DirectUI::Element::GetHeight(this);
          pbmi.bmiHeader.biSizeImage = 4 * DirectUI::Element::GetWidth(this) * v12;
          v13 = CreateDIBSection(v34, &pbmi, 0, &ppvBits, 0LL, 0);
          v30 = v13;
          v29 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          if ( !v13 )
          {
            Error = ResultFromKnownLastError();
            if ( Error < 0 )
            {
LABEL_21:
              v29 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
              Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v29);
              goto LABEL_22;
            }
            v13 = v30;
          }
          v14 = v34;
          v15 = SelectObject(v34, v13);
          v16 = hdc;
          v17 = v34;
          v37 = v15;
          v18 = DirectUI::Element::GetHeight(this);
          Width = DirectUI::Element::GetWidth(this);
          if ( !BitBlt(v17, 0, 0, Width, v18, v16, 0, 0, 0xCC0020u) )
            ResultFromKnownLastError();
          v20 = v30;
          v30 = 0LL;
          Graphic = DirectUI::Value::CreateGraphic(v20, 2u, 0xFFu, 0, 0, 0);
          v25 = 0LL;
          v22 = Graphic;
          CValuePtr::Release(&v25);
          v25 = v22;
          if ( v22 )
          {
            Error = 0;
            v25 = 0LL;
            *a2 = v22;
          }
          else
          {
            Error = -2147467259;
          }
          CValuePtr::Release(&v25);
          SelectObject(v14, v37);
          v10 = v38;
          goto LABEL_21;
        }
      }
    }
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)Error;
}
