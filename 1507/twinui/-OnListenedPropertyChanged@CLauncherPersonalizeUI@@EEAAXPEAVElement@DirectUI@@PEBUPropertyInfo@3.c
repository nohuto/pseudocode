/*
 * XREFs of ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0 (-GetAccentIdAt@CAccentResources@@SAII@Z.c)
 *     ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854 (-GetAccentFlags@CAccentResources@@SAKI@Z.c)
 *     ?GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z @ 0x180454378 (-GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z.c)
 *     ?IsElementInList@@YA_NPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEAVElement@2@PEAI@Z @ 0x18045440C (-IsElementInList@@YA_NPEAV-$DynamicArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectU.c)
 *     ?_GroupListenedPropertyChanged@CLauncherPersonalizeUI@@AEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@PEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@_NPEAI5@Z @ 0x180455D2C (-_GroupListenedPropertyChanged@CLauncherPersonalizeUI@@AEAAXPEAVElement@DirectUI@@PEBUPropertyIn.c)
 *     ?_HLSFromHueSwatch@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@HHPEAG11@Z @ 0x180455E24 (-_HLSFromHueSwatch@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@HHPEAG11@Z.c)
 *     ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C (-_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z.c)
 *     ?_SelectColor@CLauncherPersonalizeUI@@AEAAJHHPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@@Z @ 0x1804588D8 (-_SelectColor@CLauncherPersonalizeUI@@AEAAJHHPEAV-$DynamicArray@PEAV-$CSafeElementPtr@VElement@D.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z @ 0x180458958 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804589A8 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 */

