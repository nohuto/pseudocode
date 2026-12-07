/*
 * XREFs of ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 * Callers:
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?CalculateColorLuminosity@@YANK@Z
 *     ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall AccountsSettingsButton::_UpdateIcon(AccountsSettingsButton *this)
{
  unsigned int v1; // edi
  __int64 Value; // rax
  struct DirectUI::Value *v4; // rbx
  int ARGBColorFromValue; // ecx
  double v6; // xmm7_8
  double v7; // xmm0_8
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // r9
  struct DirectUI::Value *v12; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 118) )
  {
    Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::BackgroundProp, 2LL, 0LL);
    v12 = 0LL;
    v4 = (struct DirectUI::Value *)Value;
    CValuePtr::Release((CValuePtr *)&v12);
    v12 = v4;
    ARGBColorFromValue = GetARGBColorFromValue(v4);
    if ( !HIBYTE(ARGBColorFromValue) )
    {
      ARGBColorFromValue = CImmersiveColor::GetColor(0x159u);
    }
    v6 = CalculateColorLuminosity(ARGBColorFromValue);
    v7 = CalculateColorLuminosity(-1);
    v8 = StrToID((__int64)L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
    v10 = 456LL;
    if ( (fmax(v6, v7) + 0.05) / (fmin(v6, v7) + 0.05) < 4.5 )
    {
      v10 = 464LL;
    }
    v1 = DirectUI::Element::SetValue(
           Descendent,
           (__int64)DirectUI::Element::ContentProp,
           1LL,
           *(_QWORD *)((char *)this + v10));
    CValuePtr::Release((CValuePtr *)&v12);
  }
  return v1;
}
