/*
 * XREFs of ?_OnManipulationCompleted@CLauncherPager@@AEAAJXZ @ 0x18029EE24
 * Callers:
 *     ?OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18029E370 (-OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ @ 0x18029E7DC (-_AdjustVerticalPagingEnabled@CLauncherPager@@AEAAXXZ.c)
 *     ?_PanToY@CLauncherPager@@AEAAXH_N@Z @ 0x18029F1B4 (-_PanToY@CLauncherPager@@AEAAXH_N@Z.c)
 *     ?_SwitchToAppsView@CLauncherPager@@AEAAJXZ @ 0x18029F2F8 (-_SwitchToAppsView@CLauncherPager@@AEAAJXZ.c)
 *     ?_SwitchToStartView@CLauncherPager@@AEAAJXZ @ 0x18029F3A4 (-_SwitchToStartView@CLauncherPager@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherPager::_OnManipulationCompleted(CLauncherPager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx
  __int64 v8; // rax
  __int64 v9; // rax

  *((_BYTE *)this + 181) = 0;
  *((_BYTE *)this + 183) = 0;
  if ( DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 8)) )
  {
    v2 = *(_QWORD *)&VIEW_GUID_START.Data1;
    v3 = *(_QWORD *)VIEW_GUID_START.Data4;
    v4 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v4 )
      goto LABEL_29;
  }
  if ( DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 8)) != *((_DWORD *)this + 35) )
  {
    v2 = *(_QWORD *)&VIEW_GUID_START.Data1;
    v3 = *(_QWORD *)VIEW_GUID_START.Data4;
    v5 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( v5 )
    {
LABEL_29:
      if ( *((_BYTE *)this + 176) )
      {
        v6 = *((_QWORD *)this + 20) - v2;
        if ( !v6 )
          v6 = *((_QWORD *)this + 21) - v3;
        if ( v6 )
          v7 = *((_DWORD *)this + 35);
        else
          v7 = 0;
        CLauncherPager::_PanToY(this, v7, 0);
      }
      else
      {
        if ( DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 8)) )
          goto LABEL_21;
        v8 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
        if ( !v8 )
          v8 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
        if ( !v8 )
        {
LABEL_21:
          if ( DirectUI::BaseScrollViewer::GetYOffset(*((DirectUI::BaseScrollViewer **)this + 8)) == *((_DWORD *)this + 35) )
          {
            v9 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
            if ( !v9 )
              v9 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
            if ( !v9 )
              CLauncherPager::_SwitchToAppsView(this);
          }
        }
        else
        {
          CLauncherPager::_SwitchToStartView(this);
        }
      }
    }
  }
  *((_BYTE *)this + 179) = 0;
  *((_BYTE *)this + 176) = 0;
  CLauncherPager::_AdjustVerticalPagingEnabled(this);
  return 0LL;
}
