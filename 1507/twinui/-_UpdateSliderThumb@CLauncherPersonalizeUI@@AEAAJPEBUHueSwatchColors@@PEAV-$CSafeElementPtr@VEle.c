/*
 * XREFs of ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedInput@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180454DB0 (-OnListenedInput@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 *     ?_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z @ 0x180455EA4 (-_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 *     ?_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z @ 0x180458ED8 (-_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_UpdateSliderThumb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v8; // rbp
  unsigned int v10; // r12d
  int v11; // ebx
  int Height; // r14d
  int v13; // edi
  int Width; // r15d
  COLORREF v15; // ebp
  int v16; // eax
  WORD pwSaturation[2]; // [rsp+30h] [rbp-158h] BYREF
  WORD pwHue; // [rsp+34h] [rbp-154h] BYREF
  WORD pwLuminance; // [rsp+38h] [rbp-150h] BYREF
  wchar_t Buffer[128]; // [rsp+40h] [rbp-148h] BYREF

  v8 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ImmersiveLauncherPersonalizeFlyout_SliderThumbUpdate_Start);
  v10 = *(_DWORD *)(a2 + 80 * v8 + 4);
  v11 = DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a3 + 8), v10);
  if ( v11 >= 0 )
  {
    StringCchPrintfW(Buffer, 128LL, L"%08X", v10);
    v11 = DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a3 + 8), Buffer);
    if ( v11 >= 0 )
    {
      Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a3 + 8));
      v13 = 0;
      Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a3 + 8));
      if ( a6 || a5 )
      {
        ColorRGBToHLS(v10, &pwHue, &pwLuminance, pwSaturation);
        v15 = ColorHLSToRGB(pwHue, pwLuminance + (a6 != 0 ? 48 : 24), pwSaturation[0]) | 0xFF000000;
      }
      else
      {
        v15 = (_DWORD)v8 ? CImmersiveColor::GetColor(0x243u) : -8224126;
        v13 = !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 8) + 272LL))(*(_QWORD *)(a3 + 8)) || a7
            ? 0
            : 2;
        Height = v13;
        Width = v13;
      }
      v11 = DirectUI::Element::SetEdgeHighlightColor(*(DirectUI::Element **)(a3 + 8), v15);
      if ( v11 >= 0 )
      {
        DirectUI::Element::SetEdgeHighlightThickness(*(DirectUI::Element **)(a3 + 8), Width, Height, v13, v13);
        v11 = v16;
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ImmersiveLauncherPersonalizeFlyout_SliderThumbUpdate_Stop);
  return (unsigned int)v11;
}
