/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x180245340
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rdi
  signed int Error; // esi
  HBITMAP v8; // rax
  HDC v9; // rdi
  HGDIOBJ v10; // rbx
  __int64 v12; // [rsp+50h] [rbp-69h] BYREF
  int x[2]; // [rsp+58h] [rbp-61h] BYREF
  HDC hdc; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v15[8]; // [rsp+68h] [rbp-51h] BYREF
  HDC hdcSrc; // [rsp+70h] [rbp-49h]
  void **v17; // [rsp+78h] [rbp-41h] BYREF
  HBITMAP v18; // [rsp+80h] [rbp-39h]
  CSwitchThumbnailFactory *v19[3]; // [rsp+88h] [rbp-31h] BYREF
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v19,
    (CDCompCustomPaintThumbnail *)((char *)this - 16));
  v6 = *((_QWORD *)this + 70);
  *(_QWORD *)x = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v6 + 24LL))(
            v6,
            0LL,
            &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86,
            &v12,
            x);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v12 + 88LL))(v12, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_12:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 32LL))(*((_QWORD *)this + 70));
      goto LABEL_13;
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v15, hdc);
    if ( !hdcSrc )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 96LL))(v12, 0LL);
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v15);
        goto LABEL_12;
      }
    }
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = *((_DWORD *)this + 142);
    pbmi.bmiHeader.biHeight = -*((_DWORD *)this + 143);
    pbmi.bmiHeader.biSize = 40;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v8 = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    v18 = v8;
    v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( v8 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_10:
        v17 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v17);
        goto LABEL_11;
      }
      v8 = v18;
    }
    v9 = hdcSrc;
    v10 = SelectObject(hdcSrc, v8);
    a2(hdcSrc, (char *)this + 568, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 142), *((_DWORD *)this + 143), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v9, v10);
    goto LABEL_10;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v19);
  return (unsigned int)Error;
}
