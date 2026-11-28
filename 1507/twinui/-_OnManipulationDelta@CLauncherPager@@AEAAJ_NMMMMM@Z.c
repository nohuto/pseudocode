/*
 * XREFs of ?_OnManipulationDelta@CLauncherPager@@AEAAJ_NMMMMM@Z @ 0x18029EF8C
 * Callers:
 *     ?OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18029E370 (-OnListenedEvent@CLauncherPager@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?_SwitchToAppsView@CLauncherPager@@AEAAJXZ @ 0x18029F2F8 (-_SwitchToAppsView@CLauncherPager@@AEAAJXZ.c)
 *     ?_SwitchToStartView@CLauncherPager@@AEAAJXZ @ 0x18029F3A4 (-_SwitchToStartView@CLauncherPager@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherPager::_OnManipulationDelta(CLauncherPager *this, char a2, float a3, float a4)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  int ScaleFactorForPart; // eax
  __int64 v11; // rax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  struct tagRECT v17; // [rsp+20h] [rbp-38h] BYREF

  if ( !a2 )
  {
    *((_WORD *)this + 90) = 1;
    if ( *((_BYTE *)this + 178) || *((_BYTE *)this + 179) || *((_BYTE *)this + 176) )
      return 0LL;
    v5 = *((_QWORD *)this + 20);
    v6 = *(_QWORD *)&VIEW_GUID_START.Data1;
    v7 = *(_QWORD *)VIEW_GUID_START.Data4;
    v8 = v5 - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( v8 )
      goto LABEL_10;
    v9 = *((_DWORD *)this + 33);
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(*(__int64 *)VIEW_GUID_START.Data4, 0);
    if ( a4 <= (float)(int)floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * (float)v9) + 0.5) )
    {
      v7 = *(_QWORD *)VIEW_GUID_START.Data4;
      v6 = *(_QWORD *)&VIEW_GUID_START.Data1;
LABEL_10:
      v11 = *((_QWORD *)this + 20) - v6;
      if ( !v11 )
        v11 = *((_QWORD *)this + 21) - v7;
      if ( v11 )
      {
        v12 = *((_DWORD *)this + 33);
        v13 = CLauncherSettings::GetScaleFactorForPart(v7, 0);
        if ( (float)(*((_DWORD *)this + 35) - (int)floorf_0((float)((float)((float)v13 / 100.0) * (float)v12) + 0.5)) > a4 )
        {
LABEL_21:
          CLauncherPager::_SwitchToStartView(this);
          return 0LL;
        }
      }
      return 0LL;
    }
LABEL_26:
    CLauncherPager::_SwitchToAppsView(this);
    return 0LL;
  }
  if ( *((_BYTE *)this + 180) && !*((_BYTE *)this + 181) )
  {
    *((_WORD *)this + 90) = 256;
    *((_BYTE *)this + 179) = 0;
    DirectUI::TouchScrollViewer::GetInertiaEndpointVisibleRect(*((DirectUI::TouchScrollViewer **)this + 8), &v17);
    v14 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v14 )
      v14 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( v14 && v17.top <= *((_DWORD *)this + 35) / 2 )
      goto LABEL_21;
    v15 = *((_QWORD *)this + 20) - *(_QWORD *)&VIEW_GUID_START.Data1;
    if ( !v15 )
      v15 = *((_QWORD *)this + 21) - *(_QWORD *)VIEW_GUID_START.Data4;
    if ( !v15 && v17.top > *((_DWORD *)this + 35) / 2 )
      goto LABEL_26;
  }
  return 0LL;
}
