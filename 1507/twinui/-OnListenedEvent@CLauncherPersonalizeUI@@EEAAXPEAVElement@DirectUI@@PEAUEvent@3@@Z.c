/*
 * XREFs of ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherAppsAccentController@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherAppsAccentController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288BE0 (--$As@UIImmersiveLauncherAppsAccentController@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microso.c)
 *     ??$element_cast@VTouchSlider@DirectUI@@@@YAPEAVTouchSlider@DirectUI@@PEAVElement@1@@Z @ 0x180453C5C (--$element_cast@VTouchSlider@DirectUI@@@@YAPEAVTouchSlider@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180455CE4 (-_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z @ 0x180455EA4 (-_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z.c)
 *     ?_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z @ 0x180458ED8 (-_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 *     ?SetUserColorPreferenceAndUpdateLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N1@Z @ 0x180564994 (-SetUserColorPreferenceAndUpdateLogonUI@@YAJPEBUIMMERSIVE_COLOR_PREFERENCE@@_N1@Z.c)
 */

void __fastcall CLauncherPersonalizeUI::OnListenedEvent(
        CLauncherPersonalizeUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v3; // rbx
  DirectUI::TouchSlider *v6; // rax
  DirectUI::TouchSlider *v7; // rbx
  int ThumbValue; // eax
  char v9; // cl
  int v10; // eax
  int v11; // r8d
  const EVENT_DESCRIPTOR *v12; // rdx
  int v13; // eax
  bool v14; // bl
  bool v15; // di
  __int64 v16; // rax
  DirectUI::TouchSlider *v17; // rcx
  int v18; // edx
  DirectUI::TouchSlider *v19; // rcx
  DirectUI::TouchSlider *v20; // rcx
  DirectUI::Element *v21; // rcx
  bool v22; // dl
  bool v23; // r8
  __int64 v24; // rdi
  unsigned int v25; // r15d
  __int64 v26; // rax
  __int64 v27; // rcx
  DirectUI::Element *v28; // rdi
  bool Selected; // al
  unsigned int Color; // ebx
  unsigned __int16 v31; // ax
  DirectUI::Element *Descendent; // rax
  _DWORD v33[4]; // [rsp+40h] [rbp-39h] BYREF
  int v34; // [rsp+50h] [rbp-29h] BYREF
  char v35; // [rsp+54h] [rbp-25h]
  int v36; // [rsp+58h] [rbp-21h]
  int v37; // [rsp+5Ch] [rbp-1Dh]
  char *v38; // [rsp+60h] [rbp-19h]
  char *v39; // [rsp+68h] [rbp-11h]
  char *v40; // [rsp+70h] [rbp-9h]
  char *v41; // [rsp+78h] [rbp-1h]
  char *v42; // [rsp+80h] [rbp+7h]
  __int64 v43; // [rsp+88h] [rbp+Fh]
  __int64 v44; // [rsp+90h] [rbp+17h]
  int *v45; // [rsp+98h] [rbp+1Fh]
  int v46; // [rsp+A0h] [rbp+27h]
  __int64 (*v47)(void); // [rsp+F0h] [rbp+77h] BYREF
  __int64 v48; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = (_QWORD *)((char *)a3 + 8);
  v47 = DirectUI::TouchSlider::SliderUpdated;
  if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v47) )
  {
    v47 = DirectUI::TouchSlider::MouseOrPointerReleased;
    if ( !operator==(v3, (__int64 (__fastcall **)(char *))&v47) )
    {
      v47 = (__int64 (*)(void))CLauncherPersonalizeUI::SetColors;
      if ( operator==(v3, (__int64 (__fastcall **)(char *))&v47) )
      {
        if ( *((_BYTE *)this + 56) && (int)CLauncherPersonalizeUI::_EnsureImmersiveServiceProvider(this) >= 0 )
        {
          v24 = *((_QWORD *)this + 21);
          v47 = 0LL;
          Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v47);
          if ( (*(int (__fastcall **)(__int64, SID *, GUID *, __int64 (**)(void)))(*(_QWORD *)v24 + 24LL))(
                 v24,
                 &SID_ImmersiveLauncher,
                 &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                 &v47) >= 0 )
          {
            v48 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherAppsAccentController>(
                        &v47,
                        &v48) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v48 + 24LL))(
                   v48,
                   *((unsigned int *)this + 29),
                   1LL) >= 0 )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_q(
                  Microsoft_Windows_Immersive_ShellHandle,
                  &ImmersiveLauncherPersonalizeFlyout_BackgroundSelected,
                  *((_DWORD *)this + 29));
              WinSqmIncrementDWORD(0LL, 10396LL, 1LL);
              WinSqmSetDWORD(0LL, 8871LL, *((unsigned int *)this + 29));
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
          }
          *((_BYTE *)this + 56) = 0;
          Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&v47);
        }
        v33[0] = *((_DWORD *)this + 138);
        v33[1] = *((_DWORD *)this + 139);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &ImmersiveLauncherPersonalizeFlyout_ApplySystemColors_Start);
        SetUserColorPreferenceAndUpdateLogonUI((const struct IMMERSIVE_COLOR_PREFERENCE *)v33, v22, v23);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &ImmersiveLauncherPersonalizeFlyout_ApplySystemColors_Stop);
        if ( *((_BYTE *)this + 54) )
        {
          CLauncherPersonalizeUI::_UpdateSelectionUI(
            this,
            *((_DWORD *)this + 27),
            *((_DWORD *)this + 33),
            *((_DWORD *)this + 28),
            *((_DWORD *)this + 34),
            (bool *)&v47);
          *((_BYTE *)this + 54) = 0;
        }
        if ( *((_BYTE *)this + 55) )
        {
          if ( !*((_DWORD *)this + 142) )
          {
            v25 = 0;
            if ( (**((_DWORD **)this + 27) & 0xFFFFFFF) != 0 )
            {
              do
              {
                v26 = *((_QWORD *)this + 27);
                if ( (*(_DWORD *)v26 & 0x10000000) != 0 )
                  v27 = *(_QWORD *)(v26 + 8);
                else
                  v27 = v26 + 8;
                v28 = *(DirectUI::Element **)(*(_QWORD *)(v27 + 8LL * v25) + 8LL);
                Selected = DirectUI::Element::GetSelected(v28);
                Color = CImmersiveColor::GetColor(Selected ? 70 : 579);
                v31 = StrToID(L"idAccentButtonHighlight");
                Descendent = DirectUI::Element::FindDescendent(v28, v31);
                DirectUI::Element::SetEdgeHighlightColor(Descendent, Color);
                ++v25;
              }
              while ( v25 < (**((_DWORD **)this + 27) & 0xFFFFFFFu) );
            }
          }
          *((_BYTE *)this + 55) = 0;
        }
      }
      return;
    }
    v14 = 0;
    v15 = 0;
    v16 = element_cast<DirectUI::TouchSlider>(*(_QWORD *)a3);
    if ( v16 )
    {
      v17 = (DirectUI::TouchSlider *)*((_QWORD *)this + 52);
      if ( (DirectUI::TouchSlider *)v16 == v17 )
      {
        DirectUI::TouchSlider::SetIsContinuous(v17, 0);
        v18 = *((_DWORD *)this + 25);
        v19 = (DirectUI::TouchSlider *)*((_QWORD *)this + 52);
        v14 = *((_BYTE *)this + 50) == 0;
        *((_BYTE *)this + 50) = 1;
      }
      else
      {
        v20 = (DirectUI::TouchSlider *)*((_QWORD *)this + 54);
        if ( (DirectUI::TouchSlider *)v16 != v20 )
          goto LABEL_21;
        DirectUI::TouchSlider::SetIsContinuous(v20, 0);
        v18 = *((_DWORD *)this + 26);
        v19 = (DirectUI::TouchSlider *)*((_QWORD *)this + 54);
        v15 = *((_BYTE *)this + 53) == 0;
        *((_BYTE *)this + 53) = 1;
      }
      DirectUI::TouchSlider::SetThumbValue(v19, v18, 0, 1);
    }
