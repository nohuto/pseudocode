/*
 * XREFs of ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC
 * Callers:
 *     ?UpdateDisplayName@CTileDisplayNameElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803638DC (-UpdateDisplayName@CTileDisplayNameElementWrapper@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ApplyMinimumFontWeightConstraints@TileDUIHelpers@@YAJPEAVElement@DirectUI@@@Z @ 0x180356790 (-ApplyMinimumFontWeightConstraints@TileDUIHelpers@@YAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?GetBaseline@RichText@DirectUI@@QEAAHXZ @ 0x180360ED0 (-GetBaseline@RichText@DirectUI@@QEAAHXZ.c)
 *     ?GetLineSpacing@RichText@DirectUI@@QEAAHXZ @ 0x180360EF8 (-GetLineSpacing@RichText@DirectUI@@QEAAHXZ.c)
 *     ?SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z @ 0x180363584 (-SetForegroundColor@CTileDisplayNameElement@@QEAAJK@Z.c)
 *     ?_GetFontValues@CTileDisplayNameElement@@AEAAJPEAPEBG@Z @ 0x18036390C (-_GetFontValues@CTileDisplayNameElement@@AEAAJPEAPEBG@Z.c)
 *     ?_SetDisplayNameText@CTileDisplayNameElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18036399C (-_SetDisplayNameText@CTileDisplayNameElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1805782FC (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 */

__int64 __fastcall CTileDisplayNameElement::UpdateDisplayName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct TILE_COMMON_TRAITS *a4,
        char a5,
        char a6)
{
  float v6; // xmm3_4
  _DWORD *v7; // r13
  int v12; // ebx
  int v13; // ebx
  char v14; // r12
  int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // edx
  struct DirectUI::Element *v18; // rdx
  CTileDisplayNameElement *v19; // rcx
  bool v20; // zf
  DirectUI::RichText *v21; // r15
  int Baseline; // eax
  __int128 v23; // xmm6
  int v24; // esi
  int v25; // ecx
  int v27; // [rsp+30h] [rbp-50h] BYREF
  int nNumerator; // [rsp+34h] [rbp-4Ch] BYREF
  int v29; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+48h] [rbp-38h]
  unsigned __int16 *v32; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+68h] [rbp-18h]
  int v35; // [rsp+C0h] [rbp+40h] BYREF

  v7 = (_DWORD *)(a3 + 8);
  if ( !IsRectEmpty((const RECT *)(a3 + 8)) && (a5 & 4) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v35);
    if ( v12 < 0 )
      return (unsigned int)v12;
    if ( (v35 & 0x10000) == 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v27);
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 104LL))(a2, &nNumerator, &v29);
        if ( v12 >= 0 )
        {
          v13 = *(_DWORD *)(a3 + 48);
          *(_QWORD *)&v31 = *(_QWORD *)(a3 + 40);
          HIDWORD(v31) = *(_DWORD *)(a3 + 52);
          DWORD2(v31) = v13;
          if ( v27 )
          {
            v14 = 0;
            v15 = 16;
          }
          else
          {
            v14 = 1;
            if ( a6 )
              DWORD2(v31) = *(_DWORD *)(a3 + 56) - *(_DWORD *)(a3 + 64) - MulDiv(5, nNumerator, 100) + v13;
            v15 = 28;
          }
          v12 = DirectUI::Element::SetContentAlign((DirectUI::Element *)a1, v15);
          if ( v12 >= 0 )
          {
            v12 = CTileDisplayNameElement::SetForegroundColor(
                    (CTileDisplayNameElement *)a1,
                    *((_DWORD *)a4 + 9),
                    v16,
                    v6);
            if ( v12 >= 0 )
            {
              v17 = v29 ? *((_DWORD *)a4 + 7) : 0;
              v12 = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, v17);
              if ( v12 >= 0 )
              {
                if ( (unsigned int)(*((_DWORD *)a4 + 4) - 1) <= 1 )
                {
                  v20 = *((_DWORD *)a4 + 6) == 80;
                  v32 = 0LL;
                  v33 = 0LL;
                  v34 = 0LL;
                  if ( v20 )
                    DirectUI::Element::SetOverrideScaleFactor((DirectUI::Element *)a1, 1.0);
                  if ( (int)CTileDisplayNameElement::_GetFontValues(v19, (const unsigned __int16 **)&v30) >= 0
                    && *(_BYTE *)(a1 + 348)
                    && (int)DirectUI::Element::SetFont((DirectUI::Element *)a1, v30) >= 0 )
                  {
                    *(_BYTE *)(a1 + 348) = 0;
                  }
                  if ( *((_DWORD *)a4 + 4) == 2 )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                    v33 = -1LL;
                    v34 = -1LL;
                    if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)a2 + 56LL))(a2, &v32) >= 0 )
                      DUI_SetDescendentElementPreferredFontWithMinimumHeight(
                        (struct DirectUI::Element *)a1,
                        L"DisplayName",
                        v32,
                        -12,
                        (bool *)(a1 + 348));
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
                }
                TileDUIHelpers::ApplyMinimumFontWeightConstraints((TileDUIHelpers *)a1, v18);
                v12 = CTileDisplayNameElement::_SetDisplayNameText((CTileDisplayNameElement *)a1, a4);
                if ( v12 >= 0 )
                {
                  v21 = (DirectUI::RichText *)element_cast<DirectUI::RichText>(a1);
                  Baseline = DirectUI::RichText::GetBaseline(v21);
                  v23 = v31;
                  v24 = -Baseline;
                  *(_OWORD *)(a1 + 320) = v31;
                  v25 = v7[2] - *v7;
                  *(_DWORD *)(a1 + 324) -= Baseline;
                  *(_DWORD *)(a1 + 336) = v25;
                  if ( (int)DirectUI::Element::GetHeight(v21) <= 0 )
                    SetElementRect((struct DirectUI::Element *)a1, (const struct ELEMENT_RECT *)(a1 + 320));
                  if ( v14 )
                  {
                    if ( (int)DirectUI::RichText::GetLineCount(v21) > 1 )
                      v24 -= DirectUI::RichText::GetLineSpacing(v21);
                  }
                  *(_OWORD *)(a1 + 320) = v23;
                  *(_DWORD *)(a1 + 324) += v24;
                  SetElementRect((struct DirectUI::Element *)a1, (const struct ELEMENT_RECT *)(a1 + 320));
                }
              }
            }
          }
        }
      }
      return (unsigned int)v12;
    }
  }
  return 0LL;
}
