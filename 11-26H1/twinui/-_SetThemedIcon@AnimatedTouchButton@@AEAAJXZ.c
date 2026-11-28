/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18030A71C
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18030A590 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803B9160 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     LoadIconWithScaleDown @ 0x180114800 (LoadIconWithScaleDown.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1802E85CC (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180378E58 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x18038EBB4 (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x18038EC1C (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // r14
  struct DirectUI::Value *Value; // rax
  struct DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // eax
  double v6; // xmm7_8
  double v7; // xmm0_8
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rdi
  int LocalWidth; // ebx
  int LocalHeight; // eax
  HRESULT v13; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v15; // rbx
  _QWORD pvParam[2]; // [rsp+30h] [rbp-30h] BYREF
  HICON hIcon; // [rsp+88h] [rbp+28h] BYREF
  DirectUI::Value *v19; // [rsp+90h] [rbp+30h] BYREF

  pvParam[0] = 16LL;
  pvParam[1] = 0LL;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) && (pvParam[0] & 0x100000000LL) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    hIcon = 0LL;
    v4 = Value;
    CValuePtr::Release((DirectUI::Value **)&hIcon);
    hIcon = (HICON)v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    CValuePtr::Release((DirectUI::Value **)&hIcon);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
  }
  v8 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = Descendent;
  if ( Descendent )
  {
    hIcon = 0LL;
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v10);
    v13 = LoadIconWithScaleDown(
            (HINSTANCE)&_ImageBase,
            (PCWSTR)*((unsigned __int16 *)this + 2 * v2 + 188),
            LocalWidth,
            LocalHeight,
            &hIcon);
    if ( v13 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v19 = 0LL;
      v15 = Graphic;
      CValuePtr::Release(&v19);
      v19 = v15;
      if ( v15 )
      {
        v13 = DirectUI::Element::SetValue(v10, DirectUI::Element::ContentProp, 1, v15);
      }
      else
      {
        v13 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&v19);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v13;
}
