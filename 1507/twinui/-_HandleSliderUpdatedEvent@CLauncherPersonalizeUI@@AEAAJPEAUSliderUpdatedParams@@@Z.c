/*
 * XREFs of ?_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z @ 0x180455EA4
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 *     ?_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@IHW4UIGroupState@@@Z @ 0x1804593C4 (-_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@Direct.c)
 *     ?s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z @ 0x18045962C (-s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_HandleSliderUpdatedEvent(
        CLauncherPersonalizeUI *this,
        struct SliderUpdatedParams *a2)
{
  CLauncherPersonalizeUI *v3; // rdi
  struct DirectUI::Element *v4; // rdx
  LONG Width; // eax
  LONG Height; // eax
  char v7; // al
  int updated; // esi
  int UserColorPreference; // eax
  int v10; // eax
  int v11; // edx
  COLORREF *v12; // r14
  int v13; // r8d
  int *v14; // r12
  COLORREF v15; // eax
  WORD *v16; // r9
  WORD *v17; // r8
  int Color; // eax
  int v19; // edx
  int v20; // r8d
  COLORREF v21; // eax
  WORD v23[2]; // [rsp+40h] [rbp-18h] BYREF
  WORD v24[2]; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v25[4]; // [rsp+48h] [rbp-10h] BYREF
  struct tagPOINT pwSaturation; // [rsp+90h] [rbp+38h] BYREF
  WORD pwLuminance; // [rsp+98h] [rbp+40h] BYREF
  WORD v28; // [rsp+A0h] [rbp+48h] BYREF
  WORD pwHue; // [rsp+A8h] [rbp+50h] BYREF

  v3 = this;
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 32);
  if ( v4 )
  {
    DirectUI::Element::MapElementPoint(
      *(DirectUI::Element **)(*((_QWORD *)a2 + 5) + 8LL),
      v4,
      (const struct tagPOINT *)((char *)this + 572),
      &pwSaturation);
    v7 = 0;
    if ( pwSaturation.x >= 0 )
    {
      Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(*((_QWORD *)a2 + 5) + 8LL));
      if ( pwSaturation.x < Width && pwSaturation.y >= 0 )
      {
        Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(*((_QWORD *)a2 + 5) + 8LL));
        if ( pwSaturation.y < Height )
          v7 = 1;
      }
    }
    this = (CLauncherPersonalizeUI *)*((_QWORD *)a2 + 2);
    if ( *(_BYTE *)this != v7 )
      *(_BYTE *)this = v7;
  }
  updated = CLauncherPersonalizeUI::_UpdateSwatchGroup(
              (_DWORD)this,
              *((_QWORD *)a2 + 6),
              *((_QWORD *)a2 + 7),
              *((_QWORD *)a2 + 9),
              *((_DWORD *)a2 + 2));
  if ( updated >= 0 )
  {
    if ( *((_BYTE *)a2 + 4) )
      *((_BYTE *)v3 + 50) = 0;
    updated = CLauncherPersonalizeUI::_UpdateSliderThumb(
                *((_QWORD *)a2 + 3),
                *((_QWORD *)a2 + 9),
                *((_QWORD *)a2 + 5),
                *((_DWORD *)a2 + 2),
                **((_BYTE **)a2 + 2),
                **((_BYTE **)a2 + 3),
                **((_BYTE **)a2 + 4));
    if ( updated >= 0 )
    {
      UserColorPreference = GetUserColorPreference(v25, 0LL);
      if ( *(_DWORD *)a2 )
      {
        if ( UserColorPreference < 0 )
          Color = CImmersiveColor::GetColor(9u);
        else
          Color = v25[0];
        v19 = *((_DWORD *)v3 + 26);
        v12 = (COLORREF *)((char *)v3 + 556);
        v20 = *((_DWORD *)v3 + 31);
        v14 = dword_180729970;
        *((_DWORD *)v3 + 138) = Color;
        if ( CLauncherPersonalizeUI::s_HueSwatchToColor(
               (const struct HueSwatchColors *)dword_180729970,
               v19,
               v20,
               (unsigned int *)v3 + 139) )
        {
          goto LABEL_26;
        }
        v21 = CImmersiveColor::GetColor(0x10u);
        ColorRGBToHLS(v21, &pwHue, &pwLuminance, (WORD *)&pwSaturation);
        v16 = v24;
        v17 = v23;
      }
      else
      {
        if ( UserColorPreference < 0 )
          v10 = CImmersiveColor::GetColor(0x10u);
        else
          v10 = v25[1];
        v11 = *((_DWORD *)v3 + 25);
        v12 = (COLORREF *)((char *)v3 + 552);
        v13 = *((_DWORD *)v3 + 30);
        v14 = dword_1807293D0;
        *((_DWORD *)v3 + 139) = v10;
        if ( CLauncherPersonalizeUI::s_HueSwatchToColor(
               (const struct HueSwatchColors *)dword_1807293D0,
               v11,
               v13,
               (unsigned int *)v3 + 138) )
        {
          goto LABEL_26;
        }
        v15 = CImmersiveColor::GetColor(9u);
        ColorRGBToHLS(v15, &pwHue, &pwLuminance, (WORD *)&pwSaturation);
        v16 = v23;
        v17 = v24;
      }
      ColorRGBToHLS(v14[20 * *((unsigned int *)a2 + 2) + 1], &v28, v17, v16);
      *v12 = ColorHLSToRGB(v28, pwLuminance, pwSaturation.x) | 0xFF000000;
LABEL_26:
      SetTimer(*((HWND *)v3 + 4), 1uLL, *((_DWORD *)v3 + 24), CLauncherPersonalizeUI::s_SliderTimerProc);
    }
  }
  return (unsigned int)updated;
}