LABEL_21:
    v21 = (DirectUI::Element *)*((_QWORD *)this + 32);
    if ( v21 && !DirectUI::Element::GetMouseWithin(v21) )
    {
      if ( *((_BYTE *)this + 48) )
      {
        *((_BYTE *)this + 48) = 0;
        v14 = 1;
      }
      if ( *((_BYTE *)this + 51) )
      {
        *((_BYTE *)this + 51) = 0;
        v15 = 1;
      }
    }
    if ( v14 )
      CLauncherPersonalizeUI::_UpdateSliderThumb(
        (_DWORD)v21,
        (unsigned int)&dword_1807293D0,
        (_DWORD)this + 296,
        *((_DWORD *)this + 25),
        *((_BYTE *)this + 48),
        *((_BYTE *)this + 49),
        *((_BYTE *)this + 50));
    if ( v15 )
      CLauncherPersonalizeUI::_UpdateSliderThumb(
        (_DWORD)v21,
        (unsigned int)&dword_180729970,
        (_DWORD)this + 312,
        *((_DWORD *)this + 26),
        *((_BYTE *)this + 51),
        *((_BYTE *)this + 52),
        *((_BYTE *)this + 53));
    return;
  }
  v6 = (DirectUI::TouchSlider *)element_cast<DirectUI::TouchSlider>(*(_QWORD *)a3);
  v7 = v6;
  if ( !v6 )
    return;
  ThumbValue = DirectUI::TouchSlider::GetThumbValue(v6);
  if ( v7 != *((DirectUI::TouchSlider **)this + 52) || *((_DWORD *)this + 25) == ThumbValue )
  {
    if ( v7 == *((DirectUI::TouchSlider **)this + 54) && *((_DWORD *)this + 26) != ThumbValue )
    {
      v36 = ThumbValue;
      *((_BYTE *)a3 + 16) = 1;
      *((_DWORD *)this + 26) = ThumbValue;
      v35 = *((_BYTE *)a3 + 36);
      v37 = *((_DWORD *)this + 31);
      v38 = (char *)this + 51;
      v39 = (char *)this + 52;
      v40 = (char *)this + 53;
      v41 = (char *)this + 312;
      v42 = (char *)this + 456;
      v43 = *((_QWORD *)this + 24);
      v44 = *((_QWORD *)this + 26);
      v13 = *((_DWORD *)this + 141);
      v45 = &dword_180729970;
      v46 = v13;
      v34 = 1;
      if ( (int)CLauncherPersonalizeUI::_HandleSliderUpdatedEvent(this, (struct SliderUpdatedParams *)&v34) >= 0
        && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        v11 = *((_DWORD *)this + 26);
        v12 = (const EVENT_DESCRIPTOR *)&ImmersiveLauncherPersonalizeFlyout_AccentSliderPositionChanged;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v36 = ThumbValue;
    v45 = &dword_1807293D0;
    *((_BYTE *)a3 + 16) = 1;
    *((_DWORD *)this + 25) = ThumbValue;
    v9 = *((_BYTE *)a3 + 36);
    v37 = *((_DWORD *)this + 30);
    v38 = (char *)this + 48;
    v39 = (char *)this + 49;
    v40 = (char *)this + 50;
    v41 = (char *)this + 296;
    v42 = (char *)this + 440;
    v43 = *((_QWORD *)this + 23);
    v44 = *((_QWORD *)this + 25);
    v10 = *((_DWORD *)this + 140);
    v35 = v9;
    v46 = v10;
    v34 = 0;
    if ( (int)CLauncherPersonalizeUI::_HandleSliderUpdatedEvent(this, (struct SliderUpdatedParams *)&v34) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    {
      v11 = *((_DWORD *)this + 25);
      v12 = (const EVENT_DESCRIPTOR *)&ImmersiveLauncherPersonalizeFlyout_PrimarySliderPositionChanged;
LABEL_13:
      Template_q(Microsoft_Windows_Immersive_ShellHandle, v12, v11);
    }
  }
}
