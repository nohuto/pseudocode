/*
 * XREFs of ?_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@@Z @ 0x18035A7BC
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetFontValues@CGridListTileElement@@AEAAJPEAPEBG@Z @ 0x18035A640 (-_GetFontValues@CGridListTileElement@@AEAAJPEAPEBG@Z.c)
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1805782FC (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 */

__int64 __fastcall CGridListTileElement::_SetDisplayName(
        CGridListTileElement *this,
        const unsigned __int16 *a2,
        const struct TILE_COMMON_TRAITS *a3,
        struct ITileRenderingData *a4)
{
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  int v10; // ebp
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 *v15; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-38h]
  __int64 v18; // [rsp+48h] [rbp-30h]

  v8 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = DirectUI::Element::SetContentString(Descendent, a2);
  if ( v10 >= 0 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a2[v12] );
    if ( v12 )
    {
      if ( *((_BYTE *)this + 760)
        && (int)CGridListTileElement::_GetFontValues((CGridListTileElement *)v12, (const unsigned __int16 **)&v15, v11) >= 0
        && (int)DirectUI::Element::SetFont(this, v15) >= 0 )
      {
        *((_BYTE *)this + 760) = 0;
      }
      if ( *((_DWORD *)a3 + 4) == 5 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v13 = *(_QWORD *)a4;
        v17 = -1LL;
        v18 = -1LL;
        if ( (*(int (__fastcall **)(struct ITileRenderingData *, unsigned __int16 **))(v13 + 56))(a4, &v16) >= 0 )
          DUI_SetDescendentElementPreferredFontWithMinimumHeight(
            this,
            L"ListTileDisplayName",
            v16,
            -12,
            (bool *)this + 760);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      }
    }
    if ( *((_BYTE *)this + 755) )
      CGridListTileElement::_UpdateTooltip(this);
  }
  return (unsigned int)v10;
}
