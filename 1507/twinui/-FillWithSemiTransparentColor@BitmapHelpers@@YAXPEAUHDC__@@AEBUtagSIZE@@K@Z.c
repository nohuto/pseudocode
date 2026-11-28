/*
 * XREFs of ?FillWithSemiTransparentColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagSIZE@@K@Z @ 0x180324730
 * Callers:
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall BitmapHelpers::FillWithSemiTransparentColor(HDC this, int *a2, const struct tagSIZE *a3)
{
  HDC v5; // rbx
  HBITMAP v6; // rax
  HDC v7; // rdi
  HGDIOBJ v8; // rbx
  void *ppvBits; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v10[8]; // [rsp+70h] [rbp-29h] BYREF
  HDC hdc; // [rsp+78h] [rbp-21h]
  _QWORD v12[2]; // [rsp+80h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+90h] [rbp-9h] BYREF

  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v10, this);
  v5 = hdc;
  if ( !hdc )
  {
    if ( ResultFromKnownLastError() < 0 )
      goto LABEL_7;
    v5 = hdc;
  }
  memset_0(&pbmi, 0, sizeof(pbmi));
  pbmi.bmiHeader.biHeight = -1;
  pbmi.bmiHeader.biCompression = 0;
  pbmi.bmiHeader.biWidth = 1;
  pbmi.bmiHeader.biSize = 40;
  *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
  pbmi.bmiHeader.biSizeImage = 4;
  v6 = CreateDIBSection(v5, &pbmi, 0, &ppvBits, 0LL, 0);
  v12[1] = v6;
  v12[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v6 )
  {
    v7 = hdc;
    v8 = SelectObject(hdc, v6);
    *((_BYTE *)ppvBits + 3) = 38;
    *(_BYTE *)ppvBits = 0;
    *((_BYTE *)ppvBits + 1) = 0;
    *((_BYTE *)ppvBits + 2) = 0;
    GdiAlphaBlend(this, 0, 0, *a2, a2[1], hdc, 0, 0, 1, 1, (BLENDFUNCTION)33488896);
    SelectObject(v7, v8);
  }
  v12[0] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)v12);
LABEL_7:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v10);
}
