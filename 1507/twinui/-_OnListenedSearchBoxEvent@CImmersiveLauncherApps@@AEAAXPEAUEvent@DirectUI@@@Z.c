/*
 * XREFs of ?_OnListenedSearchBoxEvent@CImmersiveLauncherApps@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1802941A4
 * Callers:
 *     ?OnListenedEvent@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18028FD30 (-OnListenedEvent@CImmersiveLauncherApps@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?IsKeyDown@@YAHH@Z @ 0x18028F28C (-IsKeyDown@@YAHH@Z.c)
 *     ?_HandleForwardedKeyNavigation@CImmersiveLauncherApps@@AEAAJH@Z @ 0x180292ED4 (-_HandleForwardedKeyNavigation@CImmersiveLauncherApps@@AEAAJH@Z.c)
 *     ?_IsIHMVisible@CImmersiveLauncherApps@@AEBA_NXZ @ 0x180293D58 (-_IsIHMVisible@CImmersiveLauncherApps@@AEBA_NXZ.c)
 *     ?_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294484 (-_OnSearchQueryChanged@CImmersiveLauncherApps@@AEAAXXZ.c)
 */

void __fastcall CImmersiveLauncherApps::_OnListenedSearchBoxEvent(
        CImmersiveLauncherApps *this,
        struct DirectUI::Event *a2)
{
  _QWORD *v4; // rdi
  __int64 (*v5)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 5) )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    v5 = DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v5) )
    {
      if ( (*((_BYTE *)a2 + 32) & 1) == 0
        && !IsKeyDown(16)
        && !CImmersiveLauncherApps::_IsIHMVisible(this)
        && !(unsigned int)CImmersiveLauncherApps::_HandleForwardedKeyNavigation(this, *((_DWORD *)a2 + 8)) )
      {
LABEL_13:
        *((_BYTE *)a2 + 16) = 1;
      }
    }
    else
    {
      if ( *v4 == CAppsSearchBox::QueryChangedEvent )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_SearchQueryChanged);
        if ( !*((_BYTE *)a2 + 32) )
          CImmersiveLauncherApps::_OnSearchQueryChanged(this);
        goto LABEL_13;
      }
      v5 = DirectUI::TouchEdit2::ClearButtonClicked;
      if ( operator==(v4, (__int64 (__fastcall **)(char *))&v5)
        && (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      {
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LauncherApps_SearchClearButtonPressed);
      }
    }
  }
}
