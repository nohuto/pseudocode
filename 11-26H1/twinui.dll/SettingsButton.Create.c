/*
 * XREFs of ?Create@SettingsButton@@SAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callers:
 *     ?CreateElement@CActionWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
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
  struct DirectUI::Element **v7; // rsi
  struct DirectUI::Element *v12; // rax
  struct DirectUI::Element *v13; // rbx
  __int64 v14; // rdx
  int inited; // edi
  __int64 v16; // rcx
  int Element; // eax

  v7 = a7;
  *a7 = 0LL;
  v12 = (struct DirectUI::Element *)wil::details::heap_allocator::allocate(0x180uLL);
  v13 = v12;
  if ( !v12 )
  {
    return (unsigned int)-2147024882;
  }
  DirectUI::TouchButton::TouchButton((__int64)v12);
  *(_QWORD *)v13 = &SettingsButton::`vftable';
  *((_QWORD *)v13 + 46) = 0LL;
  *((_QWORD *)v13 + 47) = 0LL;
  inited = DirectUI::TouchButton::Initialize((__int64)v13, 11LL, 0LL, 0LL);
  v16 = (__int64)v13;
  if ( inited >= 0 )
  {
    a7 = 0LL;
    Element = CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)&g_SettingsDUIResourceManager,
                L"settingsButton",
                v13,
                0LL,
                0LL,
                (struct DirectUI::Element **)&a7);
    inited = Element;
    if ( Element < 0 || a7 == (struct DirectUI::Element **)v13 )
    {
      v16 = (__int64)v13;
      if ( Element >= 0 )
      {
        inited = SettingsButton::_InitItem(v13, a1, a2, a3, a4);
        v16 = (__int64)v13;
        if ( inited >= 0 )
        {
          *v7 = (struct DirectUI::Element *)element_cast<FlowUIBase>((__int64)v13);
          return (unsigned int)inited;
        }
      }
    }
    else
    {
      LOBYTE(v14) = 1;
      DirectUI::Element::Destroy((__int64)a7, v14);
      v16 = (__int64)v13;
      inited = -2147418113;
    }
  }
  LOBYTE(v14) = 1;
  DirectUI::Element::Destroy(v16, v14);
  return (unsigned int)inited;
}
