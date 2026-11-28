/*
 * XREFs of ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C
 * Callers:
 *     ?InitializeTileAndLogos@CSecondaryTilePopup@@UEAAJPEAUIObjectCollection@@@Z @ 0x1804E6B60 (-InitializeTileAndLogos@CSecondaryTilePopup@@UEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ??$IsSubclassOf@VDUIFlipView@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1804E5D7C (--$IsSubclassOf@VDUIFlipView@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?_ShowFlipView@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8790 (-_ShowFlipView@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108 (-CommitItems@DUIFlipView@@QEAAJI@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18053199C (SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::_SetTilePreview(CSecondaryTilePopup *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbp
  unsigned __int16 v4; // ax
  struct DirectUI::Element *v5; // rax
  struct DirectUI::Element *v6; // rbx
  struct DirectUI::Element *v7; // rdi
  int FlipViewItems; // ebx
  __int64 v9; // rdi
  __int64 v10; // rcx
  int ScaleFactorForPart; // eax
  int ScaledContentSize; // eax
  int v13; // ebx
  DirectUI::Element *Root; // rdi
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v2 = StrToID(L"ContentTile.Container");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 7), v2);
  if ( !Descendent )
    goto LABEL_6;
  v4 = StrToID(L"idDUIFlipView");
  v5 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 7), v4);
  v6 = 0LL;
  v7 = v5;
  if ( v5 && (unsigned int)IsSubclassOf<DUIFlipView>((__int64)v5) )
    v6 = v7;
  *((_QWORD *)this + 8) = v6;
  if ( v6 )
  {
    FlipViewItems = CSecondaryTilePopup::_CreateFlipViewItems(this);
    if ( FlipViewItems < 0 || *((_BYTE *)this + 73) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 37922LL, &pv, (unsigned int)FlipViewItems) >= 0 )
        DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = *((_QWORD *)this + 6);
      LODWORD(pv) = 0;
      FlipViewItems = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 352LL))(v9, &pv);
      if ( FlipViewItems >= 0 )
      {
        ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v10, 1);
        ScaledContentSize = GetScaledContentSize((CLauncherSettings *)2, 1, ScaleFactorForPart, 0);
        if ( (int)DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 8), ScaledContentSize) >= 0
          && (int)DUIFlipView::CommitItems(*((DUIFlipView **)this + 8), *((_DWORD *)this + 38)) >= 0 )
        {
          DUI_SetGadgetZOrder(*((struct DirectUI::Element **)this + 16), 2u);
          v13 = CSecondaryTilePopup::_ShowFlipView(this);
          if ( v13 >= 0 )
          {
            Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 7));
            if ( Root )
            {
              v15 = StrToID(L"Button0");
              v16 = DirectUI::Element::FindDescendent(Root, v15);
              if ( v16 )
                v13 = DirectUI::Element::SetEnabled(v16, 1);
            }
            if ( v13 >= 0 )
              DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 16), 1);
          }
        }
        FlipViewItems = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 360LL))(
                          *((_QWORD *)this + 6),
                          (unsigned int)pv);
      }
    }
  }
  else
  {
LABEL_6:
    FlipViewItems = -2147418113;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &SecondaryTile_FlyoutPreviewResult, FlipViewItems);
  return (unsigned int)FlipViewItems;
}
