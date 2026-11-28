/*
 * XREFs of ?_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@IHW4UIGroupState@@@Z @ 0x1804593C4
 * Callers:
 *     ?_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z @ 0x180455EA4 (-_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z.c)
 *     ?_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456A48 (-_InitColorControlGroup@CLauncherPersonalizeUI@@AEAAJPEAUInitColorControlGroupParams@@PEAVDUIXml.c)
 *     ?_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z @ 0x180458ED8 (-_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_UpdateSwatchGroup(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  int v7; // ebx
  __int64 v8; // r12
  DirectUI::Element *v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // r13d
  COLORREF v14; // r12d
  __int64 v15; // rax
  DirectUI::Element *v16; // r14
  unsigned int Color; // eax
  WORD pwLuminance[2]; // [rsp+20h] [rbp-E0h] BYREF
  WORD pwHue; // [rsp+24h] [rbp-DCh] BYREF
  WORD pwSaturation; // [rsp+28h] [rbp-D8h] BYREF
  DirectUI::Element *v22; // [rsp+30h] [rbp-D0h]
  unsigned int v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  wchar_t Buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = 0;
  v8 = a4;
  v24 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ImmersiveLauncherPersonalizeFlyout_SwatchUpdate_Start);
  v11 = *(DirectUI::Element **)(a2 + 8);
  v23 = 0;
  v22 = v11;
  DirectUI::Element::StartDefer(v11, &v23);
  v12 = 0LL;
  v13 = *(_DWORD *)(v8 + 80LL * a5);
  do
  {
    if ( (unsigned int)v12 >= v13 )
      break;
    v14 = *(_DWORD *)(v8 + 4 * (v12 + 20LL * a5) + 8);
    ColorRGBToHLS(v14, &pwHue, pwLuminance, &pwSaturation);
    if ( (*(_DWORD *)a3 & 0x10000000) != 0 )
      v15 = *(_QWORD *)(a3 + 8);
    else
      v15 = a3 + 8;
    v16 = *(DirectUI::Element **)(*(_QWORD *)(v15 + 8 * v12) + 8LL);
    v7 = DirectUI::Element::SetBackgroundColor(v16, v14);
    if ( v7 >= 0 && !a7 )
    {
      if ( pwLuminance[0] <= 0x24u )
        Color = -8224126;
      else
        Color = CImmersiveColor::GetColor(0x243u);
      v7 = DirectUI::Element::SetEdgeHighlightColor(v16, Color);
    }
    if ( v7 >= 0 )
    {
      StringCchPrintfW(Buffer, 128LL, L"%08X", v14);
      v7 = DirectUI::Element::SetAccValue(v16, Buffer);
    }
    v8 = v24;
    v12 = (unsigned int)(v12 + 1);
  }
  while ( v7 >= 0 );
  if ( v23 )
    DirectUI::Element::EndDefer(v22, v23);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ImmersiveLauncherPersonalizeFlyout_SwatchUpdate_Stop);
  return (unsigned int)v7;
}
