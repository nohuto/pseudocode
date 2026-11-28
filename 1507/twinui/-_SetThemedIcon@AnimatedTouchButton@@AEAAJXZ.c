/*
 * XREFs of ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18048A830
 * Callers:
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18048A6D0 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805A6120 (-InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAU.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     LoadIconWithScaleDown @ 0x1801C0144 (LoadIconWithScaleDown.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180514220 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z @ 0x180546E24 (-DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z @ 0x180546E7C (-DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_CalculateLuminosity@@YANK@Z @ 0x18056A440 (-_CalculateLuminosity@@YANK@Z.c)
 */

__int64 __fastcall AnimatedTouchButton::_SetThemedIcon(AnimatedTouchButton *this)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int ARGBColorFromValue; // eax
  double v6; // xmm6_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v11; // rdi
  int LocalWidth; // r14d
  int LocalHeight; // eax
  int v14; // ecx
  HRESULT v15; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v17; // rbx
  int pvParam; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch]
  __int64 v21; // [rsp+38h] [rbp-18h]
  DirectUI::Value *v22; // [rsp+78h] [rbp+28h] BYREF
  HICON hIcon; // [rsp+80h] [rbp+30h] BYREF

  v20 = 0;
  pvParam = 16;
  v2 = 0;
  v21 = 0LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v20 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v22 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v22);
    v22 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x29u);
    v6 = _CalculateLuminosity(ARGBColorFromValue);
    v7 = _CalculateLuminosity(0xFFFFFFFF);
    if ( v6 <= v7 )
      v8 = v7;
    else
      v8 = v6;
    if ( v7 <= v6 )
      v6 = v7;
    v2 = (v8 + 0.05) / (v6 + 0.05) < 4.5;
    CValuePtr::Release(&v22);
  }
  v9 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(this, v9);
  v11 = Descendent;
  if ( Descendent )
  {
    LocalWidth = DUI_GetLocalWidth(Descendent);
    LocalHeight = DUI_GetLocalHeight(v11);
    if ( v2 )
      v14 = *((_DWORD *)this + 93);
    else
      v14 = *((_DWORD *)this + 92);
    v15 = LoadIconWithScaleDown((HINSTANCE)&_ImageBase, (PCWSTR)(unsigned __int16)v14, LocalWidth, LocalHeight, &hIcon);
    if ( v15 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v22 = 0LL;
      v17 = Graphic;
      CValuePtr::Release(&v22);
      v22 = v17;
      if ( v17 )
      {
        v15 = DirectUI::Element::SetValue(v11, DirectUI::Element::ContentProp, 1, v17);
      }
      else
      {
        v15 = -2147024882;
        DestroyIcon(hIcon);
      }
      CValuePtr::Release(&v22);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v15;
}
