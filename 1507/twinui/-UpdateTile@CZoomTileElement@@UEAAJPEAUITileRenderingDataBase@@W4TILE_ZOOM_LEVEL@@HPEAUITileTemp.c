/*
 * XREFs of ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     s_GetScaledLogoSize @ 0x180343C8C (s_GetScaledLogoSize.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?ExtractTraitsFromTileDataCore@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x180355720 (-ExtractTraitsFromTileDataCore@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 *     ?_GetScaledTileMetricsForZoomTile@CZoomTileElement@@AEAAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NPEAUTILE_METRICS@@@Z @ 0x180362FE0 (-_GetScaledTileMetricsForZoomTile@CZoomTileElement@@AEAAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE.c)
 *     ?_UpdateEdgeHighlight@CZoomTileElement@@AEAAXXZ @ 0x180363160 (-_UpdateEdgeHighlight@CZoomTileElement@@AEAAXXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

__int64 __fastcall CZoomTileElement::UpdateTile(__int64 a1, __int64 a2, int a3)
{
  int TraitsFromTileDataCore; // ebx
  __int64 v6; // rdx
  int *v7; // r13
  struct ITileRenderingData *v8; // rbx
  bool v10; // [rsp+28h] [rbp-B9h]
  __int128 v11; // [rsp+40h] [rbp-A1h] BYREF
  int v12; // [rsp+50h] [rbp-91h]
  int v13; // [rsp+54h] [rbp-8Dh]
  int v14; // [rsp+58h] [rbp-89h]
  int v15; // [rsp+5Ch] [rbp-85h]
  __int64 v16; // [rsp+60h] [rbp-81h]
  __int64 v17; // [rsp+68h] [rbp-79h]
  int v18[4]; // [rsp+70h] [rbp-71h] BYREF
  int v19[44]; // [rsp+80h] [rbp-61h] BYREF
  struct ITileRenderingData *v20; // [rsp+148h] [rbp+67h] BYREF
  int v21; // [rsp+150h] [rbp+6Fh]

  v21 = a3;
  v14 = 100;
  v12 = 0;
  v15 = 0xFFFFFF;
  v16 = 0xFFFFFFLL;
  v17 = 0LL;
  v11 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  TraitsFromTileDataCore = (**(__int64 (__fastcall ***)(__int64, GUID *, struct ITileRenderingData **))a2)(
                             a2,
                             &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
                             &v20);
  if ( TraitsFromTileDataCore >= 0 )
  {
    TraitsFromTileDataCore = TILE_COMMON_TRAITS::ExtractTraitsFromTileDataCore(v20, (LPVOID *)&v11);
    if ( TraitsFromTileDataCore >= 0 )
    {
      v6 = v11;
      *(_DWORD *)(a1 - 208 + 268) = v16;
      *(_DWORD *)(a1 - 208 + 312) = v12;
      TraitsFromTileDataCore = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                 a1 - 208 + 280,
                                 v6,
                                 0xFFFFFFFFFFFFFFFFuLL);
      if ( TraitsFromTileDataCore >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 96));
        TraitsFromTileDataCore = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)a2 + 32LL))(
                                   a2,
                                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   a1 + 96);
        if ( TraitsFromTileDataCore >= 0 )
        {
          v7 = (int *)(a1 + 120);
          TraitsFromTileDataCore = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64, __int64))(*(_QWORD *)v20 + 104LL))(
                                     v20,
                                     a1 + 120,
                                     a1 + 116);
          if ( TraitsFromTileDataCore >= 0 )
          {
            TraitsFromTileDataCore = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, a1 + 108);
            if ( TraitsFromTileDataCore >= 0 )
            {
              v8 = v20;
              *(_DWORD *)(a1 + 112) = v21;
              v10 = (*(unsigned int (__fastcall **)(struct ITileRenderingData *))(*(_QWORD *)v8 + 72LL))(v8) != 0;
              CZoomTileElement::_GetScaledTileMetricsForZoomTile(
                v19,
                *(unsigned int *)(a1 + 104),
                *(unsigned int *)(a1 + 108),
                (unsigned int)*v7,
                *(_DWORD *)(a1 + 112),
                v10,
                v19);
              TraitsFromTileDataCore = DUI_SetSize((struct DirectUI::Element *)(a1 - 208), v19[0], v19[1]);
              if ( TraitsFromTileDataCore >= 0 )
              {
                if ( v13 == 3 )
                {
LABEL_11:
                  CZoomTileElement::_UpdateEdgeHighlight((CZoomTileElement *)(a1 - 208));
                  goto LABEL_12;
                }
                s_GetScaledLogoSize(
                  (CLauncherSettings *)*(unsigned int *)(a1 + 104),
                  *v7,
                  *(_DWORD *)(a1 + 112),
                  1,
                  1,
                  v18);
                TraitsFromTileDataCore = CLogoElement::UpdateLogo(
                                           *(_QWORD *)(a1 + 64),
                                           v20,
                                           v19,
                                           (__int64)&v11,
                                           *(_DWORD *)(a1 + 112),
                                           v18);
                if ( TraitsFromTileDataCore >= 0 )
                {
                  *(_BYTE *)(a1 + 140) = 1;
                  goto LABEL_11;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v11);
  return (unsigned int)TraitsFromTileDataCore;
}
