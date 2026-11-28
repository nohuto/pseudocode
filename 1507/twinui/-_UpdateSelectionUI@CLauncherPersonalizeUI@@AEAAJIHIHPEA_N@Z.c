/*
 * XREFs of ?_UpdateSelectionUI@CLauncherPersonalizeUI@@AEAAJIHIHPEA_N@Z @ 0x180458ED8
 * Callers:
 *     ?OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180454810 (-OnListenedEvent@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z @ 0x180458958 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@I_N22@Z @ 0x1804591E4 (-_UpdateSliderThumb@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@PEAV-$CSafeElementPtr@VEle.c)
 *     ?_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV?$CSafeElementPtr@VSelectorNoDefault@DirectUI@@@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@IHW4UIGroupState@@@Z @ 0x1804593C4 (-_UpdateSwatchGroup@CLauncherPersonalizeUI@@AEAAJPEAV-$CSafeElementPtr@VSelectorNoDefault@Direct.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_UpdateSelectionUI(
        CLauncherPersonalizeUI *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        bool *a6)
{
  int updated; // ebp
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // eax

  updated = 0;
  v8 = a3;
  v9 = a2;
  *a6 = 0;
  if ( *((_DWORD *)this + 25) != a2 )
  {
    v11 = *((_QWORD *)this + 23);
    *((_DWORD *)this + 25) = a2;
    *a6 = 1;
    updated = CLauncherPersonalizeUI::_UpdateSwatchGroup(
                (_DWORD)this,
                (int)this + 440,
                v11,
                (unsigned int)dword_1807293D0,
                a2);
    if ( updated < 0 )
      return (unsigned int)updated;
    updated = CLauncherPersonalizeUI::_UpdateSliderThumb(
                v12,
                (unsigned int)dword_1807293D0,
                (int)this + 296,
                *((_DWORD *)this + 25),
                *((_BYTE *)this + 48),
                *((_BYTE *)this + 49),
                *((_BYTE *)this + 50));
    if ( updated < 0 )
      return (unsigned int)updated;
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 52), *((_DWORD *)this + 25), 0, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(
        Microsoft_Windows_Immersive_ShellHandle,
        &ImmersiveLauncherPersonalizeFlyout_PrimarySliderPositionChanged,
        *((_DWORD *)this + 25));
  }
  if ( *((_DWORD *)this + 26) != a4 )
  {
    v13 = *((_QWORD *)this + 24);
    *a6 = 1;
    *((_DWORD *)this + 26) = a4;
    updated = CLauncherPersonalizeUI::_UpdateSwatchGroup(
                (_DWORD)this,
                (int)this + 456,
                v13,
                (unsigned int)dword_180729970,
                a4);
    if ( updated < 0 )
      return (unsigned int)updated;
    updated = CLauncherPersonalizeUI::_UpdateSliderThumb(
                v14,
                (unsigned int)dword_180729970,
                (int)this + 312,
                *((_DWORD *)this + 26),
                *((_BYTE *)this + 51),
                *((_BYTE *)this + 52),
                *((_BYTE *)this + 53));
    if ( updated < 0 )
      return (unsigned int)updated;
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 54), *((_DWORD *)this + 26), 0, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(
        Microsoft_Windows_Immersive_ShellHandle,
        &ImmersiveLauncherPersonalizeFlyout_AccentSliderPositionChanged,
        *((_DWORD *)this + 26));
  }
  if ( *((_DWORD *)this + 30) != (_DWORD)v8 )
  {
    v15 = 0LL;
    *a6 = 1;
    *((_DWORD *)this + 30) = v8;
    if ( (_DWORD)v8 != -1 )
    {
      v16 = *((_QWORD *)this + 23);
      if ( (*(_DWORD *)v16 & 0x10000000) != 0 )
        v17 = *(_QWORD *)(v16 + 8);
      else
        v17 = v16 + 8;
      v15 = *(_QWORD *)(*(_QWORD *)(v17 + 8 * v8) + 8LL);
    }
    v18 = *((_QWORD *)this + 56);
    *((_BYTE *)this + 44) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 360LL))(v18, v15, v9);
    v19 = *((_DWORD *)this + 30) == -1;
    *((_BYTE *)this + 44) = 0;
    if ( v19 )
    {
      v20 = 0LL;
      do
      {
        if ( (unsigned int)v20 >= dword_1807293D0[0] )
          break;
        v21 = *((_QWORD *)this + 25);
        v22 = (*(_DWORD *)v21 & 0x10000000) != 0 ? *(_QWORD *)(v21 + 8) : v21 + 8;
        v23 = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v22 + 8 * v20) + 8LL), 0);
        v20 = (unsigned int)(v20 + 1);
        updated = v23;
      }
      while ( v23 >= 0 );
    }
  }
  if ( updated >= 0 && *((_DWORD *)this + 31) != a5 )
  {
    v24 = 0LL;
    *a6 = 1;
    *((_DWORD *)this + 31) = a5;
    if ( a5 != -1 )
    {
      v25 = *((_QWORD *)this + 24);
      if ( (*(_DWORD *)v25 & 0x10000000) != 0 )
        v26 = *(_QWORD *)(v25 + 8);
      else
        v26 = v25 + 8;
      v24 = *(_QWORD *)(*(_QWORD *)(v26 + 8LL * a5) + 8LL);
    }
    v27 = *((_QWORD *)this + 58);
    *((_BYTE *)this + 44) = 1;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v27 + 360LL))(v27, v24, v9);
    v19 = *((_DWORD *)this + 31) == -1;
    *((_BYTE *)this + 44) = 0;
    if ( v19 )
    {
      v28 = 0LL;
      do
      {
        if ( (unsigned int)v28 >= dword_180729970[0] )
          break;
        v29 = *((_QWORD *)this + 26);
        v30 = (*(_DWORD *)v29 & 0x10000000) != 0 ? *(_QWORD *)(v29 + 8) : v29 + 8;
        v31 = DirectUI::Element::SetVisible(*(DirectUI::Element **)(*(_QWORD *)(v30 + 8 * v28) + 8LL), 0);
        v28 = (unsigned int)(v28 + 1);
        updated = v31;
      }
      while ( v31 >= 0 );
    }
  }
  return (unsigned int)updated;
}