void __fastcall CLauncherPersonalizeUI::OnListenedPropertyChanged(
        CLauncherPersonalizeUI *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        __int64 a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  struct DirectUI::Element *v9; // rbx
  char Bool; // al
  int v11; // r9d
  int v12; // r13d
  _DWORD *v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  struct HGADGET__ *DisplayNode; // rax
  CLauncherPersonalizeUI *v18; // rcx
  DirectUI::Element *v19; // rbx
  bool v20; // al
  WORD v21; // dx
  bool v22; // al
  COLORREF v23; // eax
  struct DirectUI::Element *v24; // rbx
  char v25; // al
  int v26; // r9d
  int v27; // r13d
  _DWORD *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  struct HGADGET__ *v32; // rax
  CLauncherPersonalizeUI *v33; // rcx
  DirectUI::Element *v34; // rbx
  bool v35; // al
  WORD v36; // dx
  bool v37; // al
  COLORREF v38; // eax
  struct DirectUI::Element *v39; // rbx
  int v40; // edx
  int v41; // ebx
  __int64 v42; // r9
  const EVENT_DESCRIPTOR *v43; // rdx
  struct DirectUI::Element *v44; // rbx
  char v45; // al
  int v46; // r9d
  int AccentIdAt; // eax
  int v48; // eax
  bool Selected; // di
  DirectUI::TouchButton *v50; // rax
  int v51; // ebx
  unsigned int v52; // ebx
  unsigned int v53; // ebx
  unsigned __int16 v54; // ax
  DirectUI::Element *Descendent; // r13
  unsigned int v56; // ecx
  unsigned int Color; // eax
  struct DirectUI::Element *v58; // rbx
  char v59; // al
  int v60; // r9d
  char v61; // al
  int v62; // ecx
  char v63; // al
  int v64; // ecx
  struct DirectUI::Element *v65; // rbx
  int v66; // edx
  int v67; // ebx
  __int64 v68; // r9
  struct DirectUI::Element *v69; // rbx
  unsigned int v70; // edx
  struct DirectUI::Element *v71; // rbx
  char pwSaturation; // [rsp+30h] [rbp-79h]
  char pwSaturationa; // [rsp+30h] [rbp-79h]
  WORD pwLuminance[2]; // [rsp+40h] [rbp-69h] BYREF
  WORD v75; // [rsp+44h] [rbp-65h] BYREF
  WORD pwHue[2]; // [rsp+48h] [rbp-61h] BYREF
  WORD v77; // [rsp+4Ch] [rbp-5Dh] BYREF
  WORD v78[2]; // [rsp+50h] [rbp-59h] BYREF
  unsigned int AccentFlags; // [rsp+54h] [rbp-55h] BYREF
  WORD v80[2]; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v81; // [rsp+5Ch] [rbp-4Dh] BYREF
  unsigned int v82; // [rsp+60h] [rbp-49h] BYREF
  int v83; // [rsp+64h] [rbp-45h] BYREF
  int v84; // [rsp+68h] [rbp-41h] BYREF
  int v85; // [rsp+6Ch] [rbp-3Dh] BYREF
  int v86; // [rsp+70h] [rbp-39h] BYREF
  unsigned int v87; // [rsp+74h] [rbp-35h] BYREF
  int v88; // [rsp+78h] [rbp-31h] BYREF
  int v89; // [rsp+7Ch] [rbp-2Dh] BYREF
  unsigned int v90; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v91; // [rsp+84h] [rbp-25h] BYREF
  unsigned int v92; // [rsp+88h] [rbp-21h] BYREF
  unsigned int v93; // [rsp+8Ch] [rbp-1Dh] BYREF
  _OWORD v94[2]; // [rsp+90h] [rbp-19h] BYREF

  if ( !DirectUI::Element::GetParent(a2) || DirectUI::Value::GetType(a6) != 2 )
    return;
  v9 = (struct DirectUI::Element *)*((_QWORD *)this + 56);
  v94[0] = _mm_load_si128((const __m128i *)&_xmm_fffffffffffffffbfffffffafffffff9);
  v94[1] = _mm_load_si128((const __m128i *)&_xmm);
  if ( DirectUI::Element::GetParent(a2) == v9 )
  {
    Bool = DirectUI::Value::GetBool(a6);
    CLauncherPersonalizeUI::_GroupListenedPropertyChanged(
      (_DWORD)this,
      (_DWORD)a2,
      (_DWORD)a3,
      v11,
      *((_QWORD *)this + 23),
      Bool,
      (__int64)this + 80,
      (__int64)this + 60);
    if ( a3 == DirectUI::Element::MouseWithinProp()
      && !DirectUI::Value::GetBool(a6)
      && IsElementInList(*((_DWORD **)this + 23), (__int64)a2, &v85) )
    {
      v12 = 0;
      v13 = v94;
      do
      {
        v14 = (unsigned int)(*v13 + v85);
        if ( *v13 + v85 >= 0 && (unsigned int)v14 < 0x12 )
        {
          _mm_lfence();
          v15 = *((_QWORD *)this + 23);
          if ( (*(_DWORD *)v15 & 0x10000000) != 0 )
            v16 = *(_QWORD *)(v15 + 8);
          else
            v16 = v15 + 8;
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(*(_QWORD *)(v16 + 8 * v14) + 8LL));
          InvalidateGadget(DisplayNode);
        }
        ++v12;
        ++v13;
      }
      while ( (unsigned __int64)v12 < 8 );
    }
    if ( a3 == DirectUI::TouchButton::PressedProp() )
    {
      if ( IsElementInList(*((_DWORD **)this + 23), (__int64)a2, &v84) )
      {
        v19 = (DirectUI::Element *)element_cast<DirectUI::TouchButton>((__int64)a2);
        if ( v19 )
        {
          CLauncherPersonalizeUI::_HLSFromHueSwatch(
            v18,
            (const struct HueSwatchColors *)dword_1807293D0,
            *((_DWORD *)this + 25),
            v84,
            pwHue,
            pwLuminance,
            v80);
          v20 = DirectUI::Value::GetBool(a6);
          v21 = 240;
          if ( (v20 ? 0x12 : 0) + (unsigned int)pwLuminance[0] <= 0xF0 )
          {
            v22 = DirectUI::Value::GetBool(a6);
            v21 = (v22 ? 0x12 : 0) + pwLuminance[0];
          }
          v23 = ColorHLSToRGB(pwHue[0], v21, v80[0]);
          DirectUI::Element::SetBackgroundColor(v19, v23 | 0xFF000000);
        }
      }
    }
    goto LABEL_39;
  }
  v24 = (struct DirectUI::Element *)*((_QWORD *)this + 58);
  if ( DirectUI::Element::GetParent(a2) == v24 )
  {
    v25 = DirectUI::Value::GetBool(a6);
    CLauncherPersonalizeUI::_GroupListenedPropertyChanged(
      (_DWORD)this,
      (_DWORD)a2,
      (_DWORD)a3,
      v26,
      *((_QWORD *)this + 24),
      v25,
      (__int64)this + 84,
      (__int64)this + 64);
    if ( a3 == DirectUI::Element::MouseWithinProp()
      && !DirectUI::Value::GetBool(a6)
      && IsElementInList(*((_DWORD **)this + 24), (__int64)a2, &v83) )
    {
      v27 = 0;
      v28 = v94;
      do
      {
        v29 = (unsigned int)(*v28 + v83);
        if ( *v28 + v83 >= 0 && (unsigned int)v29 < 0xC )
        {
          _mm_lfence();
          v30 = *((_QWORD *)this + 24);
          if ( (*(_DWORD *)v30 & 0x10000000) != 0 )
            v31 = *(_QWORD *)(v30 + 8);
          else
            v31 = v30 + 8;
          v32 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(*(_QWORD *)(v31 + 8 * v29) + 8LL));
          InvalidateGadget(v32);
        }
        ++v27;
        ++v28;
      }
      while ( (unsigned __int64)v27 < 8 );
    }
    if ( a3 == DirectUI::TouchButton::PressedProp() )
    {
      if ( IsElementInList(*((_DWORD **)this + 24), (__int64)a2, &v89) )
      {
        v34 = (DirectUI::Element *)element_cast<DirectUI::TouchButton>((__int64)a2);
        if ( v34 )
        {
          CLauncherPersonalizeUI::_HLSFromHueSwatch(
            v33,
            (const struct HueSwatchColors *)dword_180729970,
            *((_DWORD *)this + 26),
            v89,
            v78,
            &v75,
            &v77);
          v35 = DirectUI::Value::GetBool(a6);
          v36 = 240;
          if ( (v35 ? 0x12 : 0) + (unsigned int)v75 <= 0xF0 )
          {
            v37 = DirectUI::Value::GetBool(a6);
            v36 = (v37 ? 0x12 : 0) + v75;
          }
          v38 = ColorHLSToRGB(v78[0], v36, v77);
          DirectUI::Element::SetBackgroundColor(v34, v38 | 0xFF000000);
        }
      }
    }
    goto LABEL_39;
  }
  v44 = (struct DirectUI::Element *)*((_QWORD *)this + 60);
  if ( DirectUI::Element::GetParent(a2) == v44 )
  {
    v45 = DirectUI::Value::GetBool(a6);
    CLauncherPersonalizeUI::_GroupListenedPropertyChanged(
      (_DWORD)this,
      (_DWORD)a2,
      (_DWORD)a3,
      v46,
      *((_QWORD *)this + 27),
      v45,
      (__int64)this + 88,
      (__int64)this + 68);
    if ( a3 == DirectUI::TouchButton::PressedProp()
      && DirectUI::Element::GetSelected(a2)
      && DirectUI::Value::GetBool(a6) )
    {
      if ( IsElementInList(*((_DWORD **)this + 27), (__int64)a2, &v81) )
      {
        AccentIdAt = CAccentResources::GetAccentIdAt(v81);
        if ( (int)CAccentResources::GetMotionAccentColors(AccentIdAt, &v82, &v91, &v87, &v93) >= 0 )
          CLauncherPersonalizeUI::_SelectColors(this, v82, v91, v87, v93, 0);
      }
      goto LABEL_39;
    }
    if ( a3 != DirectUI::Element::MouseWithinProp()
      && a3 != DirectUI::Element::SelectedProp()
      && a3 != DirectUI::TouchButton::ShowKeyFocusProp() )
    {
      goto LABEL_39;
    }
    if ( !IsElementInList(*((_DWORD **)this + 27), (__int64)a2, &AccentFlags) )
      goto LABEL_39;
    v48 = CAccentResources::GetAccentIdAt(AccentFlags);
    AccentFlags = CAccentResources::GetAccentFlags(v48);
    Selected = DirectUI::Element::GetSelected(a2);
    v50 = (DirectUI::TouchButton *)element_cast<DirectUI::TouchButton>((__int64)a2);
    LOBYTE(pwLuminance[0]) = DirectUI::TouchButton::GetShowKeyFocus(v50);
    v51 = Selected ? 4 : (LOBYTE(pwLuminance[0]) | DirectUI::Element::GetMouseWithin(a2)) != 0 ? 4 : 0;
    v52 = (int)((unsigned __int64)(1374389535LL * v51 * *((_DWORD *)this + 6)) >> 32) >> 5;
    v53 = (v52 >> 31) + v52;
    v54 = StrToID(L"idAccentButtonHighlight");
    Descendent = DirectUI::Element::FindDescendent(a2, v54);
    if ( !Descendent )
      goto LABEL_39;
    if ( Selected )
    {
      v56 = 70;
    }
    else
    {
      if ( (AccentFlags & 2) != 0 )
      {
        Color = -8355712;
        goto LABEL_70;
      }
      v56 = 579;
    }
    Color = CImmersiveColor::GetColor(v56);
LABEL_70:
    DirectUI::Element::SetEdgeHighlightColor(Descendent, Color);
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, v53, v53, v53, v53);
    if ( LOBYTE(pwLuminance[0]) )
      DirectUI::Element::SetContentAlign(a2, 0);
    goto LABEL_39;
  }
  v58 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
  if ( DirectUI::Element::GetParent(a2) == v58 )
  {
    v59 = DirectUI::Value::GetBool(a6);
    CLauncherPersonalizeUI::_GroupListenedPropertyChanged(
      (_DWORD)this,
      (_DWORD)a2,
      (_DWORD)a3,
      v60,
      *((_QWORD *)this + 28),
      v59,
      (__int64)this + 92,
      (__int64)this + 72);
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 52) )
  {
    if ( a3 == DirectUI::TouchSlider::IsPressedProp() )
    {
      v61 = DirectUI::Value::GetBool(a6);
      LOBYTE(v62) = *((_BYTE *)this + 50);
      pwSaturation = v62;
      *((_BYTE *)this + 49) = v61;
    }
    else
    {
      if ( a3 != DirectUI::Element::KeyFocusedProp() )
        goto LABEL_39;
      v61 = *((_BYTE *)this + 49);
      *((_BYTE *)this + 50) = 0;
      pwSaturation = 0;
    }
    CLauncherPersonalizeUI::_UpdateSliderThumb(
      v62,
      (unsigned int)dword_1807293D0,
      (_DWORD)this + 296,
      *((_DWORD *)this + 25),
      *((_BYTE *)this + 48),
      v61,
      pwSaturation);
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 54) )
  {
    if ( a3 == DirectUI::TouchSlider::IsPressedProp() )
    {
      v63 = DirectUI::Value::GetBool(a6);
      LOBYTE(v64) = *((_BYTE *)this + 53);
      pwSaturationa = v64;
      *((_BYTE *)this + 52) = v63;
    }
    else
    {
      if ( a3 != DirectUI::Element::KeyFocusedProp() )
        goto LABEL_39;
      v63 = *((_BYTE *)this + 52);
      *((_BYTE *)this + 53) = 0;
      pwSaturationa = 0;
    }
    CLauncherPersonalizeUI::_UpdateSliderThumb(
      v64,
      (unsigned int)dword_180729970,
      (_DWORD)this + 312,
      *((_DWORD *)this + 26),
      *((_BYTE *)this + 51),
      v63,
      pwSaturationa);
  }
