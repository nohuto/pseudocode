/*
 * XREFs of ??1CTrackShellMenu@@EEAA@XZ
 * Callers:
 *     ??_GCTrackShellMenu@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTrackShellMenu::~CTrackShellMenu(CTrackShellMenu *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_QWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_QWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
}
