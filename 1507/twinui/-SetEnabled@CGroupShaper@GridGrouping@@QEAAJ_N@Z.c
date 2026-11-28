/*
 * XREFs of ?SetEnabled@CGroupShaper@GridGrouping@@QEAAJ_N@Z @ 0x18012423C
 * Callers:
 *     ?SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x1801138E0 (-SetPresentationMode@CTileModel@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOUR.c)
 * Callees:
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetInteger@K@CLauncherSettings@@QEBAKPEBGK@Z @ 0x18028C9C4 (--$GetInteger@K@CLauncherSettings@@QEBAKPEBGK@Z.c)
 *     ?_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BC1E0 (-_OnSortOptionChange@CGroupShaper@GridGrouping@@AEAAJW4GRID_SORT_OPTION@@@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::SetEnabled(GridGrouping::CGroupShaper *this, char a2)
{
  int v2; // ebx
  GridGrouping::CGroupShaper *v4; // rdi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // r14
  unsigned int v9; // ebp

  v2 = 0;
  v4 = this;
  if ( *((_BYTE *)this + 48) != a2 )
  {
    if ( a2 )
    {
      v6 = *((unsigned int *)this + 121);
      if ( (_DWORD)v6 == 4 )
      {
        v7 = CLauncherSettings::GetInteger<unsigned long>();
        v8 = *((_QWORD *)v4 + 12);
        v9 = 0;
        if ( v7 < 4 )
          v9 = v7;
        if ( v8 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 168LL))(*((_QWORD *)v4 + 12), v9);
        v6 = v9;
        this = v4;
      }
      v2 = GridGrouping::CGroupShaper::_OnSortOptionChange(this, v6);
    }
    else
    {
      *((_DWORD *)this + 121) = *((_DWORD *)this + 120);
      *((_DWORD *)this + 120) = 4;
      GridGrouping::CGroupShaper::_Reset(this);
    }
    if ( v2 >= 0 )
      *((_BYTE *)v4 + 48) = a2;
  }
  return (unsigned int)v2;
}
