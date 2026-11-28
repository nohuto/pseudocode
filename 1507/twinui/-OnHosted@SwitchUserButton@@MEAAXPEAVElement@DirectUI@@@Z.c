/*
 * XREFs of ?OnHosted@SwitchUserButton@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030E900
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetScaledIntFromResource@@YAHIW4DEVICE_SCALE_FACTOR@@@Z @ 0x18010D774 (-GetScaledIntFromResource@@YAHIW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z @ 0x1805476D4 (-DUI_TransformRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@1PEAU4@@Z.c)
 */

void __fastcall SwitchUserButton::OnHosted(SwitchUserButton *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  int ScaledIntFromResource; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rbx
  __int64 v10; // rcx
  enum DEVICE_SCALE_FACTOR v11; // eax
  __int64 v12; // rdx
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF

  DirectUI::TouchButton::OnHosted(this, a2);
  v3 = StrToID(L"DisplayName");
  *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"LoggedInStatus");
  *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v4);
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v5, 0);
  ScaledIntFromResource = GetScaledIntFromResource(0x2692u, ScaleFactorForPart);
  DirectUI::Element::SetHeight(this, ScaledIntFromResource);
  v8 = StrToID(L"idUserTile");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v13 = 0uLL;
  DUI_GetPadding(Descendent, 0LL, &v13);
  v11 = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v10, 0);
  DWORD1(v13) = GetScaledIntFromResource(0x2697u, v11);
  DUI_TransformRect(Descendent, v12, &v13, 0LL, &v13);
  DirectUI::Element::SetPadding(Descendent, v13, DWORD1(v13), DWORD2(v13), HIDWORD(v13));
}
