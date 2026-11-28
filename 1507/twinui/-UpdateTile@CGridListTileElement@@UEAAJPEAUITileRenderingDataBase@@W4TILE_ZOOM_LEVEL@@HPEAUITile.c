/*
 * XREFs of ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18 (--1TILE_COMMON_TRAITS@@QEAA@XZ.c)
 *     ?ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z @ 0x1803556C8 (-ExtractTraitsFromTileData@TILE_COMMON_TRAITS@@SAJPEAUITileRenderingData@@PEAU1@@Z.c)
 *     ??$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z @ 0x180358498 (--$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?IsShowingUI@CStatusTextWrapper@@QEBA_NXZ @ 0x1803592B8 (-IsShowingUI@CStatusTextWrapper@@QEBA_NXZ.c)
 *     ?_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@@Z @ 0x18035A7BC (-_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@.c)
 *     ?_UpdateDisplayNameRect@CGridListTileElement@@AEAAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x18035A9A8 (-_UpdateDisplayNameRect@CGridListTileElement@@AEAAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?_UpdateGoldbar@CGridListTileElement@@AEAAXXZ @ 0x18035AAB8 (-_UpdateGoldbar@CGridListTileElement@@AEAAXXZ.c)
 *     ?_UpdateHelpText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18035AB38 (-_UpdateHelpText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z @ 0x18035AD98 (-_UpdatePlate@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@W4TILE_STATE@@@Z.c)
 *     ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038 (-_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_.c)
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 *     ?UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@AEBUELEMENT_RECT@@3P6AHPEBX4@Z@Z @ 0x18036AFD0 (-UpdateProgress@CTileProgressBarWrapper@@QEAAJPEAVElement@DirectUI@@PEAUITileRenderingData@@AEBU.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

__int64 __fastcall CGridListTileElement::UpdateTile(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, struct ITileRenderingData **),
        int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, struct ITileRenderingData **); // rax
  int TraitsFromTileData; // edi
  struct ITileRenderingData *v7; // rdi
  struct ITileRenderingData *v8; // rsi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rsi
  bool v11; // dl
  int v12; // r8d
  CLauncherSettings *v13; // rcx
  int ScaledContentSize; // eax
  struct ITileRenderingData *v15; // rbx
  unsigned int v16; // ecx
  __int128 v17; // xmm0
  unsigned int v18; // ecx
  __int128 v19; // xmm0
  __int128 v20; // xmm0
  unsigned int Color; // eax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  __int64 v24; // rax
  CGridListTileElement *v25; // rcx
  int v26; // eax
  struct DirectUI::Element *v27; // rdx
  bool v28; // r12
  bool v29; // bl
  int updated; // eax
  int v31; // eax
  bool v32; // bl
  char IsShowingUI; // al
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  struct ITileRenderingData *v37; // [rsp+48h] [rbp-C0h] BYREF
  struct ITileRenderingData *v38[2]; // [rsp+50h] [rbp-B8h]
  unsigned int v39; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v40; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-90h]
  unsigned int v42; // [rsp+80h] [rbp-88h]
  int v43; // [rsp+84h] [rbp-84h]
  __int64 v44; // [rsp+88h] [rbp-80h]
  __int64 v45; // [rsp+90h] [rbp-78h]
  int v46[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-68h]
  __int128 v48; // [rsp+C0h] [rbp-48h]
  unsigned int v49; // [rsp+D0h] [rbp-38h]
  unsigned int v50; // [rsp+D4h] [rbp-34h]
  struct ITileRenderingData *v51; // [rsp+D8h] [rbp-30h]
  __int128 v52; // [rsp+F8h] [rbp-10h]
  unsigned int v53; // [rsp+108h] [rbp+0h]
  unsigned int v54; // [rsp+10Ch] [rbp+4h]
  struct ITileRenderingData *v55; // [rsp+110h] [rbp+8h]
  bool v56; // [rsp+150h] [rbp+48h] BYREF

  v3 = *a2;
  v37 = 0LL;
  TraitsFromTileData = (*v3)(a2, &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c, &v37);
  if ( TraitsFromTileData >= 0 )
  {
    TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)v37 + 64LL))(
                           v37,
                           a1 + 224);
    if ( TraitsFromTileData >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 136));
      v7 = v37;
      *(_QWORD *)(a1 + 136) = 0LL;
      CoTaskMemFree(0LL);
      TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)v7 + 24LL))(
                             v7,
                             a1 + 136);
      if ( TraitsFromTileData >= 0 )
      {
        v8 = v37;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 144));
        TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, GUID *, __int64))(*(_QWORD *)v8 + 32LL))(
                               v8,
                               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                               a1 + 144);
        if ( TraitsFromTileData >= 0 )
        {
          v41 = 0;
          v43 = 0xFFFFFF;
          v40 = 0LL;
          v44 = 0xFFFFFFLL;
          v42 = 100;
          v45 = 0LL;
          TraitsFromTileData = TILE_COMMON_TRAITS::ExtractTraitsFromTileData(v37, (LPVOID *)&v40);
          if ( TraitsFromTileData < 0 )
            goto LABEL_39;
          DirectUI::Element::SetForegroundColor((DirectUI::Element *)(a1 - 360), HIDWORD(v44));
          s_GetScaledTileMetrics((CLauncherSettings *)*(unsigned int *)(a1 + 224), 0, v42, 0, 0, 0, (__int64)v46);
          TraitsFromTileData = DUI_SetSize((struct DirectUI::Element *)(a1 - 360), v46[0], v46[1]);
          if ( TraitsFromTileData < 0 )
            goto LABEL_39;
          v9 = StrToID(L"ListTileDisplayName");
          Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v9);
          *(_DWORD *)(a1 + 216) = v45;
          *(_DWORD *)(a1 + 220) = v42;
          if ( DirectUI::Element::GetKeyWithin((DirectUI::Element *)(a1 - 360)) || (v11 = 0, *(_BYTE *)(a1 + 393)) )
            v11 = 1;
          CGridListTileElement::_UpdateEdgeHighlight((CGridListTileElement *)(a1 - 360), v11);
          v12 = v42;
          v13 = (CLauncherSettings *)v41;
          *(_OWORD *)v38 = v48;
          *(_OWORD *)(a1 + 256) = v48;
          ScaledContentSize = GetScaledContentSize(v13, 0, v12, a3);
          v15 = v37;
          *(_OWORD *)v38 = v52;
          v16 = v53;
          *(_OWORD *)(a1 + 276) = v47;
          *(_DWORD *)(a1 + 272) = ScaledContentSize;
          v17 = *(_OWORD *)v38;
          v38[0] = (struct ITileRenderingData *)__PAIR64__(v54, v16);
          v38[1] = v55;
          v18 = v49;
          *(_OWORD *)(a1 + 296) = v17;
          *(_DWORD *)(a1 + 292) = ScaledContentSize;
          v19 = *(_OWORD *)v38;
          v38[0] = (struct ITileRenderingData *)__PAIR64__(v50, v18);
          v38[1] = v51;
          *(_OWORD *)(a1 + 316) = v19;
          *(_DWORD *)(a1 + 312) = ScaledContentSize;
          v20 = *(_OWORD *)v38;
          *(_DWORD *)(a1 + 332) = ScaledContentSize;
          *(_DWORD *)(a1 + 352) = ScaledContentSize;
          *(_OWORD *)(a1 + 336) = v20;
          TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)v15 + 80LL))(
                                 v15,
                                 &v39);
          if ( TraitsFromTileData >= 0 )
            TraitsFromTileData = CGridListTileElement::_UpdatePlate(a1 - 360, &v40, v39);
          if ( *(_DWORD *)(a1 + 216) )
          {
            Color = CImmersiveColor::GetColor(0xDCu);
            DirectUI::Element::SetForegroundColor(Descendent, Color);
          }
          if ( TraitsFromTileData < 0 )
            goto LABEL_39;
          v22 = StrToID(L"Logo");
          v23 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v22);
          v24 = element_cast<CLogoElement>((__int64)v23);
          TraitsFromTileData = CLogoElement::UpdateLogo(v24, v37, v46, &v40, 0, 0LL);
          if ( TraitsFromTileData < 0 )
            goto LABEL_39;
          v25 = (CGridListTileElement *)(a1 - 360);
          if ( (v39 & 0x10000) != 0 )
          {
            v26 = CGridListTileElement::_SetDisplayName(
                    v25,
                    (const unsigned __int16 *)&pszStr1,
                    (const struct TILE_COMMON_TRAITS *)&v40,
                    v37);
          }
          else
          {
            TraitsFromTileData = CGridListTileElement::_SetDisplayName(
                                   v25,
                                   *((const unsigned __int16 **)&v40 + 1),
                                   (const struct TILE_COMMON_TRAITS *)&v40,
                                   v37);
            if ( TraitsFromTileData < 0 )
              goto LABEL_39;
            TraitsFromTileData = DirectUI::Element::SetID(
                                   (DirectUI::Element *)(a1 - 360),
                                   (const unsigned __int16 *)v40);
            if ( TraitsFromTileData >= 0 )
            {
              TraitsFromTileData = DirectUI::Element::SetAccName(
                                     (DirectUI::Element *)(a1 - 360),
                                     *((const unsigned __int16 **)&v40 + 1));
              if ( TraitsFromTileData >= 0 )
                TraitsFromTileData = CGridListTileElement::_UpdateHelpText(
                                       (CGridListTileElement *)(a1 - 360),
                                       (const struct TILE_COMMON_TRAITS *)&v40);
            }
            if ( TraitsFromTileData < 0 )
              goto LABEL_39;
            v27 = *(struct DirectUI::Element **)(a1 + 192);
            v28 = 0;
            v29 = *(_QWORD *)(a1 + 408) != 0LL;
            v56 = 0;
            updated = CTileProgressBarWrapper::UpdateProgress(
                        (CTileProgressBarWrapper *)(a1 + 408),
                        v27,
                        v37,
                        (const struct TILE_COMMON_TRAITS *)&v40,
                        (const struct ELEMENT_RECT *)(a1 + 296),
                        (const struct ELEMENT_RECT *)(a1 + 316),
                        (int (*)(const void *, const void *))CGridListTileElement::s_SortChildrenProc);
            TraitsFromTileData = updated;
            if ( *(_QWORD *)(a1 + 408) || v29 )
            {
              v28 = 1;
              v56 = 1;
            }
            if ( updated >= 0 )
            {
              TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)v37 + 80LL))(
                                     v37,
                                     a1 + 384);
              if ( TraitsFromTileData >= 0 )
              {
                TraitsFromTileData = (*(__int64 (__fastcall **)(struct ITileRenderingData *, __int64))(*(_QWORD *)v37 + 192LL))(
                                       v37,
                                       a1 + 388);
                if ( TraitsFromTileData >= 0 )
                {
                  CGridListTileElement::_UpdateGoldbar((CGridListTileElement *)(a1 - 360));
                  v31 = CGridListTileElement::_UpdateStatusText(
                          (CGridListTileElement *)(a1 - 360),
                          (const struct TILE_COMMON_TRAITS *)&v40,
                          (const enum TILE_STATE *)&v39,
                          (const struct TILE_METRICS *)v46,
                          &v56);
                  v28 = v56;
                  TraitsFromTileData = v31;
                }
              }
            }
            if ( v28 )
              *(_BYTE *)(a1 + 395) = 0;
            if ( TraitsFromTileData < 0 )
              goto LABEL_39;
            v32 = *(_QWORD *)(a1 + 408) != 0LL;
            IsShowingUI = CStatusTextWrapper::IsShowingUI((DirectUI::Element **)(a1 + 424));
            if ( v32 || IsShowingUI )
              *(_DWORD *)(a1 + 268) = *(_DWORD *)(a1 + 300);
            v34 = StrToID(L"ListTileDisplayName");
            v35 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 360), v34);
            if ( !v35 )
              goto LABEL_39;
            v26 = CGridListTileElement::_UpdateDisplayNameRect(
                    (CGridListTileElement *)(a1 - 360),
                    v35,
                    (const struct ELEMENT_RECT *)(a1 + 256));
          }
          TraitsFromTileData = v26;
LABEL_39:
          TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS((LPVOID *)&v40);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  return (unsigned int)TraitsFromTileData;
}
