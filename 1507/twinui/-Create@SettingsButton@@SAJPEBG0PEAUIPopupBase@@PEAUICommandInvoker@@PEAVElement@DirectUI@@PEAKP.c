/*
 * XREFs of ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x18045D954
 * Callers:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x180466A64 (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1805A1240 (-CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x180109CA4 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 *     ??$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAVElement@DirectUI@@PEAK@Z @ 0x18045D7BC (--$SettingsPane_ParserCreateSubstituteElement@VSettingsButton@@@@YAJPEBGPEAVSettingsButton@@PEAV.c)
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18045DCC8 (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 */

__int64 __fastcall SettingsButton::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IPopupBase *a3,
        struct ICommandInvoker *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  DirectUI::TouchButton *v11; // rax
  DirectUI::TouchButton *v12; // rbx
  int Substitute; // edi
  __int64 v14; // rcx
  __int64 v15; // r8

  *a7 = 0LL;
  v11 = (DirectUI::TouchButton *)DirectUI::AccHAllocAndZero((DirectUI *)0x178);
  v12 = v11;
  if ( v11 )
  {
    DirectUI::TouchButton::TouchButton(v11);
    *(_QWORD *)v12 = &SettingsButton::`vftable';
    *((_QWORD *)v12 + 45) = 0LL;
    *((_QWORD *)v12 + 46) = 0LL;
  }
  if ( v12 )
  {
    Substitute = DirectUI::TouchButton::Initialize(v12, 0xBu, 0LL, 0LL);
    if ( Substitute >= 0 )
    {
      Substitute = SettingsPane_ParserCreateSubstituteElement<SettingsButton>(v14, v12, v15);
      if ( Substitute >= 0 )
      {
        Substitute = SettingsButton::_InitItem(v12, a1, a2, a3, a4);
        if ( Substitute >= 0 )
        {
          *a7 = (struct DirectUI::Element *)element_cast<DirectUI::Element>((__int64)v12);
          v12 = 0LL;
        }
      }
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Substitute;
}
