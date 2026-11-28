/*
 * XREFs of ?_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8640
 * Callers:
 *     ?_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z @ 0x1804E80AC (-_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18010C610 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ??$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z @ 0x1804301E4 (--$element_cast@VTouchEdit2@DirectUI@@@@YAPEAVTouchEdit2@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C (-Assign@-$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::_SetUpAndInitializeEditBox(CSecondaryTilePopup *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rcx
  int ScaleFactorForPart; // eax
  int ScaledContentSize; // eax
  PROPERTYKEY v10; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = StrToID(L"ContentTile.DisplayName");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 7), v2);
  v4 = element_cast<DirectUI::TouchEdit2>((__int64)Descendent);
  v5 = CSafeElementPtr<DirectUI::TouchEdit2>::Assign((__int64)this + 120, v4);
  if ( v5 >= 0 )
  {
    if ( *((_BYTE *)this + 72) )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, *((struct IPropertyStore **)this + 5));
      pv = 0LL;
      v10 = PKEY_ItemNameDisplay;
      CoTaskMemFree(0LL);
      v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &v12,
             (__int128 *)&v10,
             (LARGE_INTEGER *)&pv);
      if ( v5 >= 0 )
      {
        v5 = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
               (__int64)this + 88,
               *((_QWORD *)this + 16),
               (__int64)this);
        if ( v5 >= 0 )
        {
          v5 = DirectUI::TouchEditBase::SetMaxLength(*((DirectUI::TouchEditBase **)this + 16), 256);
          if ( v5 >= 0 )
          {
            v5 = DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 16), (const unsigned __int16 *)pv);
            if ( v5 >= 0 )
            {
              ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v6, 1);
              ScaledContentSize = GetScaledContentSize((CLauncherSettings *)2, 1, ScaleFactorForPart, 0);
              v5 = DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 16), ScaledContentSize);
            }
          }
        }
      }
      CoTaskMemFree(pv);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v12);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 16), -3);
    }
  }
  return (unsigned int)v5;
}
