/*
 * XREFs of ?_UpdateViewChangeState@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@0@Z @ 0x180296FD0
 * Callers:
 *     ?OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z @ 0x180290BA0 (-OnViewChanging@CImmersiveLauncherApps@@UEAAJPEBUVIEW@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_UpdateViewChangeState(
        CImmersiveLauncherApps *this,
        const struct _GUID *a2,
        const struct _GUID *a3)
{
  __int64 v3; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  v3 = *(_QWORD *)&a2->Data1;
  *(struct _GUID *)((char *)this + 1492) = *a2;
  *(struct _GUID *)((char *)this + 1508) = *a3;
  v6 = v3 - *(_QWORD *)&VIEW_GUID_START.Data1;
  if ( !v6 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)VIEW_GUID_START.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
    if ( !v9 )
    {
      v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
        v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
      if ( !v10 )
      {
        ++*((_DWORD *)this + 383);
        return;
      }
    }
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
    if ( !v11 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
    if ( !v11 )
    {
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
      if ( !v12 )
      {
        ++*((_DWORD *)this + 384);
        return;
      }
    }
    if ( !v9 || !v11 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)VIEW_GUID_START.Data4;
      if ( !v13
        && *((_QWORD *)this + 80)
        && !*((_BYTE *)this + 808)
        && !CImmersiveLauncherApps::_InScenario((__int64)this, 0xAu) )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 24LL))(*((_QWORD *)this + 105)) - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 3;
            if ( v16 )
            {
              v17 = v16 - 3;
              if ( !v17 )
              {
                ++*((_DWORD *)this + 388);
                return;
              }
              if ( v17 != 3 )
                return;
            }
            ++*((_DWORD *)this + 387);
            return;
          }
          ++*((_DWORD *)this + 386);
        }
        else
        {
          ++*((_DWORD *)this + 385);
        }
      }
    }
  }
  else
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
    if ( v7 )
    {
      v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&VIEW_GUID_SEARCHRESULTS.Data1 )
        v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)VIEW_GUID_SEARCHRESULTS.Data4;
      if ( !v8 )
        ++*((_DWORD *)this + 382);
    }
    else
    {
      ++*((_DWORD *)this + 381);
    }
  }
}
