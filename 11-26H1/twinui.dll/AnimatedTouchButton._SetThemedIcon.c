/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 * Callers:
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     LoadIconWithScaleDown
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // r14
  __int64 Value; // rax
  struct DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // eax
  double v6; // xmm7_8
  double v7; // xmm6_8
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v10; // rdi
  int LocalWidth; // ebx
  int LocalHeight; // eax
  int v13; // ebx
  __int64 Graphic; // rax
  __int64 v15; // rbx
  _QWORD pvParam[2]; // [rsp+30h] [rbp-30h] BYREF
  HICON hIcon; // [rsp+88h] [rbp+28h] BYREF
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF

  pvParam[0] = 16LL;
  pvParam[1] = 0LL;
  v2 = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) && (pvParam[0] & 0x100000000LL) != 0 )
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::BackgroundProp, 2LL, 0LL);
    hIcon = 0LL;
    v4 = (struct DirectUI::Value *)Value;
    CValuePtr::Release((CValuePtr *)&hIcon);
    hIcon = (HICON)v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
    {
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    }
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    CValuePtr::Release((CValuePtr *)&hIcon);
    v2 = (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5;
  }
  v8 = StrToID((__int64)L"eIcon");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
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
      Graphic = DirectUI::Value::CreateGraphic((__int64)hIcon, 0LL, 0LL, 0LL);
      v19 = 0LL;
      v15 = Graphic;
      CValuePtr::Release((CValuePtr *)&v19);
      v19 = v15;
      if ( v15 )
      {
        v13 = DirectUI::Element::SetValue((__int64)v10, (__int64)DirectUI::Element::ContentProp, 1LL, v15);
      }
      else
      {
        v13 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release((CValuePtr *)&v19);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v13;
}
