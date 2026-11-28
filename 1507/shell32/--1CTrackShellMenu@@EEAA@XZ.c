/*
 * XREFs of ??1CTrackShellMenu@@EEAA@XZ @ 0x18053179C
 * Callers:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x180531890 (--_GCTrackShellMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CTrackShellMenu::~CTrackShellMenu(CTrackShellMenu *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_QWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_QWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
