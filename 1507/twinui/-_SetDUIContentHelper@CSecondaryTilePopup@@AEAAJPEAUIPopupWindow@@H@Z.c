/*
 * XREFs of ?_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z @ 0x1804E80AC
 * Callers:
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsPropertyNotEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_tagpropertykey@@@Z @ 0x1801BD3BC (--$IsPropertyNotEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBA_NU_t.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?_SetPopupCommandsHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1804E8314 (-_SetPopupCommandsHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8640 (-_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ.c)
 */

__int64 __fastcall CSecondaryTilePopup::_SetDUIContentHelper(
        CSecondaryTilePopup *this,
        struct IPopupWindow *a2,
        unsigned int a3)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v6; // rbp
  int v7; // ebx
  DirectUI::Element **v8; // rdi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbp
  __int64 v15; // rcx
  int v16; // ebx
  int ScaleFactorForPart; // eax
  DirectUI::Element *Root; // rsi
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  __int64 ScaledContentSize; // [rsp+30h] [rbp-48h]
  struct _tagpropertykey v23; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  v24 = a3;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrSecondaryTileDUI);
  v6 = ParserForThread;
  if ( !ParserForThread )
    return (unsigned int)-2147024882;
  v7 = DirectUI::DUIXmlParser::SetXMLFromResource(
         ParserForThread,
         0x9401u,
         (HINSTANCE)&_ImageBase,
         (HINSTANCE)&_ImageBase);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::Element **)((char *)this + 56);
    v7 = DirectUI::DUIXmlParser::CreateElement(v6, L"main", 0LL, 0LL, &v24, (struct DirectUI::Element **)this + 7);
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 73) )
      {
        v9 = StrToID(L"ScrollViewer");
        Descendent = DirectUI::Element::FindDescendent(*v8, v9);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        v11 = StrToID(L"PolicyErrorText");
        v12 = DirectUI::Element::FindDescendent(*v8, v11);
        DirectUI::Element::SetLayoutPos(v12, 4);
      }
      else
      {
        v7 = CSecondaryTilePopup::_SetUpAndInitializeEditBox(this);
        if ( v7 < 0 )
        {
LABEL_21:
          DirectUI::Element::Destroy(*v8, 0);
          *v8 = 0LL;
          return (unsigned int)v7;
        }
        v13 = StrToID(L"idProgressRingContainer");
        v14 = DirectUI::Element::FindDescendent(*v8, v13);
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v25, *((struct IPropertyStore **)this + 5));
        if ( !*((_BYTE *)this + 72)
          || (v23 = PKEY_Tile_Square310x310LogoPath,
              v16 = 2,
              !CPropertyStoreHelperBase<IPropertyStore>::IsPropertyNotEmpty<_tagpropertykey>(&v25, (__int128 *)&v23)) )
        {
          v16 = 1;
        }
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v15, 1);
        ScaledContentSize = GetScaledContentSize((CLauncherSettings *)2, v16, ScaleFactorForPart, 0);
        v7 = DirectUI::Element::SetWidth(v14, ScaledContentSize);
        if ( v7 >= 0 )
        {
          v7 = DirectUI::Element::SetHeight(v14, HIDWORD(ScaledContentSize));
          if ( v7 >= 0 )
            v7 = CSecondaryTilePopup::_SetPopupCommandsHelper(this, a2);
        }
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v25);
      }
      if ( v7 < 0 )
        goto LABEL_21;
      DirectUI::Element::EndDefer(*v8, v24);
      v7 = (*(__int64 (__fastcall **)(struct IPopupWindow *, DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, *v8);
      if ( v7 < 0 )
        goto LABEL_21;
      Root = DirectUI::Element::GetRoot(*v8);
      if ( Root )
      {
        v19 = StrToID(L"Button0");
        v20 = DirectUI::Element::FindDescendent(Root, v19);
        if ( v20 )
          v7 = DirectUI::Element::SetEnabled(v20, 0);
      }
      if ( v7 < 0 )
        goto LABEL_21;
    }
  }
  return (unsigned int)v7;
}
