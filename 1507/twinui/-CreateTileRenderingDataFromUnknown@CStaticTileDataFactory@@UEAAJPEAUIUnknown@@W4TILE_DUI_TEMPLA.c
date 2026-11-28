/*
 * XREFs of ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140
 * Callers:
 *     ?CreateTileRenderingDataForAppId@CStaticTileDataFactory@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C050 (-CreateTileRenderingDataForAppId@CStaticTileDataFactory@@UEAAJPEBGW4TILE_DUI_TEMPLATE@@W4TILE_LA.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x18012F4FC (-GetPremultipliedIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qzq @ 0x180214C70 (Template_qzq.c)
 *     ??1TILE_RENDERING_DATA@@QEAA@XZ @ 0x18032BFA4 (--1TILE_RENDERING_DATA@@QEAA@XZ.c)
 *     ?_IsShellItemInAppsFolder@CStaticTileDataFactory@@AEAA_NPEAUIShellItem@@@Z @ 0x18032C694 (-_IsShellItemInAppsFolder@CStaticTileDataFactory@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 *     ??0TILE_RENDERING_DATA@@QEAA@XZ @ 0x180335B0C (--0TILE_RENDERING_DATA@@QEAA@XZ.c)
 *     ?s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRenderingData@@@Z @ 0x18033629C (-s_CreateInstance@CTileRenderingData@@SAJPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEAPEAUITileRen.c)
 *     ?SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336AA4 (-SynchronousParseAppSpace@@YAJPEBUAPPSPACE_DATA@@PEAPEAUIAppSpace@@W4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 */

__int64 __fastcall CStaticTileDataFactory::CreateTileRenderingDataFromUnknown(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, struct IShellItem **),
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        struct tagSIZE a8,
        struct ITileRenderingData **a9)
{
  const wchar_t *v9; // rsi
  int Instance; // eax
  struct ITileItem *v13; // rbx
  int PremultipliedIconFromLegacyShortcut; // r14d
  bool v15; // r13
  __int64 (__fastcall ***v16)(struct tagSIZE, GUID *, __int64 *); // rdi
  int v17; // eax
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  CStaticTileDataFactory *v22; // rcx
  int v23; // edi
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[4]; // [rsp+54h] [rbp-ACh] BYREF
  struct IShellItem *v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSIZE v29; // [rsp+68h] [rbp-98h] BYREF
  struct ITileItem *v30[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+84h] [rbp-7Ch]
  _BYTE v33[8]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v34; // [rsp+90h] [rbp-70h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v36; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  CEdgeUiInput *v41[2]; // [rsp+D8h] [rbp-28h] BYREF
  char v42; // [rsp+E8h] [rbp-18h]
  struct ITileRenderingData **v43; // [rsp+100h] [rbp+0h]
  void (__fastcall ***v44)(_QWORD, GUID *, CEdgeUiInput **); // [rsp+108h] [rbp+8h]
  _BYTE v45[80]; // [rsp+110h] [rbp+10h] BYREF
  int Color; // [rsp+160h] [rbp+60h]
  int v47; // [rsp+164h] [rbp+64h]
  int v48; // [rsp+168h] [rbp+68h]
  unsigned int v49; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v50; // [rsp+174h] [rbp+74h]
  unsigned int v51; // [rsp+178h] [rbp+78h]
  unsigned int v52; // [rsp+17Ch] [rbp+7Ch]
  int v53; // [rsp+184h] [rbp+84h]
  struct ISharedBitmap *v54[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v55[4]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v56; // [rsp+1D8h] [rbp+D8h]

  v29 = a8;
  v9 = 0LL;
  v25 = a4;
  v44 = (void (__fastcall ***)(_QWORD, GUID *, CEdgeUiInput **))a2;
  v43 = a9;
  *a9 = 0LL;
  TILE_RENDERING_DATA::TILE_RENDERING_DATA((TILE_RENDERING_DATA *)v45);
  v30[0] = 0LL;
  v26[0] = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
  Instance = CTileItem::s_CreateInstance(0LL, a2, a5, a5, 0, a6, a3, 0LL, v30);
  v13 = v30[0];
  PremultipliedIconFromLegacyShortcut = Instance;
  if ( Instance >= 0 )
  {
    PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)v30[0]
                                                                                                 + 64LL))(
                                            v30[0],
                                            v26);
    if ( PremultipliedIconFromLegacyShortcut >= 0 )
    {
      PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)v13 + 184LL))(
                                              v13,
                                              v45);
      if ( PremultipliedIconFromLegacyShortcut >= 0 && v56 == 6 )
        PremultipliedIconFromLegacyShortcut = -2147221502;
    }
  }
  v28 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v15 = (**a2)(a2, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v27) >= 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  if ( PremultipliedIconFromLegacyShortcut >= 0 )
  {
    v16 = (__int64 (__fastcall ***)(struct tagSIZE, GUID *, __int64 *))v29;
    if ( v29 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
      v17 = (**v16)(v29, &GUID_0000000c_0000_0000_c000_000000000046, &v28);
    }
    else
    {
      if ( !v15 )
      {
LABEL_13:
        if ( PremultipliedIconFromLegacyShortcut >= 0 )
        {
          v52 = v25;
          v50 = a6;
          v51 = a3;
          v48 = 2;
          v49 = a5;
          if ( v28 )
          {
            v32 = 0;
            v39 = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            v40 = 0LL;
            v36 = 0LL;
            v37 = 0LL;
            v38 = 0LL;
            v41[0] = 0LL;
            v41[1] = 0LL;
            v42 = 0;
            v31 = a3;
            PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, _BYTE *))(*(_QWORD *)v13 + 80LL))(
                                                    v13,
                                                    v33);
            if ( PremultipliedIconFromLegacyShortcut >= 0 )
            {
              v32 = v25;
              *(_QWORD *)&v34 = v28;
              *((_QWORD *)&v34 + 1) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 72LL))(v13);
              v36 = __PAIR64__(a5, a7);
              v37 = __PAIR64__(a5, a6);
              v38 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 192LL))(v13);
              *(_QWORD *)&v35 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 200LL))(v13);
              *((_QWORD *)&v35 + 1) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 56LL))(v13);
              v40 = 0LL;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v41, v19);
              (**v44)(v44, &GUID_00000000_0000_0000_c000_000000000046, v41);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v55);
              v20 = SynchronousParseAppSpace(&v31, v55, 3LL);
              v53 = 2;
              PremultipliedIconFromLegacyShortcut = v20;
              if ( v20 < 0 && v15 )
                PremultipliedIconFromLegacyShortcut = 0;
            }
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v41, v18);
          }
        }
        goto LABEL_20;
      }
      PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v13
                                                                                                  + 152LL))(
                                              v13,
                                              v25);
      if ( PremultipliedIconFromLegacyShortcut < 0 )
        goto LABEL_20;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
      v17 = (*(__int64 (__fastcall **)(struct ITileItem *, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v28);
    }
    PremultipliedIconFromLegacyShortcut = v17;
    goto LABEL_13;
  }
