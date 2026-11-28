/*
 * XREFs of ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CSharedBitmap_CreateInstance @ 0x1800626EC (CSharedBitmap_CreateInstance.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Attach@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801BD4F0 (-Attach@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@Q.c)
 *     ?FillWithSemiTransparentColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagSIZE@@K@Z @ 0x180324730 (-FillWithSemiTransparentColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagSIZE@@K@Z.c)
 *     ?LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z @ 0x1803249E0 (-LoadBitmapFromStreamDetectCodec@BitmapHelpers@@YAJPEAUIStream@@_NPEAPEAUISharedBitmap@@@Z.c)
 *     ?MakeOpaque@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@@Z @ 0x180324C20 (-MakeOpaque@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@@Z.c)
 *     ??_GLoadBackgroundParams@@QEAAPEAXI@Z @ 0x18035B86C (--_GLoadBackgroundParams@@QEAAPEAXI@Z.c)
 *     ?s_CachedPropsEqual@CDesktopAppSpaceElement@@CA_NAEBUCachedBackgroundProperties@1@0@Z @ 0x18035CBA4 (-s_CachedPropsEqual@CDesktopAppSpaceElement@@CA_NAEBUCachedBackgroundProperties@1@0@Z.c)
 *     ?s_GetBitmapID@CDesktopAppSpaceElement@@CAGW4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18035CC98 (-s_GetBitmapID@CDesktopAppSpaceElement@@CAGW4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?s_GetCachedPropsFromRegistry@CDesktopAppSpaceElement@@CAJPEAUCachedBackgroundProperties@1@@Z @ 0x18035CD44 (-s_GetCachedPropsFromRegistry@CDesktopAppSpaceElement@@CAJPEAUCachedBackgroundProperties@1@@Z.c)
 *     ?s_GetPropsFromWallpaper@CDesktopAppSpaceElement@@CAJPEAUIDesktopWallpaperPrivate@@PEAUCachedBackgroundProperties@1@@Z @ 0x18035CDC8 (-s_GetPropsFromWallpaper@CDesktopAppSpaceElement@@CAJPEAUIDesktopWallpaperPrivate@@PEAUCachedBac.c)
 *     ?s_IsTSDisableBackgroundSet@CDesktopAppSpaceElement@@CA_NXZ @ 0x18035CEC4 (-s_IsTSDisableBackgroundSet@CDesktopAppSpaceElement@@CA_NXZ.c)
 *     ?s_WriteCachedPropsToRegistry@CDesktopAppSpaceElement@@CAJAEBUCachedBackgroundProperties@1@@Z @ 0x18035D488 (-s_WriteCachedPropsToRegistry@CDesktopAppSpaceElement@@CAJAEBUCachedBackgroundProperties@1@@Z.c)
 */

