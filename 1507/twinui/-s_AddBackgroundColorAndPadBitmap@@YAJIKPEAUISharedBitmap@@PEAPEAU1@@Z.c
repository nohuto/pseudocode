/*
 * XREFs of ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758
 * Callers:
 *     ?_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON__@@@Z @ 0x1800062E0 (-_LoadIcon@CThumbnailAndIconExtractorImmersive@@AEAAJAEBVCPropertyStoreHelper@@PEBGIPEAPEAUHICON.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000CA60 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18000CA94 (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CSharedBitmap_CreateInstance @ 0x1800626EC (CSharedBitmap_CreateInstance.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall s_AddBackgroundColorAndPadBitmap(
        unsigned __int32 a1,
        unsigned int a2,
        struct ISharedBitmap *a3,
        struct ISharedBitmap **a4)
{
  int Error; // ebx
  HDC v8; // rdx
  HDC v9; // rbx
  HDC v10; // rdi
  HGDIOBJ v11; // rax
  HDC v12; // r15
  void *v13; // r12
  HGDIOBJ v14; // r13
  unsigned int v15; // r9d
  HGDIOBJ v16; // rcx
  int wSrc[2]; // [rsp+68h] [rbp-98h] BYREF
  void **v20; // [rsp+70h] [rbp-90h] BYREF
  HGDIOBJ ho; // [rsp+78h] [rbp-88h]
  _BYTE v22[8]; // [rsp+80h] [rbp-80h] BYREF
  HDC hdc; // [rsp+88h] [rbp-78h]
  HDC__ v24[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int32 v25; // [rsp+98h] [rbp-68h]
  unsigned __int32 v26; // [rsp+9Ch] [rbp-64h]
  _BYTE v27[8]; // [rsp+A0h] [rbp-60h] BYREF
  HDC hdcSrc; // [rsp+A8h] [rbp-58h]
  HGDIOBJ h; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[8]; // [rsp+B8h] [rbp-48h] BYREF
  HDC v31; // [rsp+C0h] [rbp-40h]
  void *ppvBits; // [rsp+D0h] [rbp-30h] BYREF
  BITMAPINFO pbmi; // [rsp+D8h] [rbp-28h] BYREF

  *a4 = 0LL;
  Error = ((__int64 (__fastcall *)(struct ISharedBitmap *, int *))a3->lpVtbl->GetSize)(a3, wSrc);
  if ( Error >= 0 )
  {
    if ( wSrc[0] > a1 || wSrc[1] > a1 )
      return ((unsigned int (__fastcall *)(struct ISharedBitmap *, GUID *, struct ISharedBitmap **))a3->lpVtbl->QueryInterface)(
               a3,
               &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
               a4);
    Error = ((__int64 (__fastcall *)(struct ISharedBitmap *, HGDIOBJ *))a3->lpVtbl->GetSharedBitmap)(a3, &h);
    if ( Error >= 0 )
    {
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v30, 0LL);
      v8 = v31;
      if ( !v31 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_16;
        v8 = v31;
      }
      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27, v8);
      if ( !hdcSrc )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_15:
          Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v27);
LABEL_16:
          Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v30);
          return (unsigned int)Error;
        }
      }
      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v22, v31);
      v9 = hdc;
      if ( !hdc )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_14:
          Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v22);
          goto LABEL_15;
        }
        v9 = hdc;
      }
      memset_0(&pbmi, 0, sizeof(pbmi));
      pbmi.bmiHeader.biSize = 44;
      pbmi.bmiHeader.biWidth = a1;
      pbmi.bmiHeader.biHeight = a1;
      *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
      ho = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
      v20 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      if ( ho || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v10 = hdcSrc;
        v11 = SelectObject(hdcSrc, h);
        v12 = hdc;
        v13 = v11;
        Error = 0;
        v14 = SelectObject(hdc, ho);
        *(_QWORD *)&v24[0].unused = 0LL;
        v25 = a1;
        v26 = a1;
        BitmapHelpers::FillWithSolidColor(hdc, v24, (const struct tagRECT *)a2, v15);
        if ( !GdiAlphaBlend(
                hdc,
                (a1 - wSrc[0]) >> 1,
                (a1 - wSrc[1]) >> 1,
                a1 - 2 * ((a1 - wSrc[0]) >> 1),
                a1 - 2 * ((a1 - wSrc[1]) >> 1),
                hdcSrc,
                0,
                0,
                wSrc[0],
                wSrc[1],
                (BLENDFUNCTION)33488896) )
          Error = ResultFromKnownLastError();
        SelectObject(v12, v14);
        SelectObject(v10, v13);
        if ( Error >= 0 )
        {
          v16 = ho;
          ho = 0LL;
          Error = CSharedBitmap_CreateInstance(v16);
        }
      }
      v20 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close(&v20);
      goto LABEL_14;
    }
  }
  return (unsigned int)Error;
}
