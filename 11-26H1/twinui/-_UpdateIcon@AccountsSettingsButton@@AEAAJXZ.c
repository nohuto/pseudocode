/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1802E91F0
 * Callers:
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E8B00 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x1802E908C (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x1802E85CC (-CalculateColorLuminosity@@YANK@Z.c)
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z @ 0x180378E58 (-GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // edi
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // ecx
  double v6; // xmm7_8
  double v7; // xmm6_8
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // r9
  DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 118) )
  {
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v12 = 0LL;
    v4 = Value;
    CValuePtr::Release(&v12);
    v12 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
      ARGBColorFromValue = CImmersiveColor::GetColor(0x159u);
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    v8 = StrToID(L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    v10 = 456LL;
    if ( (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5 )
      v10 = 464LL;
    v1 = DirectUI::Element::SetValue(
           Descendent,
           DirectUI::Element::ContentProp,
           1,
           *(struct DirectUI::Value **)((char *)this + v10));
    CValuePtr::Release(&v12);
  }
  return v1;
}
