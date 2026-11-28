/*
 * XREFs of ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4
 * Callers:
 *     ?s_TimerCallback@ExplorerBrowser@@KAXPEAUGMA_ACTIONINFO@@@Z @ 0x18043B230 (-s_TimerCallback@ExplorerBrowser@@KAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?_KillTimer@ExplorerBrowser@@IEAAXXZ @ 0x18043B084 (-_KillTimer@ExplorerBrowser@@IEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 *     ?DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z @ 0x180547478 (-DUI_SetGadgetZOrder@@YAXPEAVElement@DirectUI@@I@Z.c)
 *     ?DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z @ 0x180547504 (-DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ExplorerBrowser::_TimerCallback(struct DirectUI::Element **this)
{
  struct tagSIZE ElementExtent; // rax
  LONG cx; // ebx
  struct DirectUI::Element *Root; // rax
  int ScaleFactorForPart; // eax
  float v6; // xmm0_4
  struct DirectUI::Element *v7; // rax
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v9[4]; // [rsp+40h] [rbp-10h] BYREF
  struct tagSIZE v10; // [rsp+70h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF
  int v12; // [rsp+7Ch] [rbp+2Ch]
  __int64 v13; // [rsp+80h] [rbp+30h]

  ExplorerBrowser::_KillTimer((ExplorerBrowser *)this);
  v9[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v9);
  ElementExtent = DUI_GetElementExtent(this[26]);
  cx = ElementExtent.cx;
  v10 = ElementExtent;
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  v13 = (__int64)DUI_GetElementExtent(Root);
  v11 = (int)v13 / 2 - cx / 2;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v13, 0);
  v6 = floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * 30.0) + 0.5);
  v12 = SHIDWORD(v13) / 2 - v10.cy / 2 - (int)v6;
  v10 = 0LL;
  v7 = DirectUI::Element::GetRoot((DirectUI::Element *)this);
  DUI_MapElementPoint(v7, this, 0LL, &v11, &v10);
  DUI_SetLocation(this[26], 0LL, (unsigned int)v10.cx, (unsigned int)v10.cy);
  DUI_SetGadgetZOrder(this[26], 0xAu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_BusyState_Shown_Start);
  DisplayNode = DirectUI::Element::GetDisplayNode(this[26]);
  AddLayeredRef(DisplayNode);
  DirectUI::Element::SetVisible(this[26], 1);
  if ( v9[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v9[0]);
}