LABEL_20:
  s_GetScaledTileMetrics((CLauncherSettings *)a3, v25, a5, 0, 0, 0, (__int64)&v31);
  if ( PremultipliedIconFromLegacyShortcut >= 0 )
  {
    if ( !v15 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, struct IShellItem **))(*(_QWORD *)v13 + 168LL))(
                                              v13,
                                              &v27);
      if ( PremultipliedIconFromLegacyShortcut >= 0 )
      {
        PremultipliedIconFromLegacyShortcut = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v13 + 144LL))(
                                                v13,
                                                &v25);
        if ( PremultipliedIconFromLegacyShortcut >= 0 )
        {
          v23 = 1;
          if ( v25 == 1 )
            v23 = 5;
          if ( v25 != 2 || (v23 |= 8u, CStaticTileDataFactory::_IsShellItemInAppsFolder(v22, v27)) )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v54);
            v29.cx = v35 - DWORD2(v34);
            v29.cy = DWORD1(v35) - HIDWORD(v34);
            PremultipliedIconFromLegacyShortcut = GetPremultipliedIconFromLegacyShortcut(v27, &v29, v23, v54);
          }
          else
          {
            Color = CImmersiveColor::GetColor(0xFEu);
            v47 = CImmersiveColor::GetColor(0x34u);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    if ( PremultipliedIconFromLegacyShortcut >= 0 )
      PremultipliedIconFromLegacyShortcut = CTileRenderingData::s_CreateInstance(
                                              v13,
                                              (const struct TILE_RENDERING_DATA *)v45,
                                              v43);
  }
  if ( v13 )
    v9 = (const wchar_t *)(*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 72LL))(v13);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qzq(v21, &Tile_StaticTileDataFactory, PremultipliedIconFromLegacyShortcut, v9, a7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
  TILE_RENDERING_DATA::~TILE_RENDERING_DATA((TILE_RENDERING_DATA *)v45);
  return (unsigned int)PremultipliedIconFromLegacyShortcut;
}
