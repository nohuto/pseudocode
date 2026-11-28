/*
 * XREFs of ??0CTrackShellMenu@@QEAA@XZ @ 0x18055D1E4
 * Callers:
 *     CTrackShellMenu_CreateInstance @ 0x18055E1F0 (CTrackShellMenu_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::CTrackShellMenu(CTrackShellMenu *this)
{
  _QWORD *v1; // rsi

  v1 = (_QWORD *)((char *)this + 40);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_QWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  if ( CoCreateInstance(&CLSID_MenuBand, 0LL, 1u, &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0, (LPVOID *)this + 5) >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v1)(
      *v1,
      &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
      (char *)this + 48);
  return this;
}
