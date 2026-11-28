/*
 * XREFs of ?OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804524D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MBToBytes@@YA_KK@Z @ 0x1804524B4 (-MBToBytes@@YA_KK@Z.c)
 *     ?_OnToggleGridMaxRowCount@CLauncherSettingsUI@@AEAAXXZ @ 0x18045324C (-_OnToggleGridMaxRowCount@CLauncherSettingsUI@@AEAAXXZ.c)
 *     ?_OnToggleShowMoreAPVApps@CLauncherSettingsUI@@AEAAXXZ @ 0x1804532D4 (-_OnToggleShowMoreAPVApps@CLauncherSettingsUI@@AEAAXXZ.c)
 *     ?_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z @ 0x180453338 (-_SetElementVisible@CLauncherSettingsUI@@AEAAJPEBG_N@Z.c)
 *     ?_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ @ 0x18045352C (-_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ.c)
 */

void __fastcall CLauncherSettingsUI::OnListenedEvent(
        CLauncherSettingsUI *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  unsigned __int16 ID; // ax
  unsigned __int16 v6; // di
  __int64 v7; // rdi
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rdi
  __int64 v11; // rbx
  bool ShouldShowMobileBroadbandWarning; // al
  __int64 v13; // r8
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  __int64 (*v24)(void); // [rsp+40h] [rbp+18h] BYREF

  if ( *((_DWORD *)a3 + 5) <= 1u )
  {
    ID = DirectUI::Element::GetID(*a3);
    v24 = (__int64 (*)(void))DirectUI::TouchButton::Click;
    v6 = ID;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v24) )
    {
      if ( v6 != (unsigned __int16)StrToID(L"idButtonClearTiles") )
        return;
      v7 = *((_QWORD *)this + 8);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 40LL))(*((_QWORD *)this + 8));
      DirectUI::Element::SetEnabled(*a3, 0);
      v8 = (DirectUI::Element *)*((_QWORD *)this + 7);
      v9 = StrToID(L"idToggleShowAdminTools");
      Descendent = DirectUI::Element::FindDescendent(v8, v9);
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
      CLauncherSettingsUI::_SetElementVisible(this, L"idTextClearTilesDone", 1);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(
          Microsoft_Windows_Immersive_ShellHandle,
          &ImmersiveLauncherSettingsFlyout_ClearTiles_Invoked);
      WinSqmIncrementDWORD(0LL, 8466LL, 1LL);
LABEL_14:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v24 = DirectUI::TouchSelect::SelectionChange;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v24) )
    {
      if ( v6 != (unsigned __int16)StrToID(L"idSelectMobileBroadbandCap") )
        return;
      v11 = *((unsigned int *)a3 + 13);
      *((_DWORD *)this + 28) = MBToBytes(*(_DWORD *)&CLauncherSettingsUI::s_rgBroadbandCapOptions[4 * v11]);
      ShouldShowMobileBroadbandWarning = CLauncherSettingsUI::_ShouldShowMobileBroadbandWarning(this);
      CLauncherSettingsUI::_SetElementVisible(this, L"idTextMobileBroadbandWarning", ShouldShowMobileBroadbandWarning);
      v13 = *(unsigned int *)&CLauncherSettingsUI::s_rgBroadbandCapOptions[4 * v11];
      if ( !(_DWORD)v13 )
        v13 = 0xFFFFFFFFLL;
      WinSqmSetDWORD(0LL, 8467LL, v13);
      goto LABEL_14;
    }
    v24 = DirectUI::TouchSlider::SliderUpdated;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v24) )
    {
      v14 = (DirectUI::Element *)*((_QWORD *)this + 7);
      v15 = StrToID(L"idToggleMaxNumberOfRows");
      v16 = DirectUI::Element::FindDescendent(v14, v15);
      if ( DirectUI::Element::IsDescendent(v16, *a3) )
      {
        CLauncherSettingsUI::_OnToggleGridMaxRowCount(this);
      }
      else
      {
        v17 = (DirectUI::Element *)*((_QWORD *)this + 7);
        v18 = StrToID(L"idToggleShowMoreAPVApps");
        v19 = DirectUI::Element::FindDescendent(v17, v18);
        if ( DirectUI::Element::IsDescendent(v19, *a3) )
        {
          CLauncherSettingsUI::_OnToggleShowMoreAPVApps(this);
        }
        else
        {
          v20 = (DirectUI::Element *)*((_QWORD *)this + 7);
          v21 = StrToID(L"idToggleShowAdminTools");
          v22 = DirectUI::Element::FindDescendent(v20, v21);
          if ( DirectUI::Element::IsDescendent(v22, *a3) )
          {
            v23 = *((_DWORD *)a3 + 8);
            *((_DWORD *)this + 26) = v23;
            if ( v23 )
              WinSqmIncrementDWORD(0LL, 8465LL, 1LL);
          }
        }
      }
    }
  }
}