LABEL_39:
  if ( a3 == DirectUI::Element::SelectedProp() && DirectUI::Value::GetBool(a6) )
  {
    v39 = (struct DirectUI::Element *)*((_QWORD *)this + 56);
    if ( DirectUI::Element::GetParent(a2) == v39 )
    {
      if ( !IsElementInList(*((_DWORD **)this + 23), (__int64)a2, &v86) )
        return;
      v41 = v86;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(
          Microsoft_Windows_Immersive_ShellHandle,
          &ImmersiveLauncherPersonalizeFlyout_PrimarySwatchIndexSelected,
          v86);
      v42 = *((_QWORD *)this + 25);
      *((_DWORD *)this + 30) = v41;
      CLauncherPersonalizeUI::_SelectColor((_DWORD)this, v40, v41, v42, (__int64)dword_1807293D0);
      if ( *((_BYTE *)this + 44) || (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        goto LABEL_101;
      v43 = (const EVENT_DESCRIPTOR *)&ImmersiveLauncherPersonalizeFlyout_PrimaryColorApplied;
      goto LABEL_48;
    }
    v65 = (struct DirectUI::Element *)*((_QWORD *)this + 58);
    if ( DirectUI::Element::GetParent(a2) == v65 )
    {
      if ( !IsElementInList(*((_DWORD **)this + 24), (__int64)a2, &v88) )
        return;
      v67 = v88;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(
          Microsoft_Windows_Immersive_ShellHandle,
          &ImmersiveLauncherPersonalizeFlyout_AccentSwatchIndexSelected,
          v88);
      v68 = *((_QWORD *)this + 26);
      *((_DWORD *)this + 31) = v67;
      CLauncherPersonalizeUI::_SelectColor((_DWORD)this, v66, v67, v68, (__int64)dword_180729970);
      if ( *((_BYTE *)this + 44) || (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        goto LABEL_101;
      v43 = (const EVENT_DESCRIPTOR *)&ImmersiveLauncherPersonalizeFlyout_AccentColorApplied;
LABEL_48:
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v43);
LABEL_101:
      KillTimer(*((HWND *)this + 4), 1uLL);
      return;
    }
    v69 = (struct DirectUI::Element *)*((_QWORD *)this + 60);
    if ( DirectUI::Element::GetParent(a2) != v69 || *((_BYTE *)this + 44) )
    {
      v71 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
      if ( DirectUI::Element::GetParent(a2) == v71 && IsElementInList(*((_DWORD **)this + 28), (__int64)a2, &v92) )
      {
        CLauncherPersonalizeUI::_SelectColors(this, *((_DWORD *)this + v92 + 126), *((_DWORD *)this + v92 + 131));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 62) + 360LL))(*((_QWORD *)this + 62), 0LL);
        goto LABEL_101;
      }
    }
    else if ( IsElementInList(*((_DWORD **)this + 27), (__int64)a2, &v90) )
    {
      v70 = v90;
      if ( *((_DWORD *)this + 32) != v90 )
      {
        *((_DWORD *)this + 32) = v90;
        CLauncherPersonalizeUI::_SelectAccent(this, v70);
      }
    }
  }
}
