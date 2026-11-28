/*
 * XREFs of ?SaveThumbnailFile@CQuickLinkInfoPriv@@QEAAJXZ @ 0x180470054
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x1804705D8 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18010AF30 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ @ 0x180470A78 (-_GenerateThumbnailFileName@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x18051ED54 (-_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::SaveThumbnailFile(const unsigned __int16 **this)
{
  int ThumbnailFileName; // ebx
  __int64 v3; // rdi
  const struct _GUID *v4; // r8
  struct IWICImagingFactory *ppv; // [rsp+60h] [rbp+28h] BYREF
  struct IStream v7; // [rsp+68h] [rbp+30h] BYREF
  struct IWICBitmapSource *v8; // [rsp+70h] [rbp+38h] BYREF
  __int64 v9; // [rsp+78h] [rbp+40h] BYREF

  if ( this[12] )
    ThumbnailFileName = CQuickLinkInfoPriv::_GenerateThumbnailFileName((CQuickLinkInfoPriv *)this);
  else
    ThumbnailFileName = -2147418113;
  if ( ThumbnailFileName < 0 )
    goto LABEL_16;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  ThumbnailFileName = (**(__int64 (__fastcall ***)(const unsigned __int16 *, GUID *, __int64 *))this[12])(
                        this[12],
                        &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                        &v9);
  if ( ThumbnailFileName >= 0 )
  {
    v8 = 0LL;
    v3 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    ThumbnailFileName = (*(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v3 + 40LL))(
                          v3,
                          &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                          &v8);
    if ( ThumbnailFileName >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      ThumbnailFileName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            (LPVOID *)&ppv);
      if ( ThumbnailFileName >= 0 )
      {
        v7.__vftable = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        ThumbnailFileName = ScaleImageWithWIC(
                              (struct IWICBitmapSource **)ppv,
                              v8,
                              (struct tagSIZE)0x8000000080LL,
                              1,
                              (struct IWICBitmapSource **)&v7);
        if ( ThumbnailFileName >= 0 )
          ThumbnailFileName = _SaveImageWithWIC(ppv, (struct IWICBitmapSource *)v7.__vftable, v4, this[3], 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( ThumbnailFileName < 0 )
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xEu,
        (__int64)&WPP_f732a0ad32bd59eddf5e9914aa661f5d_Traceguids,
        ThumbnailFileName);
    }
  }
  return (unsigned int)ThumbnailFileName;
}