__int64 __fastcall CDesktopAppSpaceElement::s_LoadBackground(unsigned int *a1)
{
  volatile int *v2; // rdx
  int v3; // ebx
  unsigned __int8 v4; // r12
  char v5; // r14
  CLauncherSettings *v6; // rcx
  unsigned int v7; // r9d
  int Instance; // r15d
  HDC v9; // rbx
  LONG v10; // eax
  HBITMAP v11; // rax
  HGDIOBJ v12; // rdx
  HDC v13; // r14
  HGDIOBJ v14; // rsi
  int v15; // eax
  unsigned int v16; // eax
  const struct tagRECT *v17; // r8
  unsigned int BitmapID; // edi
  struct IDesktopWallpaperPrivate *v19; // rbx
  struct IStream *v20; // rdx
  struct ISharedBitmap **v21; // r9
  int v22; // eax
  HDC v23; // rdi
  HGDIOBJ v24; // rbx
  const struct tagSIZE *v25; // r8
  HGDIOBJ v26; // rcx
  void *v27; // r8
  char v29; // [rsp+38h] [rbp-D0h]
  struct IDesktopWallpaperPrivate *ppv; // [rsp+40h] [rbp-C8h] BYREF
  void *v31; // [rsp+48h] [rbp-C0h] BYREF
  BitmapHelpers *v32; // [rsp+50h] [rbp-B8h] BYREF
  HDC hdc; // [rsp+58h] [rbp-B0h]
  void **v34; // [rsp+60h] [rbp-A8h] BYREF
  HGDIOBJ h; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  HDC__ v37[2]; // [rsp+78h] [rbp-90h] BYREF
  HDC v38; // [rsp+80h] [rbp-88h]
  HRESULT v39; // [rsp+88h] [rbp-80h]
  BITMAPINFO pbmi; // [rsp+90h] [rbp-78h] BYREF
  _BYTE pvData[24]; // [rsp+C8h] [rbp-40h] BYREF
  __int16 v42; // [rsp+E0h] [rbp-28h]
  _BYTE v43[544]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v39 = CoInitialize(0LL);
  v3 = v39;
  if ( v39 >= 0 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v31 = 0LL;
    if ( !*(_QWORD *)a1
      || (int)CMarshaledInterface::_Unmarshal((LPSTREAM **)a1, &GUID_f4622bd4_223b_4b24_b2f0_a3a46ee56787, &v31, 1) < 0 )
    {
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_49;
    }
    v29 = 0;
    v4 = 0;
    v5 = 0;
    memset_0(pvData, 0, 0x220uLL);
    h = 0LL;
    v34 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    if ( CLauncherSettings::GetBool(v6, (const WCHAR *)L"DesktopTile_ForceFallback", 0, v7)
      || CDesktopAppSpaceElement::s_IsTSDisableBackgroundSet() )
    {
      Instance = -2147467259;
LABEL_23:
      if ( Instance >= 0 )
        goto LABEL_34;
      if ( *((_BYTE *)a1 + 24) )
      {
        v4 = 1;
        BitmapID = (unsigned __int16)CDesktopAppSpaceElement::s_GetBitmapID(a1[5], a1[4]);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        v19 = 0LL;
        v32 = 0LL;
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
        Instance = SHCreateStreamOnModuleResourceW(&_ImageBase, BitmapID, L"IMAGE", &v32);
        if ( Instance >= 0 )
        {
          v22 = BitmapHelpers::LoadBitmapFromStreamDetectCodec(v32, v20, &ppv, v21);
          v19 = ppv;
          Instance = v22;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
        if ( Instance >= 0 )
        {
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v34);
          Instance = (*(__int64 (__fastcall **)(struct IDesktopWallpaperPrivate *, HGDIOBJ *))(*(_QWORD *)v19 + 56LL))(
                       v19,
                       &h);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      }
      if ( Instance < 0 )
        goto LABEL_40;
      if ( !v4 )
      {
LABEL_34:
        if ( (unsigned int)IsHighContrast() && v5 && !v42 )
        {
LABEL_40:
          v36 = 0LL;
          if ( Instance < 0
            || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36),
                v26 = h,
                h = 0LL,
                Instance = CSharedBitmap_CreateInstance(v26, 0, v27, &v36),
                Instance < 0) )
          {
            (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v31 + 32LL))(v31, (unsigned int)Instance);
          }
          else if ( (*(int (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, v36, v4) >= 0
                 && v5
                 && !v4 )
          {
            CDesktopAppSpaceElement::s_WriteCachedPropsToRegistry(pvData);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v36);
          v34 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
          Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v34);
          v3 = v39;
          goto LABEL_48;
        }
      }
      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v37, 0LL);
      v23 = v38;
      if ( !v38 )
      {
        if ( ResultFromKnownLastError() < 0 )
        {
LABEL_39:
          Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v37);
          goto LABEL_40;
        }
        v23 = v38;
      }
      v24 = SelectObject(v23, h);
      BitmapHelpers::FillWithSemiTransparentColor(v38, (int *)a1 + 2, v25);
      SelectObject(v23, v24);
      goto LABEL_39;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_DesktopWallpaper,
                 0LL,
                 4u,
                 &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc,
                 (LPVOID *)&ppv);
    if ( Instance < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_23;
    }
    if ( (int)CDesktopAppSpaceElement::s_GetPropsFromWallpaper(
                ppv,
                (struct CDesktopAppSpaceElement::CachedBackgroundProperties *)pvData) >= 0 )
    {
      v5 = 1;
      v29 = 1;
      if ( *((_BYTE *)a1 + 25) )
      {
        if ( !*((_BYTE *)a1 + 24) )
        {
          memset_0(v43, 0, sizeof(v43));
          if ( CDesktopAppSpaceElement::s_GetCachedPropsFromRegistry((struct CDesktopAppSpaceElement::CachedBackgroundProperties *)v43) >= 0
            && CDesktopAppSpaceElement::s_CachedPropsEqual(
                 (const struct CDesktopAppSpaceElement::CachedBackgroundProperties *)pvData,
                 (const struct CDesktopAppSpaceElement::CachedBackgroundProperties *)v43) )
          {
            Instance = -2147467259;
            goto LABEL_21;
          }
        }
      }
    }
    Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v32, 0LL);
    v9 = hdc;
    if ( !hdc )
    {
      Instance = ResultFromKnownLastError();
      if ( Instance < 0 )
        goto LABEL_20;
      v9 = hdc;
    }
    memset_0(&pbmi.bmiHeader.biWidth, 0, 0x28uLL);
    pbmi.bmiHeader.biWidth = a1[2];
    v10 = a1[3];
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biHeight = v10;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v11 = CreateDIBSection(v9, &pbmi, 0, 0LL, 0LL, 0);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Attach(
      (__int64)&v34,
      (__int64)v11);
    v12 = h;
    if ( h )
    {
LABEL_19:
      v13 = hdc;
      v14 = SelectObject(hdc, v12);
      v15 = (*(__int64 (__fastcall **)(struct IDesktopWallpaperPrivate *, HDC, _QWORD, _QWORD))(*(_QWORD *)ppv + 160LL))(
              ppv,
              hdc,
              a1[2],
              a1[3]);
      v37[0].unused = 0;
      Instance = v15;
      v16 = a1[2];
      v37[1].unused = 0;
      LODWORD(v38) = v16;
      HIDWORD(v38) = a1[3];
      BitmapHelpers::MakeOpaque(hdc, &v37[0].unused, v17);
      SelectObject(v13, v14);
      goto LABEL_20;
    }
    Instance = ResultFromKnownLastError();
    if ( Instance >= 0 )
    {
      v12 = h;
      goto LABEL_19;
    }
LABEL_20:
    Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v32);
    v5 = v29;
    goto LABEL_21;
  }
LABEL_49:
  if ( a1 )
    LoadBackgroundParams::`scalar deleting destructor'((LPSTREAM **)a1, v2);
  if ( v3 >= 0 )
    CoUninitialize();
  return 0LL;
}
